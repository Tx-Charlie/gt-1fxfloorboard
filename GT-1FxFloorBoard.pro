#############################################################################
##
## Copyright (C) 2007~2020 Colin Willcocks.
## Copyright (C) 2005~2007 Uco Mesdag. 
## All rights reserved.
##
## This file is part of "GT-1 Fx FloorBoard".
##
## This program is free software; you can redistribute it and/or modify
## it under the terms of the GNU General Public License as published by
## the Free Software Foundation; either version 2 of the License, or
## (at your option) any later version.
##
## This program is distributed in the hope that it will be useful,
## but WITHOUT ANY WARRANTY; without even the implied warranty of
## MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
## GNU General Public License for more details.
##
## You should have received a copy of the GNU General Public License along
## with this program; if not, write to the Free Software Foundation, Inc.,
## 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA.
##
#############################################################################

cache()
TEMPLATE = app
#CONFIG += static
CONFIG += embed_manifest_exe
CONFIG += release
TARGET = "GT-1FxFloorBoard"
DESTDIR = ./packager
	OBJECTS_DIR += release
	UI_DIR += ./generatedfiles
	MOC_DIR += ./generatedfiles/release
INCLUDEPATH += ./generatedfiles \
    ./generatedfiles/release \
    .
    
TRANSLATIONS = language_fr.ts \
               language_ge.ts \
               language_ch.ts
               
CODECFORTR = UTF-8

DEPENDPATH += .
QT += xml
QT += widgets
QT += printsupport

#Platform dependent file(s)
win32-g++:contains(QMAKE_HOST.arch, x86):{
       message("x86 build")

       ## Windows x86 (32bit) specific build here
       exists("C:\Qt\gt-1fxfloorboard\windows\WinMM.Lib")
               {	# <-- Change the path to WinMM.Lib here!
                   LIBS += C:\Qt\gt-1fxfloorboard\windows\WinMM.Lib	# <-- Change the path here also!
               }
       message(Including Windows 32 specific headers and sources...)
}
win32:contains(QMAKE_HOST.arch, x86_64):{
       message("x86_64 build")

       ## Windows x86_64 (64bit) specific build here
       exists("C:\Qt\gt-1\win64\WinMM.Lib")
               {	# <-- Change the path to WinMM.Lib here!
                   LIBS += C:\Qt\gt-1\win64\WinMM.Lib	# <-- Change the path here also!
               }
       message(Including Windows 64 specific headers and sources...)
}
linux-g++{
        LIBS += -lasound
        message("Please install the ALSA Audio System packages if not present")
        message(Including Linux specific headers and sources...)
}
linux-g++-64{
        LIBS += -lasound
        message("ALSA LIBRARIES SHOULD BE INSTALLED or ERROR will Occur")
        message("Please install the ALSA Audio System packages if not present")
        message(Including Linux specific headers and sources...)
}
macx{
        LIBS += -framework CoreMidi -framework CoreAudio -framework CoreFoundation
        message("X-Code LIBRARIES SHOULD BE INSTALLED or ERROR will Occur")
        message("Please install the X-Code Audio System packages if not present")
        ICON = GT-1FxFloorBoard.icns
        message(Including Mac OS X specific headers and sources...)
}
android{
        message(Including Android specific headers and sources...)
DEPENDPATH += .
QT += androidextras
        message("Special Android build messages !!")  
}


#Include file(s)
include(GT-1FxFloorBoard.pri)

#Windows resource file
win32:RC_FILE = GT-1FxFloorBoard.rc


OTHER_FILES += \
    android/AndroidManifest.xml

DISTFILES += \


