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

#include <QtWidgets>
#include "fileDialog.h"


fileDialog::fileDialog(QString fileName, QList<QString> patchList, QByteArray fileData, QByteArray default_data, QString type)
{
    //QObject::connect(this, SIGNAL(patchIndex(int)),
    //this->parent(), SLOT(patchIndex(int)));
    this->file_format = type;
    this->fileData = fileData;
    this->default_data = default_data;
    QLabel *patchLabel = new QLabel("<b>Select "+type+" patch to load</b>");
    QLabel *nameLabel = new QLabel(fileName);
    QComboBox *patchCombo = new QComboBox;
    patchCombo->setMaxVisibleItems(200);
    patchCombo->addItems(patchList);
    patchCombo->setWhatsThis(tr("To auditon a multi-patch *.gcl file, hover the mouse cursor over a patch and the patch data will be loaded into the GT temporary buffer"
                                "<br>a click on the patch will load it into the editor."));


    QObject::connect(patchCombo, SIGNAL(currentIndexChanged(int)),
                     this, SLOT(valueChanged(int)));

    QObject::connect(patchCombo, SIGNAL(highlighted(int)),
                     this, SLOT(highlighted(int)));

    QPushButton *cancelButton = new QPushButton(tr("Cancel"));
    connect(cancelButton, SIGNAL(clicked()), this, SLOT(cancel()));
    cancelButton->setWhatsThis(tr("Selecting this will close the patch load window and reset the GT back to the current editor patch."));



    QHBoxLayout *horizontalLayout = new QHBoxLayout;
    horizontalLayout->addWidget(patchLabel);
    horizontalLayout->addWidget(patchCombo);

    QHBoxLayout *buttonsLayout = new QHBoxLayout;
    buttonsLayout->addStretch(1);
    buttonsLayout->addWidget(cancelButton);

    QVBoxLayout *mainLayout = new QVBoxLayout;
    mainLayout->addWidget(nameLabel);
    mainLayout->addLayout(horizontalLayout);
    mainLayout->addStretch(1);
    mainLayout->addSpacing(12);
    mainLayout->addLayout(buttonsLayout);
    setLayout(mainLayout);

    setWindowTitle(tr("Bulk File Patch Extraction"));
}

fileDialog::~fileDialog()
{
}

void fileDialog::valueChanged(int value)
{
    SysxIO *sysxIO = SysxIO::Instance();
    sysxIO->patchListValue = value;
    this->close();
}

void fileDialog::cancel()
{
    SysxIO *sysxIO = SysxIO::Instance();
    sysxIO->patchListValue = 0;
    sysxIO->writeToBuffer();
    this->close();
}

void fileDialog::highlighted(int value)
{
    Q_UNUSED(value);

    if (file_format == "gcl")
    {

    };
}





