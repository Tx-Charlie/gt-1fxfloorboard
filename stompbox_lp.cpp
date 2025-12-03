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

#include "stompbox_lp.h"

stompbox_lp::stompbox_lp(QWidget *parent)
    : stompBox(parent)
{
    /* LOOP */
    setImage(":/images/lp.png");
    setLSB("00", "00");
    setKnob1("00", "04", "02");
    setKnob2("00", "04", "03");
    setComboBox("00", "04", "01");
    setButton("00", "04", "00");
    //editDetails()->patchPos(1884, 8, "06", "55");
    setEditPages();
}

void stompbox_lp::updateSignal()
{
    updateKnob1("00", "04", "02");
    updateKnob2("00", "04", "03");
    updateComboBox("00", "04", "01");
    updateButton("00", "04", "00");
    updateSwitch("00", "04", "00");
}

void stompbox_lp::setEditPages()
{
    QString text = tr("***NOTE*** S/R LOOP settings are GLOBAL and changes are automatically written to GT-1");
    editDetails()->page()->addLabel(0, 0, 1, 3, text);
    editDetails()->page()->newGroupBox("Effect");
    editDetails()->page()->addSwitch(0, 0, 1, 1, "00", "04", "00", "System", Qt::AlignCenter); //on/off
    editDetails()->page()->addComboBox(1, 0, 1, 1, "00", "04", "01", "System"); //mode
    editDetails()->page()->addGroupBox(1, 0, 1, 1);

    editDetails()->page()->newGroupBox("Level");
    editDetails()->page()->addKnob(0, 0, 1, 1, "00", "04", "02", "System"); //send
    editDetails()->page()->addKnob(0, 1, 1, 1, "00", "04", "03", "System"); //return
    editDetails()->page()->addGroupBox(1, 1, 1, 1);

    editDetails()->addPage();
}
