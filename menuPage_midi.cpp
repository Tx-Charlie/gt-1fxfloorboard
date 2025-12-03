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

#include "menuPage_midi.h"

menuPage_midi::menuPage_midi(QWidget *parent)
    : menuPage(parent)
{
  //setLSB("00", "00");
	setEditPages();
}

void menuPage_midi::updateSignal()
{

}

void menuPage_midi::setEditPages()
{

    editDetails()->page()->newGroupBox("Preference");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "00", "42", "System"); // ctl1
    editDetails()->page()->addGroupBox(0, 0, 1, 1);
    editDetails()->page()->newGroupBox("Preference");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "00", "43", "System"); // EXP1
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->newGroupBox("Preference");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "00", "44", "System"); // exp 1 sw
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->newGroupBox("Preference");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "00", "45", "System"); //CTL 2
    editDetails()->page()->addGroupBox(0, 3, 1, 1);
    editDetails()->page()->newGroupBox("Preference");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "00", "46", "System"); //CTL 3
    editDetails()->page()->addGroupBox(0, 4, 1, 1);
    editDetails()->page()->newGroupBox("Preference");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "00", "47", "System"); //EXP 2
    editDetails()->page()->addGroupBox(0, 5, 1, 1);
    editDetails()->page()->newGroupBox("Preference");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "35", "System"); //down
    editDetails()->page()->addGroupBox(0, 6, 1, 1);
    editDetails()->page()->newGroupBox("Preference");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "36", "System"); //up
    editDetails()->page()->addGroupBox(0, 7, 1, 1);

      editDetails()->page()->newGroupBox("CTRL 1 Func Patch");
      editDetails()->page()->newStackControl(0);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "50");
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(0, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "42", "00");
      editDetails()->page()->addGroupBox(1, 0, 1, 1);

      editDetails()->page()->newGroupBox("EXP 1 Func Patch");
      editDetails()->page()->addComboBox(0, 0, 1, 1, "08", "00", "10");
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "43", "00");
      editDetails()->page()->addGroupBox(1, 1, 1, 1);

      editDetails()->page()->newGroupBox("EXP 1 Sw Func Patch");
      editDetails()->page()->newStackControl(1);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "60");
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(1, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "44", "00");
      editDetails()->page()->addGroupBox(1, 2, 1, 1);

      editDetails()->page()->newGroupBox("CTRL 2 Func Patch");
      editDetails()->page()->newStackControl(2);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "70");
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(2, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "45", "00");
      editDetails()->page()->addGroupBox(1, 3, 1, 1);

      editDetails()->page()->newGroupBox("CTRL 3 Func Patch");
      editDetails()->page()->newStackControl(3);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "08", "00", "00");
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(3, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "46", "00");
      editDetails()->page()->addGroupBox(1, 4, 1, 1);

      editDetails()->page()->newGroupBox("EXP 2 Func Patch");
      editDetails()->page()->addComboBox(0, 0, 1, 1, "08", "00", "20");
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "47", "00");
      editDetails()->page()->addGroupBox(1, 5, 1, 1);

      editDetails()->page()->newGroupBox("DOWN Func Patch");
      editDetails()->page()->newStackControl(4);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "77");
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(4, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "03", "35", "00");
      editDetails()->page()->addGroupBox(1, 6, 1, 1);

      editDetails()->page()->newGroupBox("UP Func Patch");
      editDetails()->page()->newStackControl(5);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7B");
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(5, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "03", "36", "00");
      editDetails()->page()->addGroupBox(1, 7, 1, 1);


      editDetails()->page()->newGroupBox("OD/DS SOLO");
      editDetails()->page()->addKnob(1, 0, 1, 1, "00", "03", "38", "System"); // OD/DS Solo
      editDetails()->page()->addGroupBox(1, 8, 1, 1);

      editDetails()->page()->newGroupBox("CTL 1 Func Global");
      editDetails()->page()->newStackControl(6);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "60", "System"); // function
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(6, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "42", "01");
      editDetails()->page()->addGroupBox(2, 0, 1, 1);

      editDetails()->page()->newGroupBox("EXP 1 Func Global");
      editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "70", "System"); // exp pdl sw
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "43", "01");
      editDetails()->page()->addGroupBox(2, 1, 1, 1);

      editDetails()->page()->newGroupBox("EXP 1 Sw Func Global");
      editDetails()->page()->newStackControl(7);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "64", "System"); // function
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(7, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "44", "01");
      editDetails()->page()->addGroupBox(2, 2, 1, 1);

      editDetails()->page()->newGroupBox("CTL 2 Func Global");
      editDetails()->page()->newStackControl(8);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "68", "System"); // function
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(8, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "45", "01");
      editDetails()->page()->addGroupBox(2, 3, 1, 1);

      editDetails()->page()->newGroupBox("CTL 3 Func Global");
      editDetails()->page()->newStackControl(9);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6C", "System"); // function
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(9, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "46", "01");
      editDetails()->page()->addGroupBox(2, 4, 1, 1);

      editDetails()->page()->newGroupBox("EXP 2 Func Global");
      editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "73", "System"); // function
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "00", "47", "01");
      editDetails()->page()->addGroupBox(2, 5, 1, 1);

      editDetails()->page()->newGroupBox("DOWN Func Global");
      editDetails()->page()->newStackControl(10);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3A", "System"); // function
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(10, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "03", "35", "01");
      editDetails()->page()->addGroupBox(2, 6, 1, 1);

      editDetails()->page()->newGroupBox("UP Func Global");
      editDetails()->page()->newStackControl(11);
      editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3E", "System"); // function
      editDetails()->page()->addStackControl();
      editDetails()->page()->insertStackField(11, 1, 0, 1, 1);
      editDetails()->page()->addSystemOverride(0, 0, 2, 1, "00", "03", "36", "01");
      editDetails()->page()->addGroupBox(2, 7, 1, 1);

      editDetails()->page()->newGroupBox("PREAMP SOLO");
      editDetails()->page()->addKnob(1, 0, 1, 1, "00", "03", "39", "System"); // Preamp Solo
      editDetails()->page()->addGroupBox(2, 8, 1, 1);


         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(0);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();


         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(1);
         editDetails()->page()->addStackField();


         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(2);
         editDetails()->page()->addStackField();



         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "07", "00", "53");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(3);
         editDetails()->page()->addStackField();


         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(4);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7A");
         editDetails()->page()->addStackField();


         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(5);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "7E");
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(6);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "63", "System"); // source mode
         editDetails()->page()->addStackField();


         editDetails()->page()->newStackField(7);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "67", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7); editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7); editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7); editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7); editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7); editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(7);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6B", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(8);  editDetails()->page()->addStackField();


         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "02", "6F", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(9);  editDetails()->page()->addStackField();


         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(10);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "3D", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addLabel(0, 0, 1, 1, "OD/DS SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addLabel(0, 0, 1, 1, "PREAMP SOLO");
         editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);  editDetails()->page()->addStackField();

         editDetails()->page()->newStackField(11);
         editDetails()->page()->addComboBox(0, 0, 1, 1, "00", "03", "41", "System"); // source mode
         editDetails()->page()->addStackField();

         editDetails()->addPage();
}
