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

#include "stompbox_fx2.h"

stompbox_fx2::stompbox_fx2(QWidget *parent)
    : stompBox(parent)
{
    /* FX2 */
    setImage(":/images/fx2.png");
    setLSB("03", "00");
    setComboBox("03", "00", "4D", QRect(8, 31, 79, 13));
    setButton("03", "00", "4C");
    editDetails()->patchPos(1020, 586, "03", "00");
    setEditPages();
}

void stompbox_fx2::updateSignal()
{
    updateComboBox("03", "00", "4D");
    updateButton("03", "00", "4C");
    updateSwitch("03", "00", "4C");
}

void stompbox_fx2::setEditPages()
{
    editDetails()->page()->newGroupBox("Select");
    editDetails()->page()->newStackControl(0);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "03", "00", "4D", "large");
    editDetails()->page()->addStackControl();
    editDetails()->page()->addGroupBox(0, 0, 2, 1);
    editDetails()->page()->insertStackField(0, 0, 1, 3, 1);


    // Advanced Compressor
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "03", "00", "6F");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Advanced Compressor");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "70");
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "71");
    editDetails()->page()->addKnob(0, 2, 1, 1, "03", "00", "72");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "73");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    // Limiter
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "03", "00", "75");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Limitter");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "76");
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "77");
    editDetails()->page()->addKnob(0, 2, 1, 1, "03", "00", "78");
    editDetails()->page()->addKnob(0, 3, 1, 1, "03", "00", "79");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "7A");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // T-Wah
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter); //on/off
    editDetails()->page()->addComboBox(1, 0, 1, 1, "03", "00", "58", "bottom", Qt::AlignRight); // mode
    editDetails()->page()->addComboBox(2, 0, 1, 2, "03", "00", "59");  //polarity
    editDetails()->page()->addGroupBox(1, 0, 1, 1);

    editDetails()->page()->newGroupBox("Touch Wah");
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "5A"); //sense
    editDetails()->page()->addKnob(0, 2, 1, 1, "03", "00", "5B");  //freq
    editDetails()->page()->addKnob(0, 3, 1, 1, "03", "00", "5C");  //peak
    editDetails()->page()->addGroupBox(1, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    //editDetails()->page()->addKnob(0, 0, 1, 1, "03", "00", "5D"); //direct mix
    editDetails()->page()->addKnob(0, 1, 1, 1, "03", "00", "5E"); //effect level
    editDetails()->page()->addGroupBox(1, 2, 1, 1);
    editDetails()->page()->addStackField();

    // Graphic EQ
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGraphicEQ(0, 1, 2, 4, "03", "00", "7C");
    editDetails()->page()->addGroupBox(0, 0, 2, 4);
    editDetails()->page()->addStackField();

    // Parametric EQ
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addParaEQ(0, 1, 2, 4, "04", "00", "08");
    editDetails()->page()->addGroupBox(0, 0, 2, 4);
    editDetails()->page()->addStackField();

    // Tone Modify
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "04", "00", "14");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Tone Modify");
    editDetails()->page()->addKnob(0, 3, 1, 1, "04", "00", "15");
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "16");
    editDetails()->page()->addKnob(0, 2, 1, 1, "04", "00", "17");;
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "18");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    // Guitar Sim
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "04", "00", "1A");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Guitar Simulator");
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "1B");
    editDetails()->page()->addKnob(0, 2, 1, 1, "04", "00", "1C");
    editDetails()->page()->addKnob(0, 3, 1, 1, "04", "00", "1E");;
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "1D");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    // AC Guitar Sim
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("AC Guitar Simulator");
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "1F"); //high
    editDetails()->page()->addKnob(0, 2, 1, 1, "10", "00", "20"); //body
    editDetails()->page()->addKnob(0, 3, 1, 1, "10", "00", "21"); //low
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "23"); //level
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // Slow Gear
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Slow Gear");
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "20");
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "21");
    editDetails()->page()->addKnob(0, 2, 1, 1, "04", "00", "22");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();


    // Octaver
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Octave", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "3E");
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "3D");
    editDetails()->page()->addKnob(0, 2, 1, 1, "04", "00", "3F");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // Pitch Shifter
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    //editDetails()->page()->addComboBox(1, 0, 1, 1, "04", "00", "41");
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Pitch Shifter");
    editDetails()->page()->newGroupBox("Voice");
    //editDetails()->page()->addComboBox(0, 0, 1, 1, "04", "00", "42");
    editDetails()->page()->addKnob(1, 0, 1, 1, "04", "00", "45", "normal","right", 120);
    editDetails()->page()->addKnob(0, 1, 2, 1, "04", "00", "43");
    editDetails()->page()->addKnob(0, 2, 2, 1, "04", "00", "44");
    editDetails()->page()->addGroupBox(0, 0, 2, 1);
    editDetails()->page()->addKnob(1, 1, 1, 1, "04", "00", "4E");
    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "47");
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "4F");
    editDetails()->page()->addGroupBox(0, 2, 2, 1);
    editDetails()->page()->addStackField();


    // Harmonizer
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addKnob(2, 0, 1, 1, "07", "00", "18", "normal","bottom", 80); //master key
    editDetails()->page()->addGroupBox(0, 0, 2, 1);


    editDetails()->page()->newGroupBox("Harmonist");
    editDetails()->page()->newGroupBox("Voice");
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "52", "normal","bottom", 80);
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "53", "normal","bottom", 80);
    editDetails()->page()->addGroupBox(0, 0, 2, 1);
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "5A", "normal","bottom", 80);
    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "55");
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "5B");
    editDetails()->page()->addGroupBox(0, 2, 2, 1);
    editDetails()->page()->addStackField();

    //OVERTONE
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter); //on/off
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Over Tone");
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "37"); //detune
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "38"); //tone
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "39"); //lower level
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "3A"); //upper level
    editDetails()->page()->addKnob(0, 2, 1, 1, "10", "00", "3B"); //direct mix
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    //FEEDBACKER
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter); //on/off
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Feedbacker");
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "58"); //depth
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "5F"); //trigger
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();


    // Acoustic Processor
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "04", "00", "79");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Acoustic Processor");
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "7A");
    editDetails()->page()->addKnob(0, 1, 1, 1, "04", "00", "7B");
    //editDetails()->page()->addKnob(0, 2, 1, 1, "04", "00", "7C", "normal","bottom", 80);
    editDetails()->page()->addKnob(0, 3, 1, 1, "04", "00", "7D");
    editDetails()->page()->addKnob(0, 4, 1, 1, "04", "00", "7E");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "04", "00", "7F");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // Phaser
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 1, "05", "00", "01");
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Phaser");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "02", "normal","bottom", 120);
    //editDetails()->page()->addKnob(1, 0, 1, 1, "05", "00", "06", "normal","right", 120);
    editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "04");
    editDetails()->page()->addKnob(0, 2, 1, 1, "05", "00", "05");
    editDetails()->page()->addKnob(0, 3, 1, 1, "05", "00", "03", "normal","bottom", 80);
    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "07");
    //editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "08");
    editDetails()->page()->addGroupBox(0, 2, 2, 1);
    editDetails()->page()->addStackField();


    // Flanger
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Flanger");
    editDetails()->page()->addKnob(0, 0, 1, 3, "05", "00", "0A", "normal","right", 120);
    editDetails()->page()->addKnob(1, 0, 1, 1, "05", "00", "0B");
    editDetails()->page()->addKnob(1, 1, 1, 1, "05", "00", "0C");
    editDetails()->page()->addKnob(1, 2, 1, 1, "05", "00", "0D");
    //editDetails()->page()->addKnob(1, 3, 1, 1, "05", "00", "0E");
    editDetails()->page()->addGroupBox(0, 1, 2, 1);

    editDetails()->page()->newGroupBox("Filter");
    editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "0F");
    editDetails()->page()->addGroupBox(0, 2, 2, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "10");
    //editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "11");
    editDetails()->page()->addGroupBox(0, 3, 2, 1);
    editDetails()->page()->addStackField();


    // Tremolo
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Tremelo");
    editDetails()->page()->newGroupBox("Wave");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "13");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);
    editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "14", "normal","right", 120);
    editDetails()->page()->addKnob(0, 2, 1, 1, "05", "00", "15");
    editDetails()->page()->addKnob(0, 3, 1, 1, "05", "00", "16");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();


    // Rotary
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addComboBox(1, 0, 1, 3, "05", "00", "18");
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Rotary 1");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "19", "normal","right", 120);
    editDetails()->page()->addKnob(1, 0, 1, 1, "05", "00", "1A", "normal","right", 120);
    //editDetails()->page()->addKnob(0, 1, 2, 1, "05", "00", "1B");
    //editDetails()->page()->addKnob(0, 2, 2, 1, "05", "00", "1C");
    editDetails()->page()->addKnob(0, 3, 2, 1, "05", "00", "1D");
    editDetails()->page()->addKnob(0, 4, 2, 1, "05", "00", "1E");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();

    // Uni-V
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Uni-V");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "20", "normal","right", 120);
    editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "21");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "22");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();


    // Vibrato
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Vibrato");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "31", "normal","right", 120);
    editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "32");

    editDetails()->page()->newGroupBox("Trigger");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "05", "00", "33", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 2, 1, 1);

    //editDetails()->page()->addKnob(0, 3, 1, 1, "05", "00", "34");
    editDetails()->page()->addKnob(0, 4, 1, 1, "05", "00", "35");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);
    editDetails()->page()->addStackField();


    //CHORUS
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 2, 1);

    editDetails()->page()->newGroupBox("Chorus");
    editDetails()->page()->addComboBox(0, 0, 1, 1, "10", "00", "60");
    editDetails()->page()->addKnob(1, 0, 1, 1, "10", "00", "61", "normal","bottom", 80);
    editDetails()->page()->addKnob(1, 1, 1, 1, "10", "00", "62");
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox(tr("Filter"));
    editDetails()->page()->addKnob(0, 0, 1, 1, "10", "00", "64");
    editDetails()->page()->addKnob(0, 1, 1, 1, "10", "00", "65");
    editDetails()->page()->addGroupBox(1, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(1, 0, 1, 1, "10", "00", "66"); //effect
    editDetails()->page()->addGroupBox(0, 2, 2, 1);
    editDetails()->page()->addStackField();



    // Sub Delay
    editDetails()->page()->newStackField(0);
    editDetails()->page()->newGroupBox("Effect", Qt::AlignTop | Qt::AlignHCenter);
    editDetails()->page()->addSwitch(0, 0, 1, 1, "03", "00", "4C", "middle", Qt::AlignCenter);
    editDetails()->page()->addGroupBox(0, 0, 1, 1);

    editDetails()->page()->newGroupBox("Sub Delay");
    editDetails()->page()->newStackControl(1);
    editDetails()->page()->addComboBox(0, 0, 1, 1, "05", "00", "4F");
    editDetails()->page()->addStackControl();
    editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "50", "normal","right", 120);
    editDetails()->page()->addKnob(0, 2, 1, 1, "05", "00", "52");
    editDetails()->page()->addKnob(0, 3, 1, 1, "05", "00", "53");
    editDetails()->page()->insertStackField(1, 0, 4, 1, 1);
    editDetails()->page()->addGroupBox(0, 1, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "54");
    editDetails()->page()->addKnob(0, 1, 1, 1, "05", "00", "55");
    editDetails()->page()->addGroupBox(0, 2, 1, 1);
    editDetails()->page()->addStackField();

    editDetails()->page()->newStackField(1);
    editDetails()->page()->addStackField();
    editDetails()->page()->newStackField(1);
    editDetails()->page()->addKnob(0, 0, 1, 1, "05", "00", "56");
    editDetails()->page()->addStackField();


    editDetails()->addPage();
}
