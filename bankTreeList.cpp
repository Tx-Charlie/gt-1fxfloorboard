/****************************************************************************
**
** Copyright (C) 2007~2020 Colin Willcocks.
** Copyright (C) 2005~2007 Uco Mesdag.
** All rights reserved.
** This file is part of "GT-1 Fx FloorBoard".
**
** This program is free software; you can redistribute it and/or modify
** it under the terms of the GNU General Public License as published by
** the Free Software Foundation; either version 2 of the License, or
** (at your option) any later version.
**
** This program is distributed in the hope that it will be useful,
** but WITHOUT ANY WARRANTY; without even the implied warranty of
** MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
** GNU General Public License for more details.
**
** You should have received a copy of the GNU General Public License along
** with this program; if not, write to the Free Software Foundation, Inc.,
** 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA.
**
****************************************************************************/

#include <QLayout>
#include <QMessageBox>
#include <QFile>
#include <QDataStream>
#include <QByteArray>
#include <QTimer>
#include "bankTreeList.h"
#include "Preferences.h"
#include "MidiTable.h"
#include "SysxIO.h"
#include "globalVariables.h"

// Platform-dependent sleep routines.
#ifdef Q_OS_WIN
#include <windows.h>
#define SLEEP( milliseconds ) Sleep( (DWORD) milliseconds )
#else // Unix variants
#include <unistd.h>
#define SLEEP( milliseconds ) usleep( (unsigned long) (milliseconds * 1000.0) )
#endif

bankTreeList::bankTreeList(QWidget *parent)
    : QWidget(parent)
{
    Preferences *preferences = Preferences::Instance();
    bool ok;
    const double ratio = preferences->getPreferences("Window", "Font", "ratio").toDouble(&ok);
    load_last_file();
    QFont font( "Arial", 9*ratio, QFont::Bold);
    font.setStretch(90);
    this->treeList = newTreeList();
    this->treeList->setObjectName("banklist");
    this->treeList->setFont(font);
    QObject::connect(treeList, SIGNAL(itemExpanded(QTreeWidgetItem*)), this, SLOT(setOpenItems(QTreeWidgetItem*)));

    QObject::connect(treeList, SIGNAL(itemClicked(QTreeWidgetItem*, int)), this, SLOT(setItemClicked(QTreeWidgetItem*, int)));

    QObject::connect(treeList, SIGNAL(itemDoubleClicked(QTreeWidgetItem*, int)), this, SLOT(setItemDoubleClicked(QTreeWidgetItem*, int)));

    QObject::connect(this, SIGNAL(updateSignal()), this->parent(), SIGNAL(updateSignal()));

    QVBoxLayout *treeListLayout = new QVBoxLayout;
    treeListLayout->addWidget(treeList);
    treeListLayout->setContentsMargins(0, 0, 0, 0);
    treeListLayout->setSpacing(0);
    setLayout(treeListLayout);
    updateLoaderNames();

    SysxIO *sysxIO = SysxIO::Instance();
    QObject::connect(this, SIGNAL(setStatusSymbol(int)), sysxIO, SIGNAL(setStatusSymbol(int)));

    QObject::connect(this, SIGNAL(setStatusProgress(int)), sysxIO, SIGNAL(setStatusProgress(int)));

    QObject::connect(this, SIGNAL(setStatusMessage(QString)), sysxIO, SIGNAL(setStatusMessage(QString)));

    QObject::connect(this, SIGNAL(notConnectedSignal()), sysxIO, SIGNAL(notConnectedSignal()));
}

void bankTreeList::updateSize(QRect newrect)
{
    this->setGeometry(newrect);
}

void bankTreeList::setClosedItems(QTreeWidgetItem *item)
{
    Q_UNUSED(item);
}

void bankTreeList::closeChildren(QTreeWidgetItem *item)
{
    Q_UNUSED(item);
}

void bankTreeList::setOpenItems(QTreeWidgetItem *item)
{
    Q_UNUSED(item);
}

QTreeWidget* bankTreeList::newTreeList()
{
    Preferences *preferences = Preferences::Instance();
    bool ok;
    const double ratio = preferences->getPreferences("Window", "Font", "ratio").toDouble(&ok);

    QFont Tfont( "Arial", 11*ratio, QFont::Bold);
    QFont Lfont( "Arial", 9*ratio, QFont::Bold);

    QTreeWidget *newTreeList = new QTreeWidget();
    newTreeList->setColumnCount(1);
    newTreeList->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    newTreeList->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);

    QStringList headers;
    headers << QObject::tr("Double-click tree item to load patch");
    newTreeList->setHeaderLabels(headers);

    QTreeWidgetItem *temp = new QTreeWidgetItem(newTreeList);
    temp->setFont(0, Tfont);
    temp->setText(0, "read current patch");
    temp->setWhatsThis(0, tr("Temporary Buffer.<br>a single mouse click will set the Write/Sync button to send to the buffer only,<br>a double click will load the current GT-1 patch data."));

    user = new QTreeWidgetItem(newTreeList);
    user->setText(0, "USER");
    user->setFont(0, Tfont);
    user->setWhatsThis(0, tr("User Banks.<br>expand the Bank to view a section of Banks."));

    for (int c=1; c<=99; c++)
    {
        patch = new QTreeWidgetItem(user);
        patch->setFont(0, Lfont);
        QString pnum = QString::number(c, 10);
        if(pnum.size()<2){pnum.prepend("0");};
        patch->setText(0, QString("U").append(pnum+": init patch"));
        patch->setWhatsThis(0, tr("User Patches.<br>a single mouse click will only change patch<br>a double mouse click will load the select patch from the GT-1."));
    };
    MidiTable *midiTable = MidiTable::Instance();
    Midi items;
    items = midiTable->getMidiMap("Tables", "00", "00", "33"); // read preset names list.
    int x = 0;

    QTreeWidgetItem *lead = new QTreeWidgetItem(newTreeList);
    lead->setFont(0, Tfont);
    lead->setText(0, "PRESET");
    lead->setWhatsThis(0, tr("Preset Banks.<br>expand the Bank to view a section of Banks."));

    QList<QTreeWidgetItem *> leadBankRanges;
    for (int c=1; c<=99; c++)
    {
QString item = items.level.at(c-1).name;
        QTreeWidgetItem* patch = new QTreeWidgetItem(lead);
        patch->setFont(0, Lfont);
        QString pnum = QString::number(c, 10);
        if(pnum.size()<2){pnum.prepend("0");};
        patch->setText(0, QString("P").append(pnum+": ").append(item));
        patch->setWhatsThis(0, tr("Preset Patches.<br>a single mouse click will only change patch<br>a double mouse click will load the select patch from the GT-1."));
        ++x;
    };

    lead->addChildren(leadBankRanges);
    
    newTreeList->setExpanded(newTreeList->model()->index(1, 0), true);
    newTreeList->setExpanded(newTreeList->model()->index(2, 0), true);
    newTreeList->expandAll();
    return newTreeList;
}

/*********************** setItemClicked() ***********************************
 * Expands and colapses on a single click and sets patch sellection.
 ****************************************************************************/
void bankTreeList::setItemClicked(QTreeWidgetItem *item, int column)
{
    Q_UNUSED(column);
    int bank = 1;
    int patch = 0;
    SysxIO *sysxIO = SysxIO::Instance();
    if(item->childCount() != 0 && !item->text(0).contains("read"))
    {
        if(item->isExpanded())
        {
            item->setExpanded(false);
        }
        else
        {
            item->setExpanded(true);
        };
    }
    else if (item->childCount() == 0 && sysxIO->isConnected() && sysxIO->deviceReady())
    {
        if (!item->text(0).contains("read"))
        {
            patch = item->parent()->indexOfChild(item);
            if (item->parent()->text(0).contains("PRESET")) {bank=51;};
            sysxIO->requestPatchChange(bank, patch); // send the patch change.

        }
        emit patchSelectSignal(bank, patch+1);  // update the patch number display.
    };
}

/*********************** setItemDoubleClicked() *****************************
 * Handles when a patch is double clicked in the tree list. Patch will be
 * loaded into the temp buffer and will tell to request the data afterwards.
 ****************************************************************************/
void bankTreeList::setItemDoubleClicked(QTreeWidgetItem *item, int column)
{
    Q_UNUSED(column);
    int bank = 1;
    int patch = 0;
    SysxIO *sysxIO = SysxIO::Instance();
    if(item->childCount() == 0 && sysxIO->deviceReady() && sysxIO->isConnected())
        // Make sure it's a patch (Patches are the last in line so no children).
    {
        emit setStatusSymbol(2);
        emit setStatusMessage(tr("Patch request"));

        sysxIO->setDeviceReady(false);
        if(item->text(0).contains("read"))
        {
            requestPatch();
            emit patchSelectSignal(bank, patch);
        }
        else
        {
            patch = item->parent()->indexOfChild(item);
            if (item->parent()->text(0).contains("PRESET")) {bank=51;};
            emit patchSelectSignal(bank, patch+1);
            requestPatch(bank, patch+1);
            };

    };
}
/*********************** requestPatch() *******************************
 * Does the actual requesting of the patch data and hands the
 * reception over to updatePatch function.
 **********************************************************************/
void bankTreeList::requestPatch()
{
    SysxIO *sysxIO = SysxIO::Instance();

    QObject::disconnect(sysxIO, SIGNAL(isChanged()),
                        this, SLOT(requestPatch()));

    if(sysxIO->isConnected())
    {
        QObject::connect(sysxIO, SIGNAL(sysxReply(QString)),	// Connect the result of the request
                         this, SLOT(updatePatch(QString)));					// to updatePatch function.

        emit setStatusSymbol(3);
        emit setStatusMessage(tr("Receiving Patch"));
        sysxIO->requestPatch(0, 0);
    };
}

void bankTreeList::requestPatch(int bank, int patch)
{
    SysxIO *sysxIO = SysxIO::Instance();
    if(sysxIO->isConnected())
    {
        QObject::connect(sysxIO, SIGNAL(sysxReply(QString)),	// Connect the result of the request
                         this, SLOT(updatePatch(QString)));					// to updatePatch function.

        emit setStatusSymbol(3);
        emit setStatusMessage(tr("Receiving Patch"));

        sysxIO->requestPatch(bank, patch);
    };
}

/*********************** updatePatch() *******************************
 * Updates the source of the currently handled patch and set the
 * attributes accordingly.
 *********************************************************************/
void bankTreeList::updatePatch(QString replyMsg)
{
    SysxIO *sysxIO = SysxIO::Instance();

    sysxIO->setDeviceReady(true); // Free the device after finishing interaction.

    QObject::disconnect(sysxIO, SIGNAL(sysxReply(QString)),
                        this, SLOT(updatePatch(QString)));

    QString reBuild;
    replyMsg = replyMsg.toUpper();       /* TRANSLATE SYSX MESSAGE FORMAT to 128 byte data blocks */
    if (replyMsg.size()/2 == 2316) {
        QString header = "F0410000006012";
        QString footer ="00F7";
        QString addressMsb = replyMsg.mid(16,4);
        QString part1 = replyMsg.mid(24, 256); //y
        part1.prepend("0000").prepend(addressMsb).prepend(header).append(footer);
        QString part2 = replyMsg.mid(280, 226); //y
        QString part2B = replyMsg.mid(534, 30); //y
        part2.prepend("0100").prepend(addressMsb).prepend(header).append(part2B).append(footer);
        QString part3 = replyMsg.mid(564, 256); //y
        part3.prepend("0200").prepend(addressMsb).prepend(header).append(footer);
        QString part4 = replyMsg.mid(820, 196); //y
        QString part4B = replyMsg.mid(1044, 60); //y
        part4.prepend("0300").prepend(addressMsb).prepend(header).append(part4B).append(footer);
        QString part5 = replyMsg.mid(1104, 256); //y
        part5.prepend("0400").prepend(addressMsb).prepend(header).append(footer);
        QString part6 = replyMsg.mid(1360, 166); //y
        QString part6B = replyMsg.mid(1554, 90); //y
        part6.prepend("0500").prepend(addressMsb).prepend(header).append(part6B).append(footer);
        QString part7 = replyMsg.mid(1644, 256); //y
        part7.prepend("0600").prepend(addressMsb).prepend(header).append(footer);
        QString part8 = replyMsg.mid(1900, 136);  //y
        //QString part8B = replyMsg.mid(2064, 16); //spacer
        QString part8C = replyMsg.mid(2064, 120); //y
        part8.prepend("0700").prepend(addressMsb).prepend(header).append(part8C).append(footer);
        QString part9 = replyMsg.mid(2184, 256); //y
        part9.prepend("0800").prepend(addressMsb).prepend(header).append(footer);
        QString part10 = replyMsg.mid(2440,106); //y
        //QString part10B = replyMsg.mid(2072, 14); //spacer added twice
        QString part10C = replyMsg.mid(2574,150); //y
        part10.prepend("0900").prepend(addressMsb).prepend(header).append(part10C).append(footer);
        QString part11 = replyMsg.mid(2724, 256); //y
        part11.prepend("0A00").prepend(addressMsb).prepend(header).append(footer);
        QString part12 = replyMsg.mid(2980, 78); //y
        QString part12B = replyMsg.mid(3084, 178);//y
        part12.prepend("0B00").prepend(addressMsb).prepend(header).append(part12B).append(footer);
        QString part13 = replyMsg.mid(3262, 256); //y
        part13.prepend("0C00").prepend(addressMsb).prepend(header).append(footer);
        QString part14 = replyMsg.mid(3518, 48); //y
        QString part14B = replyMsg.mid(3594, 208);//y
        part14.prepend("0D00").prepend(addressMsb).prepend(header).append(part14B).append(footer);
        QString part15 = replyMsg.mid(3802, 256); //y
        part15.prepend("0E00").prepend(addressMsb).prepend(header).append(footer);
        QString part16 = replyMsg.mid(4058, 18); //y
        QString part16B = replyMsg.mid(4104, 238) + footer;
        part16.prepend("0F00").prepend(addressMsb).prepend(header);
        QString part17 = replyMsg.mid(4344, 242);  //4342, 244
        QString part17B = replyMsg.mid(4614, 14);
        part17.prepend("1000").prepend(addressMsb).prepend(header).append(part17B).append(footer);

        replyMsg.clear();
        replyMsg.append(part1).append(part2).append(part3).append(part4).append(part5).append(part6)
                .append(part7).append(part8).append(part9).append(part10).append(part11).append(part12)
                .append(part13).append(part14).append(part15).append(part16).append(part16B).append(part17);

        // Add correct checksum to patch strings
        QString hex;
        QString sysxEOF;
        int msgLength = replyMsg.length()/2;
        for(int i=0;i<msgLength*2;++i)
        {
            hex.append(replyMsg.mid(i*2, 2));
            sysxEOF = (replyMsg.mid((i*2)+4, 2));
            if (sysxEOF == "F7")
            {
                int dataSize = 0; bool ok;
                for(int h=checksumOffset;h<hex.size()-1;++h)
                { dataSize += hex.mid(h*2, 2).toInt(&ok, 16); };
                QString base = "80";                       // checksum calculate.
                unsigned int sum = dataSize % base.toInt(&ok, 16);
                if(sum!=0) { sum = base.toInt(&ok, 16) - sum; };
                QString checksum = QString::number(sum, 16).toUpper();
                if(checksum.length()<2) {checksum.prepend("0");};
                hex.append(checksum);
                hex.append("F7");
                reBuild.append(hex);
                i=i+2;
                hex.clear();
                sysxEOF.clear();
            };
        };

        replyMsg = reBuild;
        emit setStatusMessage(tr("Ready"));

        QString area = "Structure";
        sysxIO->setFileSource(area, reBuild);		// Set the source to the data received.
        sysxIO->setFileName(tr("Patch from ") + deviceType);	// Set the file name to GT-1 patch for the display.
        sysxIO->setDevice(true);				// Patch received from the device so this is set to true.
        sysxIO->setSyncStatus(true);			// We can't be more in sync than right now! :)

        sysxIO->setLoadedBank(sysxIO->getBank());
        sysxIO->setLoadedPatch(sysxIO->getPatch());

        emit updateSignal();
        emit setStatusProgress(0);
    };
    if(!replyMsg.isEmpty() && replyMsg.size()/2 != fullPatchSize)
    {
        //emit notConnectedSignal();				// No message returned so connection must be lost.
        /* NO-REPLY WARNING */
        QMessageBox *msgBox = new QMessageBox();
        msgBox->setWindowTitle(QObject::tr("Warning - Patch data received is incorrect!"));
        msgBox->setIcon(QMessageBox::Warning);
        msgBox->setTextFormat(Qt::RichText);
        QString msgText;
        msgText.append("<font size='+1'><b>");
        msgText.append(QObject::tr("Patch data transfer wrong size or data error"));
        msgText.append("<b></font><br>");
        msgText.append(QObject::tr("Please make sure the ") + deviceType + QObject::tr(" is connected correctly and re-try."));
        msgText.append(QObject::tr("<br> data size received = ")+(QString::number(replyMsg.size()/2, 10)));
        msgBox->setText(msgText);
        msgBox->show();
        QTimer::singleShot(3000, msgBox, SLOT(deleteLater()));
        /* END WARNING */
    };
    if(replyMsg.isEmpty())
    {
        //emit notConnectedSignal();				// No message returned so connection must be lost.
        /* NO-REPLY WARNING */
        QMessageBox *msgBox = new QMessageBox();
        msgBox->setWindowTitle(QObject::tr("Warning - Patch data not received!"));
        msgBox->setIcon(QMessageBox::Warning);
        msgBox->setTextFormat(Qt::RichText);
        QString msgText;
        msgText.append("<font size='+1'><b>");
        msgText.append(QObject::tr("Patch data transfer failed, are the correct midi ports selected?"));
        msgText.append("<b></font><br>");
        msgText.append(QObject::tr("Please make sure the ") + deviceType + QObject::tr(" is connected correctly and re-try."));
        msgBox->setText(msgText);
        msgBox->show();
        QTimer::singleShot(3000, msgBox, SLOT(deleteLater()));
        /* END WARNING */
    };

    /*  Preferences *preferences = Preferences::Instance(); // Load the preferences.
        if(preferences->getPreferences("Midi", "DBug", "bool")=="true")
        {
        if (reBuild.size() > 0){
                QString snork;
                        //snork.append("<font size='-1'>");
                        //snork.append(tr("{ size="));
                        //snork.append(QString::number(replyMsg.size()/2, 10));
                        //snork.append("}");
                        //snork.append(tr("<br> midi data received"));
                        for(int i=0;i<reBuild.size();++i)
                        {
                                snork.append(reBuild.mid(i, 2));
                                snork.append(" ");
                                i++;
                        };
                        snork.replace("F7", "F7<br>");
                        //snork.replace("F0", "{ F0");
                        QString msgText;
                        msgText.append(QObject::tr("<br> data size received = ")+(QString::number(reBuild.size()/2, 10)));

                        QMessageBox *msgBox = new QMessageBox();
                        msgBox->setWindowTitle(msgText);
                        msgBox->setIcon(QMessageBox::Information);
                        msgBox->setText(snork);
                        msgBox->setStandardButtons(QMessageBox::Ok);
                        msgBox->exec();
                        };
                };*/
    Preferences *preferences = Preferences::Instance(); // Load the preferences.
    if(preferences->getPreferences("Midi", "DBug", "bool")=="true")
    {
        if(replyMsg.size()>4000)
        {
            QFile file("saved_patch.syx");
            if (file.open(QIODevice::WriteOnly))
            {
                QByteArray out;
                QString data = replyMsg;
                int x = data.size()/2;
                for (int a=0;a<x;++a)
                {
                    QString str = data.at(a*2);
                    str.append(data.at((a*2)+1));
                    bool ok;
                    unsigned int n = str.toInt(&ok, 16);
                    out.append(char(n));
                };
                file.write(out);

                QString snork = tr("patch data saved to file as 'saved_patch.syx'  <br>");
                QMessageBox *msgBox = new QMessageBox();
                msgBox->setWindowTitle(deviceType + tr("System data requested"));
                msgBox->setIcon(QMessageBox::Information);
                msgBox->setText(snork);
                msgBox->show();
                QTimer::singleShot(1000, msgBox, SLOT(deleteLater()));
            };
        };
    };

}

/********************************** connectedSignal() ****************************
* This slot reloads all patch names of expanded items, if any, on (re)connection to a
* device.
*********************************************************************************/
void bankTreeList::connectedSignal()
{
    //requestPatch(); //load the current temp buffer
    SysxIO *sysxIO = SysxIO::Instance();
    if(/*this->openPatchTreeItems.size() != 0 &&*/ sysxIO->deviceReady() && sysxIO->isConnected())
    {
        sysxIO->setDeviceReady(false);

        this->listIndex = 0;
        this->itemIndex = 0;

        QObject::disconnect(sysxIO, SIGNAL(patchName(QString)),
                            this, SLOT(updatePatchNames(QString)));
        QObject::connect(sysxIO, SIGNAL(patchName(QString)),
                         this, SLOT(updatePatchNames(QString)));

        this->currentPatchTreeItems.clear();
        this->currentPatchTreeItems = this->openPatchTreeItems;
        this->updatePatchNames("");
    }
    else if (sysxIO->deviceReady() && sysxIO->isConnected())
    { requestPatch(); };
   // this->systemRequested=false;
}

/********************************** updateTree() ********************************
* This handles whether we add the newly expanded item to the current job or
* start a new one.
*********************************************************************************/
void bankTreeList::updateTree(QTreeWidgetItem *item)
{
    SysxIO *sysxIO = SysxIO::Instance();
    if(sysxIO->deviceReady() && sysxIO->isConnected())
    {
        sysxIO->setDeviceReady(false);

        this->listIndex = 0;
        this->itemIndex = 0;

        QObject::disconnect(sysxIO, SIGNAL(patchName(QString)),
                            this, SLOT(updatePatchNames(QString)));
        QObject::connect(sysxIO, SIGNAL(patchName(QString)),
                         this, SLOT(updatePatchNames(QString)));

        this->updatePatchNames("");
    }
    else
    {
        this->currentPatchTreeItems.append(item);
    };
}

/***************************** updatePatchNames() ********************************
* This updates the patch names in the treeList of all expanded items. this is
* done when a bank is expanded or when we (re)connect to a device.
*********************************************************************************/
void bankTreeList::updatePatchNames(QString name)
{
    SysxIO *sysxIO = SysxIO::Instance();
    if(!name.isEmpty() && sysxIO->isConnected()) //  If not empty we can assume that we did receive a patch name.
    {
        QString patchNum = QString::number(this->listIndex+1, 10).toUpper();
        if(patchNum.size()<2){patchNum.prepend("0");};
        patchNum.append(": ");
        patchNum.prepend("U");
        this->user->child(this->listIndex)->setText(0, patchNum+name);
        this->listIndex++;
        if(name=="no reply"){listIndex=99;};
    };

    if(listIndex < 99) // As long as we have items in the list we continue, duh! :)
    {
        int bank = ((listIndex+1)/4)+1;
        int patch = (listIndex+1)-(bank*4);
        if(sysxIO->isConnected())
        {
            emit setStatusSymbol(3);
            emit setStatusMessage(tr("Reading names"));
            sysxIO->requestPatchName(bank+1, patch); // The patch name request.
        }
        else
        {
            sysxIO->setDeviceReady(true);
            this->listIndex = 0;
            emit setStatusSymbol(1);
            emit setStatusMessage(tr("Ready"));
            emit setStatusProgress(0);

            QObject::disconnect(sysxIO, SIGNAL(patchName(QString)),
                                this, SLOT(updatePatchNames(QString)));
        };
    }
    else {
        sysxIO->setDeviceReady(true);
        emit setStatusSymbol(1);
        emit setStatusMessage(tr("Ready"));

        QObject::disconnect(sysxIO, SIGNAL(patchName(QString)),
                            this, SLOT(updatePatchNames(QString)));

        if(this->systemRequested==false) {requestPatch(); QTimer::singleShot(2000, this, SLOT(systemRequest())); };
    };
}

void bankTreeList::updateLoaderNames()
{

}

void bankTreeList::systemRequest()
{
    SysxIO *sysxIO = SysxIO::Instance();
    sysxIO->systemDataRequest();
    this->systemRequested=true;
}

void bankTreeList::load_last_file()
{

}

