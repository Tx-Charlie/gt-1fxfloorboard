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

#include "menuPage_system.h"

menuPage_system::menuPage_system(QWidget *parent)
    : menuPage(parent)
{ 
    setLSB("00", "00");
    setEditPages();
}

void menuPage_system::updateSignal()
{

}

void menuPage_system::setEditPages()
{ 
    QString text = tr("***NOTE*** Settings changes are automatically written to GT-1 when changed");
    editDetails()->page()->addLabel(0, 0, 1, 3, text);

    editDetails()->page()->newGroupBox("LCD");
    editDetails()->page()->addKnob(0, 0, 1, 1, "00", "00", "00", "System"); //lcd
    editDetails()->page()->addGroupBox(1, 0, 1, 1);

    editDetails()->page()->newGroupBox("Output Select");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "00", "70", "System"); // output select
    editDetails()->page()->addGroupBox(1, 1, 1, 1);

    editDetails()->page()->newGroupBox("Play");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "00", "11", "System"); // EXP1 hold
    editDetails()->page()->addComboBox(0, 1, 1, 1, "00", "03", "31", "System"); // EXP2 hold
    editDetails()->page()->addComboBox(0, 2, 1, 1, "00", "00", "12", "System"); // knob lock
    editDetails()->page()->addComboBox(0, 3, 1, 1, "00", "03", "33", "System"); //down + up
    editDetails()->page()->addComboBox(0, 4, 1, 1, "00", "03", "34", "System"); //up + ctl
    editDetails()->page()->addComboBox(0, 5, 1, 1, "00", "00", "18", "System"); //pedal light
    editDetails()->page()->addGroupBox(1, 2, 1, 6);



    editDetails()->page()->newGroupBox("Loop");
    editDetails()->page()->addKnob(0, 0, 1, 1, "00", "01", "04", "System"); //loop level
    editDetails()->page()->addGroupBox(2, 0, 1, 1);

    editDetails()->page()->newGroupBox("Knob Function");
    editDetails()->page()->addKnob(0, 0, 1, 1, "00", "02", "50", "System","bottom", 180); // knob 1
    editDetails()->page()->addKnob(0, 1, 1, 1, "00", "02", "52", "System","bottom", 180); // knob 2
    editDetails()->page()->addKnob(0, 2, 1, 1, "00", "02", "54", "System","bottom", 180); // knob 3
    editDetails()->page()->addGroupBox(2, 1, 1, 5);

    editDetails()->page()->newGroupBox("USB Audio");
    editDetails()->page()->addKnob(0, 0, 1, 1, "00", "00", "53", "System"); //USB mix level
    editDetails()->page()->addKnob(0, 1, 1, 1, "00", "00", "52", "System"); //USB  effect out level
    editDetails()->page()->addGroupBox(2, 6, 1, 2);


    editDetails()->addPage();

    //editDetails()->addPage("00", "00", "2F", "00", "Tables");


  /*  text = tr("***NOTE*** Settings changes are automatically written to GT-1 when changed");
    editDetails()->page()->addLabel(0, 0, 1, 3, text);
    editDetails()->page()->newGroupBox("CTL 1 PEDAL");
    editDetails()->page()->newStackControl(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "60", "System"); // function
    editDetails()->page()->addStackControl();
    editDetails()->page()->insertStackField(0, 1, 0, 2, 1);
    editDetails()->page()->addSystemOverride(0, 0, 3, 1, "00", "00", "42", "01");
    editDetails()->page()->addGroupBox(1, 0, 2, 1);

    editDetails()->page()->newGroupBox("EXP 1 PEDAL");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "70", "System"); // exp pdl sw
    editDetails()->page()->addSystemOverride(0, 0, 3, 1, "00", "00", "43", "01");
    editDetails()->page()->addGroupBox(1, 1, 2, 1);

    editDetails()->page()->newGroupBox("EXP 1 SWITCH");
    editDetails()->page()->newStackControl(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "64", "System"); // function
    editDetails()->page()->addStackControl();
    editDetails()->page()->insertStackField(1, 1, 0, 2, 1);
    editDetails()->page()->addSystemOverride(0, 0, 3, 1, "00", "00", "44", "01");
    editDetails()->page()->addGroupBox(1, 2, 2, 1);

    editDetails()->page()->newGroupBox("CTL 2 PEDAL");
    editDetails()->page()->newStackControl(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "68", "System"); // function
    editDetails()->page()->addStackControl();
    editDetails()->page()->insertStackField(2, 1, 0, 2, 1);
    editDetails()->page()->addSystemOverride(0, 0, 3, 1, "00", "00", "45", "01");
    editDetails()->page()->addGroupBox(1, 3, 2, 1);

    editDetails()->page()->newGroupBox("CTL 3 PEDAL");
    editDetails()->page()->newStackControl(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6C", "System"); // function
    editDetails()->page()->addStackControl();
    editDetails()->page()->insertStackField(3, 1, 0, 2, 1);
    editDetails()->page()->addSystemOverride(0, 0, 3, 1, "00", "00", "46", "01");
    editDetails()->page()->addGroupBox(1, 4, 2, 1);

    editDetails()->page()->newGroupBox("EXP 2 PEDAL");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "73", "System"); // function
    editDetails()->page()->addSystemOverride(0, 0, 3, 1, "00", "00", "47", "01");
    editDetails()->page()->addGroupBox(1, 5, 2, 1);

    editDetails()->page()->newGroupBox("OD/DS SOLO LEVEL");
    editDetails()->page()->addKnob(1, 0, 1, 1, "00", "03", "38", "System"); // OD/DS Solo
    editDetails()->page()->addGroupBox(1, 6, 1, 1);

    editDetails()->page()->newGroupBox("PREAMP SOLO LEVEL");
    editDetails()->page()->addKnob(1, 0, 1, 1, "00", "03", "39", "System"); // Preamp Solo
    editDetails()->page()->addGroupBox(2, 6, 1, 1);

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
    editDetails()->page()->addStackField();


    editDetails()->page()->newStackField(1);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1); editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1); editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1); editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1); editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1); editDetails()->page()->addStackField();


    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(2);  editDetails()->page()->addStackField();


    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(3);  editDetails()->page()->addStackField();

    editDetails()->addPage("00", "00", "2F", "01", "Tables");*/

}
