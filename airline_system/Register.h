#pragma once
#include "User.h"
#include <exception>
#include "User.h"
namespace Airlinesystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;


	/// <summary>
	/// Summary for Register
	/// </summary>
	public ref class Register : public System::Windows::Forms::Form
	{
	public:
		Register(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			this->CenterToScreen();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Register()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::TextBox^ dbPassportnum;
	protected:

	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ dbPhone;


	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ dbSSN;

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TextBox^ dbLname;
	private: System::Windows::Forms::TextBox^ dbConfirmPass;


	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ dbpass;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ dbFirstname;

	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ dbBirthdate;
	private: System::Windows::Forms::Label^ label;

	private: System::Windows::Forms::TextBox^ nationalitydb;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ dbUsername;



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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Register::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dbPassportnum = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->dbPhone = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->dbSSN = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->dbLname = (gcnew System::Windows::Forms::TextBox());
			this->dbConfirmPass = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->dbpass = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dbFirstname = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->dbBirthdate = (gcnew System::Windows::Forms::TextBox());
			this->label = (gcnew System::Windows::Forms::Label());
			this->nationalitydb = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->dbUsername = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Location = System::Drawing::Point(1121, 636);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(178, 53);
			this->button1->TabIndex = 60;
			this->button1->Text = L"Register";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Register::button1_Click);
			// 
			// dbPassportnum
			// 
			this->dbPassportnum->Location = System::Drawing::Point(1082, 390);
			this->dbPassportnum->Multiline = true;
			this->dbPassportnum->Name = L"dbPassportnum";
			this->dbPassportnum->Size = System::Drawing::Size(289, 42);
			this->dbPassportnum->TabIndex = 59;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label7->Location = System::Drawing::Point(779, 390);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(255, 35);
			this->label7->TabIndex = 58;
			this->label7->Text = L"Passport number";
			// 
			// dbPhone
			// 
			this->dbPhone->Location = System::Drawing::Point(464, 470);
			this->dbPhone->Multiline = true;
			this->dbPhone->Name = L"dbPhone";
			this->dbPhone->Size = System::Drawing::Size(261, 35);
			this->dbPhone->TabIndex = 57;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label6->Location = System::Drawing::Point(138, 470);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(221, 35);
			this->label6->TabIndex = 56;
			this->label6->Text = L"Phone number";
			// 
			// dbSSN
			// 
			this->dbSSN->Location = System::Drawing::Point(464, 390);
			this->dbSSN->Multiline = true;
			this->dbSSN->Name = L"dbSSN";
			this->dbSSN->Size = System::Drawing::Size(261, 35);
			this->dbSSN->TabIndex = 55;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(138, 397);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(74, 35);
			this->label5->TabIndex = 54;
			this->label5->Text = L"SSN";
			this->label5->Click += gcnew System::EventHandler(this, &Register::label5_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->Location = System::Drawing::Point(1121, 561);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(178, 58);
			this->button4->TabIndex = 53;
			this->button4->Text = L"Back";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Register::button4_Click);
			// 
			// dbLname
			// 
			this->dbLname->Location = System::Drawing::Point(464, 314);
			this->dbLname->Multiline = true;
			this->dbLname->Name = L"dbLname";
			this->dbLname->Size = System::Drawing::Size(261, 36);
			this->dbLname->TabIndex = 52;
			// 
			// dbConfirmPass
			// 
			this->dbConfirmPass->Location = System::Drawing::Point(1082, 239);
			this->dbConfirmPass->Multiline = true;
			this->dbConfirmPass->Name = L"dbConfirmPass";
			this->dbConfirmPass->Size = System::Drawing::Size(289, 35);
			this->dbConfirmPass->TabIndex = 51;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(779, 240);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(271, 35);
			this->label4->TabIndex = 50;
			this->label4->Text = L"Confirm Password";
			// 
			// dbpass
			// 
			this->dbpass->Location = System::Drawing::Point(1082, 164);
			this->dbpass->Multiline = true;
			this->dbpass->Name = L"dbpass";
			this->dbpass->Size = System::Drawing::Size(289, 40);
			this->dbpass->TabIndex = 49;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(782, 169);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(234, 35);
			this->label3->TabIndex = 48;
			this->label3->Text = L"Enter password";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(138, 323);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(163, 35);
			this->label2->TabIndex = 47;
			this->label2->Text = L"Last name";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(138, 240);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(167, 35);
			this->label1->TabIndex = 46;
			this->label1->Text = L"First name";
			// 
			// dbFirstname
			// 
			this->dbFirstname->Location = System::Drawing::Point(464, 239);
			this->dbFirstname->Multiline = true;
			this->dbFirstname->Name = L"dbFirstname";
			this->dbFirstname->Size = System::Drawing::Size(261, 36);
			this->dbFirstname->TabIndex = 45;
			this->dbFirstname->TextChanged += gcnew System::EventHandler(this, &Register::textBox2_TextChanged);
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(33, 18);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(290, 103);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 44;
			this->pictureBox2->TabStop = false;
			// 
			// label8
			// 
			this->label8->BackColor = System::Drawing::Color::Transparent;
			this->label8->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(779, 314);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(179, 44);
			this->label8->TabIndex = 61;
			this->label8->Text = L"Birth Date";
			this->label8->Click += gcnew System::EventHandler(this, &Register::label8_Click);
			// 
			// dbBirthdate
			// 
			this->dbBirthdate->Location = System::Drawing::Point(1082, 306);
			this->dbBirthdate->Multiline = true;
			this->dbBirthdate->Name = L"dbBirthdate";
			this->dbBirthdate->Size = System::Drawing::Size(289, 44);
			this->dbBirthdate->TabIndex = 62;
			// 
			// label
			// 
			this->label->BackColor = System::Drawing::Color::Transparent;
			this->label->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label->Location = System::Drawing::Point(779, 458);
			this->label->Name = L"label";
			this->label->Size = System::Drawing::Size(183, 44);
			this->label->TabIndex = 63;
			this->label->Text = L"Nationality";
			// 
			// nationalitydb
			// 
			this->nationalitydb->Location = System::Drawing::Point(1082, 460);
			this->nationalitydb->Multiline = true;
			this->nationalitydb->Name = L"nationalitydb";
			this->nationalitydb->Size = System::Drawing::Size(289, 42);
			this->nationalitydb->TabIndex = 64;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label9->Location = System::Drawing::Point(138, 169);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(172, 35);
			this->label9->TabIndex = 65;
			this->label9->Text = L"User Name";
			// 
			// dbUsername
			// 
			this->dbUsername->Location = System::Drawing::Point(464, 169);
			this->dbUsername->Multiline = true;
			this->dbUsername->Name = L"dbUsername";
			this->dbUsername->Size = System::Drawing::Size(261, 35);
			this->dbUsername->TabIndex = 66;
			// 
			// Register
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(7, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1383, 713);
			this->Controls->Add(this->dbUsername);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->nationalitydb);
			this->Controls->Add(this->label);
			this->Controls->Add(this->dbBirthdate);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->dbPassportnum);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->dbPhone);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->dbSSN);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->dbLname);
			this->Controls->Add(this->dbConfirmPass);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->dbpass);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->dbFirstname);
			this->Controls->Add(this->pictureBox2);
			this->Name = L"Register";
			this->Text = L"Register";
			this->Load += gcnew System::EventHandler(this, &Register::Register_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: User^ user = __nullptr;
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ ssn3 = dbSSN->Text;
		String^ username = dbUsername->Text;
		String^ password = dbpass->Text;
		String^ fname = dbFirstname->Text;
		String^ lname = dbLname->Text;
		String^ phone = dbPhone->Text;
		String^ birth_date2 = dbBirthdate->Text;
		String^ passport_number = dbPassportnum->Text;
		String^ confirm_password = dbConfirmPass->Text;
		String^ nationality = nationalitydb->Text;


		if (fname->Length == 0 || lname->Length == 0 || password->Length == 0 || confirm_password->Length == 0 || ssn3->Length == 0 || phone->Length == 0
			|| passport_number->Length == 0 || birth_date2->Length == 0 || nationality->Length == 0 || username->Length == 0) {
			MessageBox::Show("Please enter all fields ",
				"One or more empty fields", MessageBoxButtons::OK);
			return;
		}

		if (String::Compare(password, confirm_password) != 0) {
			MessageBox::Show("Password and Confirm Password do not match"
				, "Password Error", MessageBoxButtons::OK);
			return;
		}
		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "INSERT INTO CUSTOMER " +
				"(SSN2 ,USER_NAME ,PASSWORD,FIRST_NAME,LAST_NAME,PHONE,BIRTH_DATE,PASSPORT_NUMBER,NATIONALITY) VALUES " +
				"(@ssn , @username ,@password ,@fname ,@lname ,@phone ,@birth_date ,@passport_number, @nationality);";

			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@ssn", ssn3);
			command.Parameters->AddWithValue("@username", username);
			command.Parameters->AddWithValue("@password", password);
			command.Parameters->AddWithValue("@fname", fname);
			command.Parameters->AddWithValue("@lname", lname);
			command.Parameters->AddWithValue("@phone", phone);
			command.Parameters->AddWithValue("@birth_date", birth_date2);
			command.Parameters->AddWithValue("@passport_number", passport_number);
			command.Parameters->AddWithValue("@nationality", nationality);


			command.ExecuteNonQuery();

			user = gcnew User;
			user->ssn2 = ssn3;
			user->user_name = username;
			user->password = password;
			user->first_name = fname;
			user->last_name = lname;
			user->phone = phone;
			user->birth_date2 = birth_date2;
			user->passport_number = passport_number;
			user->nationality = nationality;


			this->Close();
		}

		catch (Exception^ e)
		{
			MessageBox::Show("Failed to register new user", "Register Failure", MessageBoxButtons::OK);
		}
	}

	public: bool switchToLogin = false;

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		this->switchToLogin = true;
		this->Close();
	}
	private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void Register_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label8_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}