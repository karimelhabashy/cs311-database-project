#pragma once
#include "User.h"
#include <exception>
#include "Admin.h"

namespace Airlinesystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;


	/// <summary>
	/// Summary for RegisterAdmin
	/// </summary>
	public ref class RegisterAdmin : public System::Windows::Forms::Form
	{
	public:
		RegisterAdmin(void)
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
		~RegisterAdmin()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TextBox^ dbAphonenum;

	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ dbAssn;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ dbAFirstname;

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ dbAConfirmPass;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ dbAusername;
	private: System::Windows::Forms::TextBox^ dbALname;



	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ dbApass;

	private: System::Windows::Forms::Label^ label3;

	protected:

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(RegisterAdmin::typeid));
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->dbAphonenum = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->dbAssn = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->dbAFirstname = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->dbAConfirmPass = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dbAusername = (gcnew System::Windows::Forms::TextBox());
			this->dbALname = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->dbApass = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(25, 24);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(310, 100);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Location = System::Drawing::Point(1078, 633);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(203, 53);
			this->button1->TabIndex = 62;
			this->button1->Text = L"Register";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &RegisterAdmin::button1_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->Location = System::Drawing::Point(1078, 558);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(203, 58);
			this->button4->TabIndex = 61;
			this->button4->Text = L"Back";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &RegisterAdmin::button4_Click);
			// 
			// dbAphonenum
			// 
			this->dbAphonenum->Location = System::Drawing::Point(551, 455);
			this->dbAphonenum->Multiline = true;
			this->dbAphonenum->Name = L"dbAphonenum";
			this->dbAphonenum->Size = System::Drawing::Size(298, 35);
			this->dbAphonenum->TabIndex = 76;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label9->Location = System::Drawing::Point(251, 162);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(172, 35);
			this->label9->TabIndex = 75;
			this->label9->Text = L"User Name";
			// 
			// dbAssn
			// 
			this->dbAssn->Location = System::Drawing::Point(551, 377);
			this->dbAssn->Multiline = true;
			this->dbAssn->Name = L"dbAssn";
			this->dbAssn->Size = System::Drawing::Size(298, 35);
			this->dbAssn->TabIndex = 74;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label6->Location = System::Drawing::Point(225, 455);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(221, 35);
			this->label6->TabIndex = 73;
			this->label6->Text = L"Phone number";
			// 
			// dbAFirstname
			// 
			this->dbAFirstname->Location = System::Drawing::Point(551, 232);
			this->dbAFirstname->Multiline = true;
			this->dbAFirstname->Name = L"dbAFirstname";
			this->dbAFirstname->Size = System::Drawing::Size(298, 35);
			this->dbAFirstname->TabIndex = 72;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(251, 388);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(74, 35);
			this->label5->TabIndex = 71;
			this->label5->Text = L"SSN";
			// 
			// dbAConfirmPass
			// 
			this->dbAConfirmPass->Location = System::Drawing::Point(551, 612);
			this->dbAConfirmPass->Multiline = true;
			this->dbAConfirmPass->Name = L"dbAConfirmPass";
			this->dbAConfirmPass->Size = System::Drawing::Size(306, 33);
			this->dbAConfirmPass->TabIndex = 70;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(214, 600);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(271, 35);
			this->label4->TabIndex = 69;
			this->label4->Text = L"Confirm Password";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(251, 232);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(167, 35);
			this->label1->TabIndex = 68;
			this->label1->Text = L"First name";
			// 
			// dbAusername
			// 
			this->dbAusername->Location = System::Drawing::Point(551, 161);
			this->dbAusername->Multiline = true;
			this->dbAusername->Name = L"dbAusername";
			this->dbAusername->Size = System::Drawing::Size(298, 36);
			this->dbAusername->TabIndex = 67;
			// 
			// dbALname
			// 
			this->dbALname->Location = System::Drawing::Point(551, 309);
			this->dbALname->Multiline = true;
			this->dbALname->Name = L"dbALname";
			this->dbALname->Size = System::Drawing::Size(298, 37);
			this->dbALname->TabIndex = 78;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(251, 309);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(163, 35);
			this->label2->TabIndex = 77;
			this->label2->Text = L"Last name";
			// 
			// dbApass
			// 
			this->dbApass->Location = System::Drawing::Point(551, 522);
			this->dbApass->Multiline = true;
			this->dbApass->Name = L"dbApass";
			this->dbApass->Size = System::Drawing::Size(298, 44);
			this->dbApass->TabIndex = 80;
			this->dbApass->TextChanged += gcnew System::EventHandler(this, &RegisterAdmin::dbpass_TextChanged);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(225, 531);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(234, 35);
			this->label3->TabIndex = 79;
			this->label3->Text = L"Enter password";
			this->label3->Click += gcnew System::EventHandler(this, &RegisterAdmin::label3_Click);
			// 
			// RegisterAdmin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1383, 732);
			this->Controls->Add(this->dbApass);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->dbALname);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->dbAphonenum);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->dbAssn);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->dbAFirstname);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->dbAConfirmPass);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->dbAusername);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->pictureBox1);
			this->Name = L"RegisterAdmin";
			this->Text = L"RegisterAdmin";
			this->Load += gcnew System::EventHandler(this, &RegisterAdmin::RegisterAdmin_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public:Admin^ admin = __nullptr;
	private: System::Void dbpass_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ Assn = dbAssn->Text;
		String^ Ausername = dbAusername->Text;
		String^ Apassword = dbApass->Text;
		String^ Afname = dbAFirstname->Text;
		String^ Alname = dbALname->Text;
		String^ Aphone = dbAphonenum->Text;
		String^ Aconfirmpassword = dbAConfirmPass->Text;


		if (Afname->Length == 0 || Alname->Length == 0 || Apassword->Length == 0 || Aconfirmpassword->Length == 0 || Assn->Length == 0 || Aphone->Length == 0
			|| Ausername->Length == 0) {
			MessageBox::Show("Please enter all fields ",
				"One or more empty fields", MessageBoxButtons::OK);
			return;
		}

		if (String::Compare(Apassword, Aconfirmpassword) != 0) {
			MessageBox::Show("Password and Confirm Password do not match"
				, "Password Error", MessageBoxButtons::OK);
			return;
		}
		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "INSERT INTO ADMIN " +
				"(SSN ,USER_NAME ,PASSWORD,FIRST_NAME,LAST_NAME,PHONE) VALUES " +
				"(@Assn , @Ausername ,@Apassword ,@Afname ,@Alname ,@Aphone );";

			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@Assn", Assn);
			command.Parameters->AddWithValue("@Ausername", Ausername);
			command.Parameters->AddWithValue("@Apassword", Apassword);
			command.Parameters->AddWithValue("@Afname", Afname);
			command.Parameters->AddWithValue("@Alname", Alname);
			command.Parameters->AddWithValue("@Aphone", Aphone);

			command.ExecuteNonQuery();

			admin = gcnew Admin;
			admin->ssnAdmin = Assn;
			admin->user_name_Admin = Ausername;
			admin->password_Admin = Apassword;
			admin->first_name_Admin = Afname;
			admin->last_name_Admin = Alname;
			admin->phone_Admin = Aphone;

			this->Close();
		}

		catch (Exception^ e)
		{
			MessageBox::Show("Failed to Register new Admin", "Register Failure", MessageBoxButtons::OK);
		}
	}
	public: bool switchToLogin2 = false;

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		this->switchToLogin2 = true;
		this->Close();
	}
	private: System::Void RegisterAdmin_Load(System::Object^ sender, System::EventArgs^ e) {
	}
};
}