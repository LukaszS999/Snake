#ifndef STARTDIALOG_H
#define STARTDIALOG_H
#include "SnakeProjectMain.h"
//(*Headers(StartDialog)
#include <wx/button.h>
#include <wx/dialog.h>
#include <wx/sizer.h>
#include <wx/statbmp.h>
//*)

class StartDialog: public wxDialog
{
	public:

		StartDialog(wxWindow* parent,wxWindowID id=wxID_ANY);
		virtual ~StartDialog();

		//(*Declarations(StartDialog)
		wxButton* Button1;
		wxStaticBitmap* StaticBitmap1;
		//*)

	protected:

		//(*Identifiers(StartDialog)
		static const long ID_STATICBITMAP1;
		static const long ID_BUTTON1;
		//*)

	private:

		//(*Handlers(StartDialog)
		void OnButton1Click(wxCommandEvent& event);
		void OnChoice1Select(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
