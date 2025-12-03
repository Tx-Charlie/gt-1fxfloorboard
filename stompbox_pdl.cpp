/****************************************************************************
**
** Copyright (C) 2007~2018 Colin Willcocks.
** Copyright (C) 2005~2007 Uco Mesdag. 
** All rights reserved.
** This file is part of "GT-100 Fx FloorBoard".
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

#include "stompbox_pdl.h"
#include "Preferences.h"

stompbox_pdl::stompbox_pdl(QWidget *parent)
    : stompBox(parent)
{
    Preferences *preferences = Preferences::Instance();
    bool ok;
    const double ratio = preferences->getPreferences("Window", "Scale", "ratio").toDouble(&ok);

    /* PDL */
    setImage(":/images/pdl.png");
    setLSB("06", "00");
    setComboBox("06", "00", "26");
    setButton("06", "00", "20", QPoint(0, 110*ratio), ":/images/pedal.png");
    editDetails()->patchPos(1778, 40, "06", "20");
    setEditPages();
}

void stompbox_pdl::updateSignal()
{
    updateComboBox("06", "00", "26");
    updateButton("06", "00", "20");
    updateSwitch("06", "00", "20");
}

void stompbox_pdl::setEditPages()
{
    editDetails()->page()->newGroupBox("Pedal FX (exp pdl sw)");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "06", "00", "20", "middle", Qt::AlignCenter);  //Pedal FX on/off
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("EXP Pedal Func");
    editDetails()->page()->newStackControl(0);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "06", "00", "26", "large");
    editDetails()->page()->addStackControl();
    editDetails()->page()->addGroupBox(1, 0, 1, 1);

    editDetails()->page()->insertStackField(0, 0, 1, 2, 1);

    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Cry Wah");
    editDetails()->page()->addKnob(0, 0, 1, 1, "06", "00", "27");
    editDetails()->page()->addKnob(0, 1, 1, 1, "06", "00", "28");
    editDetails()->page()->addKnob(0, 2, 1, 1, "06", "00", "29");
    editDetails()->page()->addKnob(0, 3, 1, 1, "06", "00", "2A");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("VO Wah");
    editDetails()->page()->addKnob(0, 0, 1, 1, "06", "00", "27");
    editDetails()->page()->addKnob(0, 1, 1, 1, "06", "00", "28");
    editDetails()->page()->addKnob(0, 2, 1, 1, "06", "00", "29");
    editDetails()->page()->addKnob(0, 3, 1, 1, "06", "00", "2A");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Fat Wah");
    editDetails()->page()->addKnob(0, 0, 1, 1, "06", "00", "27");
    editDetails()->page()->addKnob(0, 1, 1, 1, "06", "00", "28");
    editDetails()->page()->addKnob(0, 2, 1, 1, "06", "00", "29");
    editDetails()->page()->addKnob(0, 3, 1, 1, "06", "00", "2A");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Light Wah");
    editDetails()->page()->addKnob(0, 0, 1, 1, "06", "00", "27");
    editDetails()->page()->addKnob(0, 1, 1, 1, "06", "00", "28");
    editDetails()->page()->addKnob(0, 2, 1, 1, "06", "00", "29");
    editDetails()->page()->addKnob(0, 3, 1, 1, "06", "00", "2A");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("7 String Wah");
    editDetails()->page()->addKnob(0, 0, 1, 1, "06", "00", "27");
    editDetails()->page()->addKnob(0, 1, 1, 1, "06", "00", "28");
    editDetails()->page()->addKnob(0, 2, 1, 1, "06", "00", "29");
    editDetails()->page()->addKnob(0, 3, 1, 1, "06", "00", "2A");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Reso Wah");
    editDetails()->page()->addKnob(0, 0, 1, 1, "06", "00", "27");
    editDetails()->page()->addKnob(0, 1, 1, 1, "06", "00", "28");
    editDetails()->page()->addKnob(0, 2, 1, 1, "06", "00", "29");
    editDetails()->page()->addKnob(0, 3, 1, 1, "06", "00", "2A");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Pedal Bend");
    editDetails()->page()->addKnob(0, 0, 1, 1, "06", "00", "22");
    editDetails()->page()->addKnob(0, 1, 1, 1, "06", "00", "23");
    editDetails()->page()->addKnob(0, 2, 1, 1, "06", "00", "24");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->addPage();
}
