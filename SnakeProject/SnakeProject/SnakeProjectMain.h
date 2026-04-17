/***************************************************************
 * Name:      SnakeProjectMain.h
 * Purpose:   Defines Application Frame
 * Author:     ()
 * Created:   2024-05-21
 * Copyright:  ()
 * License:
 **************************************************************/

#ifndef SNAKEPROJECTMAIN_H
#define SNAKEPROJECTMAIN_H
#include <vector>
#include "snake.h"
#include <conio.h>
//(*Headers(SnakeProjectDialog)
#include <wx/button.h>
#include <wx/dialog.h>
#include <wx/panel.h>
#include <wx/sizer.h>
#include <wx/statbmp.h>
#include <wx/stattext.h>
#include <wx/timer.h>
//*)

class SnakeProjectDialog: public wxDialog
{
    public:

        SnakeProjectDialog(wxWindow* parent,wxWindowID id = -1);
        virtual ~SnakeProjectDialog();
        void gamestart();
    private:

        //(*Handlers(SnakeProjectDialog)
        void OnQuit(wxCommandEvent& event);
        void OnAbout(wxCommandEvent& event);
        void OnPanel1Paint(wxPaintEvent& event);
        void OnInit(wxInitDialogEvent& event);
        void OnButton1Click(wxCommandEvent& event);
        void OnPanel1KeyDown(wxKeyEvent& event);
        void OnPanel1LeftDown(wxMouseEvent& event);
        void OnPanel1Paint1(wxPaintEvent& event);
        void OnButton1Click1(wxCommandEvent& event);
        void OnTimer1Trigger(wxTimerEvent& event);
        void OnButton1Click2(wxCommandEvent& event);
        //*)

        //(*Identifiers(SnakeProjectDialog)
        static const long ID_STATICBITMAP1;
        static const long ID_PANEL1;
        static const long ID_BUTTON1;
        static const long ID_STATICTEXT1;
        static const long ID_TIMER1;
        //*)

        //(*Declarations(SnakeProjectDialog)
        wxButton* Button1;
        wxPanel* Panel1;
        wxStaticBitmap* StaticBitmap1;
        wxStaticText* StaticText1;
        wxTimer Timer1;
        //*)
        DECLARE_EVENT_TABLE();
        std::vector <wxStaticBitmap*> Bmaps;
        wxStaticBitmap* owoc;
        game gra;
        snake waz;
};

#endif // SNAKEPROJECTMAIN_H
