/****************************************************************************
**
** Copyright (C) 2007~2020 Colin Willcocks.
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

#include <QtWidgets>
#include <QFile>
#include "summaryDialog.h"
#include "Preferences.h"
#include "SysxIO.h"
#include "MidiTable.h"
#include "globalVariables.h"

summaryDialog::summaryDialog(QWidget *parent)
    : QWidget(parent)
{
    this->mode = "Compact";
    this->filter = "off";
    this->textDialog = new QTextEdit(parent);
    textDialog->setReadOnly(true);
    //textDialog->setWordWrapMode(QTextOption::NoWrap);
    textDialog->setDocumentTitle("GT-1 Patch settings");
    textDialog->setMinimumHeight(600);

    SysxIO *sysxIO = SysxIO::Instance();
    QString sysxMsg;
    QList< QList<QString> > patchData = sysxIO->getFileSource().hex; // Get the loaded patch data.
    for(int i=0;i<patchData.size();++i)
    {
        QList<QString> data = patchData.at(i);
        for(int x=0;x<data.size();++x)
        {
            QString hex;
            hex = data.at(x);
            if (hex.length() < 2) hex.prepend("0");
            sysxMsg.append(hex);
            if(hex == "F7"){ sysxMsg.append("<br>"); };
        };
    };
    /******************************************************
  ******QString "sysxMsg" contains current patch data *****
  ******************************************************/
    MidiTable *midiTable = MidiTable::Instance();
    QDateTime dateTime = QDateTime::currentDateTime();
    text = dateTime.toString();
    text.append("<br>");
    small_text = text;
    small_text.append("<b><u>Boss GT-1 Compact Patch Summary</u></b><br>");
    small_text.append("a listing of active only effects.<br>");
    large_text = text;
    large_text.append("<b><u>Boss GT-1 Complete Patch Summary</u></b><br>");
    large_text.append("a list of all parameters with-in this patch.<br>");


    QString patchName = sysxIO->getCurrentPatchName();
    text = "<br><b><u>Patch name = </u>" + patchName + "</b>";

    /*text.append("<br><br><b>Patch Mode Output Select = </b>");
    int value = sysxIO->getSourceValue("Structure", "00", "00", "10");
    QString valueHex = QString::number(value, 16).toUpper();
    if(valueHex.length() < 2) {valueHex.prepend("0"); };
    text.append(midiTable->getValue("Structure", "00", "00", "10", valueHex) );  */



    QList<QString> fxChain = sysxIO->getFileSource("Structure", "07", "00");

    QString chainText = "<br><br><b><u>********** Signal Chain **********</u></b><br>Input --> ";
    QString chainData;
    QString chain;
    for(int i= sysxDataOffset+32;i< (sysxDataOffset+32 + 20);i++ )
    {
        chainData.append(fxChain.at(i));
        chain.append( midiTable->getMidiMap("Structure", "07", "00", "20", fxChain.at(i)).name );
    };

    chain.remove("CH_B");
    chain.remove("CN_M");
    chain.replace("CH_A", "[PreAmp]-");
    chain.remove("LP");
    chain.remove("CS");
    chain.replace("PDL", "[Pedal/Wah]-");
    chain.replace("OD", "[OD/DS]-");
    chain.replace("NS_1", "[N.S.]-");
    chain.remove("NS_2");
    chain.replace("FV", "[Foot Vol]-");
    chain.replace("DD", "[Delay]-");
    chain.replace("RV", "[Reverb]-");
    chain.remove("CE");
    chain.remove("FX3");
    chain.remove("EQ");
    chain.replace("FX1", "[FX-1]-");
    chain.replace("FX2", "[FX-2]-");
    chain.remove("USB");
    chain.remove("CN_S");
    chain.remove("1_S2");

    /* QString part;
  for(int x=0;x<chainData.size();x++)
  {
    part.append(chainData.at(x));
    ++x;
  };*/

    text.append(chainText);
    text.append(chain + " -> Output");
    small_text.append(text);
    large_text.append(text);
    text.clear();

    text.append("<br><br><b><u>********** Pre Amp ***********</b></u>");
    text2.append("<br><br><b><u>********** Pre Amp ***********</b></u>");
    address= "00";
    start = 80;
    finish = 112;
    makeList();

    large_text.append(text2);
     small_text.append(text);


    this->effect = "off";
    text = "<br><br><b><u>********** OD/DS ***********</b></u>";
    address= "00";
    start = 48;
    finish = 63;
    makeList();
    large_text.append(text);
    if(effect == "on") { small_text.append(text); };

    this->effect = "off";
    text = "<br><br><b><u>********** Delay ***********</b></u>";
    address= "05";
    start = 96;
    finish = 117;
    makeList();
    address= "10";
    start = 106;
    finish = 112;
    makeList();
    large_text.append(text);
    if(effect == "on") { small_text.append(text); };

    this->effect = "off";
    text = "<br><br><b><u>********** Reverb ***********</b></u>";
    address= "06";
    start = 16;
    finish = 27;
    makeList();
    address= "10";
    start = 112;
    finish = 118;
    makeList();
    large_text.append(text);
    if(effect == "on") { small_text.append(text); };

    this->effect = "off";
    text = "<br><br><b><u>********** CTL/EXP Settings ***********</b></u>";
    address= "07";
    start = 80;
    finish = 116;
    makeList();
    address= "08";
    start = 0;
    finish = 35;
    makeList();
    address= "10";
    start = 119;
    finish = 127;
    makeList();
    large_text.append(text);
    small_text.append(text);

    this->effect = "on";
    text = "<br><br><b><u>********** Master ***********</b></u>";
    address= "07";
    start = 15;
    finish = 25;
    makeList();
    address= "10";
    start = 118;
    finish = 119;
    makeList();
    large_text.append(text);
    small_text.append(text);

    this->effect = "off";
    text = "<br><br><b><u>********** Noise Suppressor ***********</b></u>";
    address= "06";
    start = 99;
    finish = 102;
    makeList();
    large_text.append(text);
    if(effect == "on") { small_text.append(text); };

    this->effect = "off";
    text = "<br><br><b><u>********** FX1 ***********</b></u>";
    text2 = text;
    address= "01";
    start = 64;
    finish = 128;
    makeList();
    address= "02";
    start = 0;
    finish = 128;
    makeList();
    address= "03";
    start = 0;
    finish = 75;
    makeList();
    address= "10";
    start = 16;
    finish = 31;
    makeList();
    address= "10";
    start = 63;
    finish = 85;
    makeList();
    large_text.append(text2);
    if(effect == "on") { small_text.append(text); };
    this->filter = "off";

    this->effect = "off";
    text = "<br><br><b><u>********** FX2 ***********</b></u>";
    text2 = text;
    address= "03";
    start = 76;
    finish = 128;
    makeList();
    address= "04";
    start = 0;
    finish = 128;
    makeList();
    address= "05";
    start = 0;
    finish = 87;
    makeList();
    address= "10";
    start = 31;
    finish = 60;
    makeList();
    address= "10";
    start = 88;
    finish = 103;
    makeList();
    large_text.append(text2);
    if(effect == "on") { small_text.append(text); };
    this->filter = "off";

   

   /* text = "<br><br><b><u>**********Patch Data***********</b></u><br>";
    text.append(sysxMsg);
    large_text.append(text);*/

    textDialog->setText(small_text);
    textDialog->show();


    QPushButton *cancelButton = new QPushButton(tr("Close"));
    connect(cancelButton, SIGNAL(clicked()), this, SLOT(cancel()));
    cancelButton->setWhatsThis(tr("Will close the currently open Dialog page."));

    QPushButton *printButton = new QPushButton(tr("Print"));
    connect(printButton, SIGNAL(clicked()), this, SLOT(printFile()));
    printButton->setWhatsThis(tr("Will Print the current Dialog to the prefered printer<br>printed text will be simular to the screen layout."));

    QPushButton *printPreviewButton = new QPushButton(tr("Print Preview"));
    connect(printPreviewButton, SIGNAL(clicked()), this, SLOT(printPreview()));
    printPreviewButton->setWhatsThis(tr("Will Print the current Dialog to the prefered printer<br>printed text will be simular to the screen layout."));

    QPushButton *saveAsButton = new QPushButton(tr("Save As"));
    connect(saveAsButton, SIGNAL(clicked()), this, SLOT(saveAs()));
    saveAsButton->setWhatsThis(tr("Will save the current dialog page to file in a *.txt format."));

    viewButton = new QPushButton(tr("Expanded View"));
    connect(viewButton, SIGNAL(clicked()), this, SLOT(view()));
    viewButton->setWhatsThis(tr("Will Expand the summary dialog to include all patch parameters."));

    QHBoxLayout *horizontalLayout = new QHBoxLayout;
    horizontalLayout->addWidget(textDialog);

    QHBoxLayout *buttonsLayout = new QHBoxLayout;
    buttonsLayout->addStretch(1);
    //buttonsLayout->addWidget(printPreviewButton);
    //buttonsLayout->addSpacing(12);
    buttonsLayout->addWidget(printButton);
    buttonsLayout->addSpacing(12);
    buttonsLayout->addWidget(saveAsButton);
    buttonsLayout->addSpacing(12);
    buttonsLayout->addWidget(viewButton);
    buttonsLayout->addSpacing(12);
    buttonsLayout->addWidget(cancelButton);

    QVBoxLayout *mainLayout = new QVBoxLayout;
    mainLayout->addLayout(horizontalLayout);
    mainLayout->addStretch(1);
    mainLayout->addSpacing(12);
    mainLayout->addLayout(buttonsLayout);
    setLayout(mainLayout);

    setWindowTitle(tr("GT-1 Patch Summary of ")+ patchName);
}

void summaryDialog::makeList()
{
    // construct a text string using address and locator parameters to read from midi.xml
    SysxIO *sysxIO = SysxIO::Instance();
    MidiTable *midiTable = MidiTable::Instance();
    QString assign_desc;
    QString assign_customdesc;
    for(int i=start;i<finish;i++ )  //start and finish range defined above.
    {
        QString temp;
        QString pos = QString::number(i, 16).toUpper();
        if(pos.size()<2){ pos.prepend("0"); };
        QString txt = midiTable->getMidiMap("Structure", address, "00", pos).customdesc;  //trawl through midi.xml
        if(!txt.isEmpty() && txt != "") // skip the empty midi.xml .desc section and move to the next.
        {
            QString pretxt =  midiTable->getMidiMap("Structure", address, "00", pos).desc;
            int value = sysxIO->getSourceValue("Structure", address, "00", pos);
            QString valueHex = QString::number(value, 16).toUpper();
            if(valueHex.length() < 2) {valueHex.prepend("0"); };
            temp.append("<br>");
            temp.append("[");
            if(!pretxt.isEmpty() && txt != "") { temp.append(pretxt + " "); };
            temp.append(txt);
            temp.append("] = ");
            QString x;
            if(pretxt.contains("Assign") && (txt.contains("Target")) )
            {
                bool ok;
                temp.append(midiTable->getValue("Structure", address, "00", pos, valueHex));
                int maxRange = QString("7F").toInt(&ok, 16) + 1;
                value = valueHex.toInt(&ok, 16);
                int dif = value/maxRange;
                QString valueHex1 = QString::number(dif, 16).toUpper();
                if(valueHex1.length() < 2) valueHex1.prepend("0");
                QString valueHex2 = QString::number(value - (dif * maxRange), 16).toUpper();
                if(valueHex2.length() < 2) valueHex2.prepend("0");
                QString hex4 = valueHex1;
                QString hex5 = valueHex2;
                Midi items = midiTable->getMidiMap("Structure", "08", "00", "31", hex4, hex5);
                assign_desc = items.desc;
                assign_customdesc = items.customdesc;
            } else if(pretxt.contains("Assign") && ((txt.contains("Min") || txt.contains("Max"))))
            {
                temp.append(midiTable->getValue("Structure", assign_desc, "00", assign_customdesc, valueHex));
            } else {
                temp.append(midiTable->getValue("Structure", address, "00", pos, valueHex));
                x=midiTable->getValue("Structure", address, "00", pos, valueHex);
            };
            text2.append(temp);

            if (this->filter != "off")
            {
                if (pretxt == this->filter) { text.append(temp); };
            } else if(!pretxt.contains("Custom:")){text.append(temp); };
            if(i==start && x=="On") { this->effect = "on"; }; // first byte is usually the effect on/off switch
            if((pretxt == "MOD:" || pretxt == "EFFECTS:") && (txt == "Type"))
            {this->filter = midiTable->getMidiMap("Structure", address, "00", pos, valueHex).desc;};
        };
    };
}

summaryDialog::~summaryDialog()
{
    this->deleteLater();
}

void summaryDialog::view()
{
    if (mode == "Compact")
    {
        viewButton->setText("Compact veiw");
        textDialog->setText(large_text);
        this->mode = "Expanded";
    }
    else
    {
        viewButton->setText("Expanded veiw");
        textDialog->setText(small_text);
        this->mode = "Compact";
    };
}

void summaryDialog::cancel()
{
    this->deleteLater();
    this->close();
}

void summaryDialog::printFile()
{
#ifndef QT_NO_PRINTER

    QPrinter printer;
    QPrintDialog *dialog = new QPrintDialog(&printer, this);
    //QPrintPreviewDialog *dialog = new QPrintPreviewDialog(&printer, this);
    dialog->setWindowTitle(tr("Print Document"));
    if (dialog->exec() != QDialog::Accepted) { return; }
    else { textDialog->print(&printer); };
#endif
}

void summaryDialog::printPreview()
{
#ifndef QT_NO_PRINTER

    QPrinter printer;
    //QPrintDialog *dialog = new QPrintDialog(&printer, this);
    QPrintPreviewDialog *dialog = new QPrintPreviewDialog(&printer, this);
    dialog->setWindowTitle(tr("Print Preview"));
    if (dialog->exec() != QDialog::Accepted) { return; }
    else { textDialog->print(&printer); };
#endif
}

void summaryDialog::saveAs()
{

    Preferences *preferences = Preferences::Instance();
    QString dir = preferences->getPreferences("General", "Files", "dir");

    QString fileName = QFileDialog::getSaveFileName(
                this,
                tr("Save As"),
                dir,
                tr("Text Document (*.txt)"));
    if (!fileName.isEmpty())
    {
        if(!fileName.contains(".txt"))
        {
            fileName.append(".txt");
        };
        QFile file(fileName);

        QByteArray out;
        large_text.remove("<b>");
        large_text.remove("</b>");
        large_text.remove("<u>");
        large_text.remove("</u>");
        QString newLine;
        newLine.append((char)13);
        newLine.append((char)10);
        large_text.replace("<br>", newLine);

        int size = large_text.size();

        for (int x=0; x<size; x++)
        {
            QString str(large_text.at(x));
            out.append(str.toLatin1());
        };

        if (file.open(QIODevice::WriteOnly))
        {
            file.write(out);
        };

    };
}
