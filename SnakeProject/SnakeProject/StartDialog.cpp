#include "StartDialog.h"

//(*InternalHeaders(StartDialog)
#include <wx/bitmap.h>
#include <wx/image.h>
#include <wx/intl.h>
#include <wx/string.h>
//*)

//(*IdInit(StartDialog)
const long StartDialog::ID_STATICBITMAP1 = wxNewId();
const long StartDialog::ID_BUTTON1 = wxNewId();
//*)

#undef _
#define _(s) wxString::FromUTF8 (s)
BEGIN_EVENT_TABLE(StartDialog,wxDialog)
	//(*EventTable(StartDialog)
	//*)
END_EVENT_TABLE()

StartDialog::StartDialog(wxWindow* parent,wxWindowID id)
{
	//(*Initialize(StartDialog)
	wxFlexGridSizer* FlexGridSizer1;

	Create(parent, wxID_ANY, _("Snake"), wxDefaultPosition, wxDefaultSize, wxDEFAULT_DIALOG_STYLE, _T("wxID_ANY"));
	FlexGridSizer1 = new wxFlexGridSizer(3, 1, 0, 0);
	StaticBitmap1 = new wxStaticBitmap(this, ID_STATICBITMAP1, wxBitmap(wxImage(_T("Bitmaps\\SnakeLogo.png")).Rescale(wxSize(335,330).GetWidth(),wxSize(335,330).GetHeight())), wxDefaultPosition, wxSize(335,330), 0, _T("ID_STATICBITMAP1"));
	FlexGridSizer1->Add(StaticBitmap1, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	Button1 = new wxButton(this, ID_BUTTON1, _("START"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON1"));
	FlexGridSizer1->Add(Button1, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	SetSizer(FlexGridSizer1);
	FlexGridSizer1->Fit(this);
	FlexGridSizer1->SetSizeHints(this);

	Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&StartDialog::OnButton1Click);
	//*)
	SetIcon(wxICON(aaaa));
}

StartDialog::~StartDialog()
{
	//(*Destroy(StartDialog)
	//*)
}

#include "SnakeProjectMain.h"

void StartDialog::OnButton1Click(wxCommandEvent& event)
{
    auto snake = new SnakeProjectDialog(this);
    snake->ShowModal();
    delete snake;
    Close();
}

void StartDialog::OnChoice1Select(wxCommandEvent& event)
{
}
