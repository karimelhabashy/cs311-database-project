#pragma once
#include <exception>
#include "aircraft.h"
#include "Adminpanel.h"

using namespace System::Data::SqlClient;

namespace Airlinesystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Addaircraft
	/// </summary>
	public ref class Addaircraft : public System::Windows::Forms::Form
	{
	public:
		Addaircraft(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Addaircraft()
		{
			if (components)
			{
				delete components;
			}
		}

	protected:


	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ dbSSN;



	private: System::Windows::Forms::TextBox^ dbname;


	private: System::Windows::Forms::TextBox^ dbcapacity;
	private: System::Windows::Forms::TextBox^ dbdate;


	private: System::Windows::Forms::TextBox^ dbmodel;

	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;






	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Addaircraft::typeid));
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->dbSSN = (gcnew System::Windows::Forms::TextBox());
			this->dbname = (gcnew System::Windows::Forms::TextBox());
			this->dbcapacity = (gcnew System::Windows::Forms::TextBox());
			this->dbdate = (gcnew System::Windows::Forms::TextBox());
			this->dbmodel = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label6->Location = System::Drawing::Point(55, 379);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(264, 35);
			this->label6->TabIndex = 46;
			this->label6->Text = L"Manfucture name";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(587, 294);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(234, 35);
			this->label5->TabIndex = 45;
			this->label5->Text = L"Enter Your SSN";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(587, 194);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(138, 35);
			this->label1->TabIndex = 44;
			this->label1->Text = L"Capacity";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(55, 294);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(252, 35);
			this->label2->TabIndex = 43;
			this->label2->Text = L"Manfucture Date";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(55, 194);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(99, 35);
			this->label4->TabIndex = 42;
			this->label4->Text = L"Model";
			this->label4->Click += gcnew System::EventHandler(this, &Addaircraft::label4_Click);
			// 
			// dbSSN
			// 
			this->dbSSN->Location = System::Drawing::Point(860, 294);
			this->dbSSN->Multiline = true;
			this->dbSSN->Name = L"dbSSN";
			this->dbSSN->Size = System::Drawing::Size(198, 40);
			this->dbSSN->TabIndex = 39;
			// 
			// dbname
			// 
			this->dbname->Location = System::Drawing::Point(350, 374);
			this->dbname->Multiline = true;
			this->dbname->Name = L"dbname";
			this->dbname->Size = System::Drawing::Size(203, 40);
			this->dbname->TabIndex = 37;
			this->dbname->TextChanged += gcnew System::EventHandler(this, &Addaircraft::textBox4_TextChanged);
			// 
			// dbcapacity
			// 
			this->dbcapacity->Location = System::Drawing::Point(860, 194);
			this->dbcapacity->Multiline = true;
			this->dbcapacity->Name = L"dbcapacity";
			this->dbcapacity->Size = System::Drawing::Size(198, 37);
			this->dbcapacity->TabIndex = 36;
			// 
			// dbdate
			// 
			this->dbdate->Location = System::Drawing::Point(350, 289);
			this->dbdate->Multiline = true;
			this->dbdate->Name = L"dbdate";
			this->dbdate->Size = System::Drawing::Size(198, 45);
			this->dbdate->TabIndex = 35;
			// 
			// dbmodel
			// 
			this->dbmodel->Location = System::Drawing::Point(350, 194);
			this->dbmodel->Multiline = true;
			this->dbmodel->Name = L"dbmodel";
			this->dbmodel->Size = System::Drawing::Size(198, 35);
			this->dbmodel->TabIndex = 34;
			this->dbmodel->TextChanged += gcnew System::EventHandler(this, &Addaircraft::dbmodel_TextChanged);
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(10, 12);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(267, 93);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 33;
			this->pictureBox2->TabStop = false;
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button5->Location = System::Drawing::Point(943, 614);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(169, 40);
			this->button5->TabIndex = 47;
			this->button5->Text = L"Add";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &Addaircraft::button5_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->Location = System::Drawing::Point(943, 538);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(169, 48);
			this->button4->TabIndex = 48;
			this->button4->Text = L"Cancel";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Addaircraft::button4_Click);
			// 
			// Addaircraft
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(7, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1153, 726);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->dbSSN);
			this->Controls->Add(this->dbname);
			this->Controls->Add(this->dbcapacity);
			this->Controls->Add(this->dbdate);
			this->Controls->Add(this->dbmodel);
			this->Controls->Add(this->pictureBox2);
			this->Name = L"Addaircraft";
			this->Text = L"Addaircraft";
			this->Load += gcnew System::EventHandler(this, &Addaircraft::Addaircraft_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public:aircraft^ aircraft1 = __nullptr;
	private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void textBox4_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ model = dbmodel->Text;
		String^ capacity = dbcapacity->Text;
		String^ date = dbdate->Text;
		String^ name = dbname->Text;
		String^ ASSN = dbSSN->Text;
		if (model->Length == 0 || capacity->Length == 0 || date->Length == 0 || name->Length == 0 || ASSN->Length == 0) {
			MessageBox::Show("Please enter all fields ",
				"One or more empty fields", MessageBoxButtons::OK);
			return;
		}
		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "INSERT INTO AIRCRAFT " +
				"(SSN ,CRAFT_NAME,CRAFT_CAPACITY,CRAFT_MODEL) VALUES " +
				"(@ASSN ,@name ,@capacity ,@model);";

			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@ASSN", ASSN);
			command.Parameters->AddWithValue("@name", name);
			command.Parameters->AddWithValue("@capacity", capacity);
			command.Parameters->AddWithValue("@model", model);

			command.ExecuteNonQuery();

			aircraft1 = gcnew aircraft;
			aircraft1->Cssn = ASSN;
			aircraft1->Cname = name;
			aircraft1->Ccapacity = capacity;
			aircraft1->Cmodel = model;

			this->Close();

		}
		catch (const std::exception&)
		{
			MessageBox::Show("Please Enter Correct SSN", "SSN Error", MessageBoxButtons::OK);
		}

	}
	private: System::Void dbmodel_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void Addaircraft_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
		  public : Airlinesystem::Adminpanel Adminpanel1;
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		Adminpanel1.ShowDialog();
	}
	};
}