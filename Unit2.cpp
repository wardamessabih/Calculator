//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit2.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;

double firstnum, secondnum, answer;
String op;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------




void __fastcall TForm2::NumberClick(TObject *Sender)
{
  TButton* b = ((TButton*)Sender);
  if(EditDisplay-> Text == "0")
  {
	EditDisplay-> Text = b->Caption;
  }
  else
  {
	  EditDisplay->Text = EditDisplay->Text + b -> Caption;
  }
}
//---------------------------------------------------------------------------

void __fastcall TForm2::OperatorClick(TObject *Sender)
{

	  TButton* b = ((TButton*)Sender);
	   firstnum =(EditDisplay->Text.ToDouble());
	   op = b->Caption;
       EditDisplay->Text="";
}
//---------------------------------------------------------------------------

void __fastcall TForm2::BtnEqualsClick(TObject *Sender)
{
  secondnum = (EditDisplay->Text.ToDouble());
  if (op == "+")
         {
		  answer = firstnum + secondnum;
			 EditDisplay->Text = answer;
		 }
  else if (op == "-")
         {
		  answer = firstnum - secondnum;
			 EditDisplay->Text = answer;
		 }


		 if (op == "*")
		 {
		  answer = firstnum * secondnum;
			 EditDisplay->Text = answer;
		 }

		 if (op == "/")
         {
		  answer = firstnum / secondnum;
			 EditDisplay->Text = answer;
		 }


  }
														 ;

//---------------------------------------------------------------------------

void __fastcall TForm2::btnCClick(TObject *Sender)
{
        	 EditDisplay->Text = "0";
}
//---------------------------------------------------------------------------

void __fastcall TForm2::BtnCEClick(TObject *Sender)
{
	 EditDisplay->Text = " ";

	 String f, s;
	  f=(firstnum);
	   s=(secondnum);
	  f=" ";
      s=" ";
}
//---------------------------------------------------------------------------

void __fastcall TForm2::BtnMPClick(TObject *Sender)
{
double q =  (EditDisplay->Text.ToDouble());
		 EditDisplay->Text=(-1 * q);
}


//---------------------------------------------------------------------------

void __fastcall TForm2::btnBSClick(TObject *Sender)
{
 int q = EditDisplay->Text.Length();

 if(q == 1)
 {
	EditDisplay->Text="0";
 }
 else
 {
	 String d =EditDisplay->Text.Delete(q,1);
	 EditDisplay->Text = d;
 }
}
//---------------------------------------------------------------------------

void __fastcall TForm2::BtnDotClick(TObject *Sender)
{
  if(! EditDisplay->Text.Pos("."))
  {
      EditDisplay->Text = EditDisplay->Text + ",";
  }
}
//---------------------------------------------------------------------------

