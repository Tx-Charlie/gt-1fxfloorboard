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

#include "stompbox_ch_a.h"

stompbox_ch_a::stompbox_ch_a(QWidget *parent)
    : stompBox(parent)
{
    /* CHANNEL_A PREAMP*/
    setImage(":/images/ch_a.png");
    setLSB("00", "50");
    setButton("00", "00", "50");
    setComboBox("00", "00", "51");
    setKnob1("00", "00", "52");
    setKnob2("00", "00", "58");
    editDetails()->patchPos(182, 64, "00", "50");
    setEditPages();
}

void stompbox_ch_a::updateSignal()
{
    updateButton("00", "00", "50");
    updateComboBox("00", "00", "51");
    updateKnob1("00", "00", "52");
    updateKnob2("00", "00", "58");
    updateSwitch("00", "00", "50");
    updateSwitch("00", "00", "5B");
}

void stompbox_ch_a::setEditPages()
{
    // CHANNEL A
    editDetails()->page()->newGroupBox(tr("Channel A"));

    editDetails()->page()->newGroupBox(tr("Pre Amp"));
    editDetails()->page()->addSwitch(0, 0, 1, 1, "00", "00", "50", "middle", Qt::AlignCenter);
    editDetails()->page()->newStackControl(0);
    editDetails()->page()->addComboBox(0, 1, 1, 1, "00", "00", "51", "large");        //pre type
    editDetails()->page()->addStackControl();
    editDetails()->page()->addKnob(0, 2, 2, 1, "00", "00", "52", "turbo");   // gain
    editDetails()->page()->addKnob(0, 3, 2, 1, "00", "00", "54");            //bass
    editDetails()->page()->addKnob(0, 4, 2, 1, "00", "00", "55");            // mid
    editDetails()->page()->addKnob(0, 5, 2, 1, "00", "00", "56");            // treble
    editDetails()->page()->addKnob(0, 6, 2, 1, "00", "00", "57");            // presence
    editDetails()->page()->insertStackField(0, 0, 7, 2, 1);                  //bright
    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox(tr("Speaker"));
     editDetails()->page()->addComboBox(0, 1, 1, 1, "00", "00", "5D", "large");        //spkr type
    editDetails()->page()->addGroupBox(0, 2, 4, 1);

    editDetails()->page()->newGroupBox(tr("Pre Amp"));
    editDetails()->page()->addKnob(0, 0, 3, 1, "00", "00", "58");            // effect level
    editDetails()->page()->addGroupBox(0, 3, 4, 1);

    editDetails()->page()->addGroupBox(0, 0, 4, 1);

    editDetails()->page()->newStackField(0);  //1 bright
    editDetails()->page()->addSwitch(0, 0, 2, 1, "00", "00", "59", "middle", Qt::AlignCenter);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //2 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //3 bright
    editDetails()->page()->addSwitch(0, 0, 2, 1, "00", "00", "59", "middle", Qt::AlignCenter);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //4 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //5 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //6 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //7 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //8 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //9 bright
    editDetails()->page()->addSwitch(0, 0, 2, 1, "00", "00", "59", "middle", Qt::AlignCenter);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //10 bright
    editDetails()->page()->addSwitch(0, 0, 2, 1, "00", "00", "59", "middle", Qt::AlignCenter);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //11 bright
    editDetails()->page()->addSwitch(0, 0, 2, 1, "00", "00", "59", "middle", Qt::AlignCenter);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //12 bright
    editDetails()->page()->addSwitch(0, 0, 2, 1, "00", "00", "59", "middle", Qt::AlignCenter);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //13 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //14 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //15 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //16 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //17 bright
    editDetails()->page()->addSwitch(0, 0, 2, 1, "00", "00", "59", "middle", Qt::AlignCenter);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //18 bright
    editDetails()->page()->addSwitch(0, 0, 2, 1, "00", "00", "59", "middle", Qt::AlignCenter);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //19 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //20 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //21 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //22 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //23 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //24 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //25 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //26 bright
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(0);  //27 bright
    editDetails()->page()->addStackField();



    editDetails()->addPage();
}
