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

#include "stompbox_fx1.h"

stompbox_fx1::stompbox_fx1(QWidget *parent)
    : stompBox(parent)
{
    /* FX1 */
    setImage(":/images/fx1.png");
    setLSB("01", "00");
    setComboBox("01", "00", "41", QRect(8, 35, 79, 13));
    setButton("01", "00", "40");
    editDetails()->patchPos(432, 588, "01", "40");
    setEditPages();
}

void stompbox_fx1::updateSignal()
{
    updateComboBox("01", "00", "41");
    updateButton("01", "00", "40");
    updateSwitch("01", "00", "40");
}

void stompbox_fx1::setEditPages()
{
    editDetails()->page()->newGroupBox("Select");
    editDetails()->page()->newStackControl(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "01", "00", "41", "large");
    editDetails()->page()->addStackControl();
    editDetails()->page()->addGroupBox(0, 0, 2, 1);
    editDetails()->page()->insertStackField(0, 0, 1, 3, 1);

    // Advanced Compressor
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "01", "00", "63");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Advanced Compressor");
    editDetails()->page()->addKnob(0, 0, 1, 1, "01", "00", "64");
    editDetails()->page()->addKnob(0, 1, 1, 1, "01", "00", "65");
    editDetails()->page()->addKnob(0, 2, 1, 1, "01", "00", "66");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "01", "00", "67");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    // Limiter
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "01", "00", "69");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Limitter");
    editDetails()->page()->addKnob(0, 0, 1, 1, "01", "00", "6A");
    editDetails()->page()->addKnob(0, 1, 1, 1, "01", "00", "6B");
    editDetails()->page()->addKnob(0, 2, 1, 1, "01", "00", "6C");
    editDetails()->page()->addKnob(0, 3, 1, 1, "01", "00", "6D");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "01", "00", "6E");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    // T-Wah
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter); //on/off
    editDetails()->page()->addComboBox(1, 0, 1, 1, "01", "00", "4C", "bottom", Qt::AlignRight); // mode
    editDetails()->page()->addComboBox(2, 0, 1, 2, "01", "00", "4D");  //polarity
    editDetails()->page()->addGroupBox(1, 0, 1, 1);

    editDetails()->page()->newGroupBox("Touch Wah");
    editDetails()->page()->addKnob(0, 1, 1, 1, "01", "00", "4E"); //sense
    editDetails()->page()->addKnob(0, 2, 1, 1, "01", "00", "4F");  //freq
    editDetails()->page()->addKnob(0, 3, 1, 1, "01", "00", "50");  //peak
    editDetails()->page()->addGroupBox(1, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    //editDetails()->page()->addKnob(0, 0, 1, 1, "01", "00", "52"); //direct mix
    editDetails()->page()->addKnob(0, 1, 1, 1, "01", "00", "51"); //effect level
    editDetails()->page()->addGroupBox(1, 2, 1, 1);
    editDetails()->page()->addStackField();

    // Graphic EQ
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGraphicEQ(0, 1, 2, 4, "01", "00", "70");
    editDetails()->page()->addGroupBox(0, 0, 2, 4);
    editDetails()->page()->addStackField();

    // Parametric EQ
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addParaEQ(0, 1, 2, 4, "01", "00", "7C");
    editDetails()->page()->addGroupBox(0, 0, 2, 4);
    editDetails()->page()->addStackField();

    // Tone Modify
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "02", "00", "08");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Tone Modify");
    editDetails()->page()->addKnob(0, 3, 1, 1, "02", "00", "09");
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "0A");
    editDetails()->page()->addKnob(0, 2, 1, 1, "02", "00", "0B");;
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "0C");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    // Guitar Sim
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "02", "00", "0E");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Guitar Simulator");
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "0F");
    editDetails()->page()->addKnob(0, 2, 1, 1, "02", "00", "10");
    editDetails()->page()->addKnob(0, 3, 1, 1, "02", "00", "12");;
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "11");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    // AC Guitar Sim
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("AC Guitar Simulator");
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "10"); //high
    editDetails()->page()->addKnob(0, 2, 1, 1, "10", "00", "11"); //body
    editDetails()->page()->addKnob(0, 3, 1, 1, "10", "00", "12"); //low
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "14"); //level
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // Slow Gear
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Slow Gear");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "14");
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "15");
    editDetails()->page()->addKnob(0, 2, 1, 1, "02", "00", "16");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    // Octaver
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Octave", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "32");
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "31");
    editDetails()->page()->addKnob(0, 2, 1, 1, "02", "00", "33");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // Pitch Shifter
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    //editDetails()->page()->addComboBox(1, 0, 1, 1, "02", "00", "35");
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Pitch Shifter");
    editDetails()->page()->newGroupBox("Voice");
    //editDetails()->page()->addComboBox(0, 0, 1, 1, "02", "00", "36");
    editDetails()->page()->addKnob(1, 0, 1, 1, "02", "00", "39", "normal","bottom", 120);
    editDetails()->page()->addKnob(0, 1, 2, 1, "02", "00", "37");
    editDetails()->page()->addKnob(0, 2, 2, 1, "02", "00", "38");
    editDetails()->page()->addGroupBox(0, 0, 3, 1);
    editDetails()->page()->addKnob(1, 1, 1, 1, "02", "00", "42");
    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "3B");
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "43");
    editDetails()->page()->addGroupBox(0, 2, 2, 1);
    editDetails()->page()->addStackField();

    // Harmonizer
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addKnob(2, 0, 1, 1, "07", "00", "18", "normal","bottom", 80);
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Harmonist");
    editDetails()->page()->newGroupBox("Voice");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "46");
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "47", "normal","bottom", 80);
    editDetails()->page()->addGroupBox(0, 0, 2, 1);
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "4E", "normal","bottom", 80);
    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "49");
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "4F");
    editDetails()->page()->addGroupBox(0, 2, 2, 1);
    editDetails()->page()->addStackField();


    //OVERTONE
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter); //on/off
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Over Tone");
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "3F"); //detune
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "40"); //tone
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "41"); //lower level
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "42"); //upper level
    editDetails()->page()->addKnob(0, 2, 1, 1, "10", "00", "43"); //direct mix
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    //FEEDBACKER
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter); //on/off
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Feedbacker");
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "46"); //depth
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "4D"); //trigger
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();


    // Acoustic Processor
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "02", "00", "6D");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Acoustic Processor");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "6E");
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "6F");
    //editDetails()->page()->addKnob(0, 2, 1, 1, "02", "00", "70", "normal","bottom", 80);
    editDetails()->page()->addKnob(0, 3, 1, 1, "02", "00", "71");
    editDetails()->page()->addKnob(0, 4, 1, 1, "02", "00", "72");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "73");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // Phaser
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "02", "00", "75");
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Phaser");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "76", "normal","bottom", 120);
    //editDetails()->page()->addKnob(1, 0, 1, 1, "02", "00", "7A", "normal","right", 120);
    editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "78");
    editDetails()->page()->addKnob(0, 2, 1, 1, "02", "00", "79");
    editDetails()->page()->addKnob(0, 3, 1, 1, "02", "00", "77", "normal","bottom", 80);

    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "02", "00", "7B");
    //editDetails()->page()->addKnob(0, 1, 1, 1, "02", "00", "7C");
    editDetails()->page()->addGroupBox(0, 2, 2, 1);
    editDetails()->page()->addStackField();


    // Flanger
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Flanger");
    editDetails()->page()->addKnob(0, 0, 1, 3, "02", "00", "7E", "normal","right", 120);
    editDetails()->page()->addKnob(1, 0, 1, 1, "02", "00", "7F");
    editDetails()->page()->addKnob(1, 1, 1, 1, "03", "00", "00");
    editDetails()->page()->addKnob(1, 2, 1, 1, "03", "00", "01");
    //editDetails()->page()->addKnob(1, 3, 1, 1, "03", "00", "02");
    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox("Filter");
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "03");
    editDetails()->page()->addGroupBox(0, 2, 2, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "04");
    //editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "05");
    editDetails()->page()->addGroupBox(0, 3, 2, 1);
    editDetails()->page()->addStackField();


    // Tremolo
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Tremelo");
    editDetails()->page()->newGroupBox("Wave");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "07");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "08", "normal","right", 120);
    editDetails()->page()->addKnob(0, 2, 1, 1, "03", "00", "09");
    editDetails()->page()->addKnob(0, 3, 1, 1, "03", "00", "0A");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();


    // Rotary
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 3, "03", "00", "0C");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Rotary");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "0D", "normal","right", 120);
    editDetails()->page()->addKnob(1, 0, 1, 1, "03", "00", "0E", "normal","right", 120);
    //editDetails()->page()->addKnob(0, 1, 2, 1, "03", "00", "0F");
    //editDetails()->page()->addKnob(0, 2, 2, 1, "03", "00", "10");
    editDetails()->page()->addKnob(0, 3, 2, 1, "03", "00", "11");
    editDetails()->page()->addKnob(0, 4, 2, 1, "03", "00", "12");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    // Uni-V
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Uni-V");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "14", "normal","right", 120);
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "15");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "16");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // Vibrato
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Vibrato");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "25", "normal","right", 120);
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "26");

    editDetails()->page()->newGroupBox("Trigger");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "27", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 2, 1, 1);

    //editDetails()->page()->addKnob(0, 3, 1, 1, "03", "00", "28");
    editDetails()->page()->addKnob(0, 4, 1, 1, "03", "00", "29");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();



    //CHORUS
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Chorus");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "4E");
    editDetails()->page()->addKnob(1, 0, 1, 1, "10", "00", "4F", "normal","bottom", 80);
    editDetails()->page()->addKnob(1, 1, 1, 1, "10", "00", "50");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox(tr("Filter"));
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "52");
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "53");
    editDetails()->page()->addGroupBox(1, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(1, 0, 1, 1, "10", "00", "54"); //effect
    editDetails()->page()->addGroupBox(0, 2, 2, 1);
    editDetails()->page()->addStackField();



    // Sub Delay
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "01", "00", "40", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Sub Delay");
    editDetails()->page()->newStackControl(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "03", "00", "43");
    editDetails()->page()->addStackControl();
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "44", "normal","right", 120);
    editDetails()->page()->addKnob(0, 2, 1, 1, "03", "00", "46");
    editDetails()->page()->addKnob(0, 3, 1, 1, "03", "00", "47");
    editDetails()->page()->insertStackField(1, 0, 4, 1, 1);
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "48");
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "49");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addStackField();
    editDetails()->page()->newStackField(1);
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "4A");
    editDetails()->page()->addStackField();


    editDetails()->addPage();
}
