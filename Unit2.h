//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
//---------------------------------------------------------------------------
class TForm2 : public TForm
{
__published:	// Composants gérés par l'EDI
	TEdit *EditDisplay;
	TButton *btnBS;
	TButton *BtnCE;
	TButton *btnC;
	TButton *BtnMP;
	TButton *Btn7;
	TButton *Btn8;
	TButton *Btn9;
	TButton *BtnAdd;
	TButton *Btn4;
	TButton *Btn5;
	TButton *Btn6;
	TButton *BtnSub;
	TButton *Btn1;
	TButton *Btn2;
	TButton *Btn3;
	TButton *BtnMulti;
	TButton *Button17;
	TButton *BtnDot;
	TButton *BtnEquals;
	TButton *Button20;
	void __fastcall NumberClick(TObject *Sender);
	void __fastcall OperatorClick(TObject *Sender);
	void __fastcall BtnEqualsClick(TObject *Sender);
	void __fastcall btnCClick(TObject *Sender);
	void __fastcall BtnCEClick(TObject *Sender);
	void __fastcall BtnMPClick(TObject *Sender);
	void __fastcall btnBSClick(TObject *Sender);
	void __fastcall BtnDotClick(TObject *Sender);
private:	// Déclarations utilisateur
public:		// Déclarations utilisateur
	__fastcall TForm2(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------
#endif
