#pragma once
#include "User.h"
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
	/// Summary for LoginForm
	/// </summary>
	public ref class LoginForm : public System::Windows::Forms::Form
	{
	public:
		LoginForm(void)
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
		~LoginForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ dbUsername;
	private: System::Windows::Forms::TextBox^ dbPassword;
	protected:



	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;


	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	protected:


	protected:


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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(LoginForm::typeid));
			this->dbUsername = (gcnew System::Windows::Forms::TextBox());
			this->dbPassword = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// dbUsername
			// 
			this->dbUsername->Location = System::Drawing::Point(552, 243);
			this->dbUsername->Multiline = true;
			this->dbUsername->Name = L"dbUsername";
			this->dbUsername->Size = System::Drawing::Size(411, 38);
			this->dbUsername->TabIndex = 2;
			this->dbUsername->TextChanged += gcnew System::EventHandler(this, &LoginForm::textBox1_TextChanged);
			// 
			// dbPassword
			// 
			this->dbPassword->Location = System::Drawing::Point(552, 312);
			this->dbPassword->Multiline = true;
			this->dbPassword->Name = L"dbPassword";
			this->dbPassword->Size = System::Drawing::Size(411, 38);
			this->dbPassword->TabIndex = 3;
			this->dbPassword->TextChanged += gcnew System::EventHandler(this, &LoginForm::textBox2_TextChanged);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(280, 243);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(172, 35);
			this->label1->TabIndex = 4;
			this->label1->Text = L"User Name";
			this->label1->Click += gcnew System::EventHandler(this, &LoginForm::label1_Click_1);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(280, 300);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(148, 35);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Password";
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(11, 12);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(359, 107);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 9;
			this->pictureBox2->TabStop = false;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button1->Location = System::Drawing::Point(757, 383);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(166, 46);
			this->button1->TabIndex = 10;
			this->button1->Text = L"Register(Customer)";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &LoginForm::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button2->Location = System::Drawing::Point(575, 383);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(155, 46);
			this->button2->TabIndex = 11;
			this->button2->Text = L"Log In (Customer)";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &LoginForm::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F));
			this->button3->Location = System::Drawing::Point(575, 452);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(155, 46);
			this->button3->TabIndex = 12;
			this->button3->Text = L"Log In(Admin)";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &LoginForm::button3_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button4->Location = System::Drawing::Point(757, 452);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(166, 46);
			this->button4->TabIndex = 13;
			this->button4->Text = L"Register(Admin)";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &LoginForm::button4_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->button5->Location = System::Drawing::Point(55, 575);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(332, 67);
			this->button5->TabIndex = 14;
			this->button5->Text = L"Exit System";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &LoginForm::button5_Click);
			// 
			// LoginForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::White;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1237, 678);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->pictureBox2);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->dbPassword);
			this->Controls->Add(this->dbUsername);
			this->Name = L"LoginForm";
			this->Text = L"LoginForm";
			this->Load += gcnew System::EventHandler(this, &LoginForm::LoginForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: User^ user = __nullptr;
	public: Admin^ admin = __nullptr;


	private: System::Void LoginForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void pictureBox1_Click_1(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click_1(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void Register_Click(System::Object^ sender, System::EventArgs^ e) {
	}

	public: bool switchToRegister = false;
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->switchToRegister = true;
		this->Close();
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ USER_NAME = this->dbUsername->Text;
		String^ PASSWORD = this->dbPassword->Text;

		if (USER_NAME->Length == 0 || PASSWORD->Length == 0) {
			MessageBox::Show("Please enter username and password ", "Username or Passord empty", MessageBoxButtons::OK);
			return;
		}

		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "SELECT * FROM CUSTOMER WHERE USER_NAME = @USER_NAME AND PASSWORD = @PASSWORD ";
			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@USER_NAME", USER_NAME);
			command.Parameters->AddWithValue("@PASSWORD", PASSWORD);

			SqlDataReader^ reader = command.ExecuteReader();
			if (reader->Read())
			{
				user = gcnew User;
				user->ssn2 = reader->GetString(0);
				user->user_name = reader->GetString(1);
				user->password = reader->GetString(2);
				user->first_name = reader->GetString(3);
				user->last_name = reader->GetString(4);
				user->phone = reader->GetString(5);
				user->birth_date = reader->GetDateTime(6);
				user->passport_number = reader->GetString(7);
				user->nationality = reader->GetString(8);

				this->Close();
			}
			else {
				MessageBox::Show("Username or Password is incorrect",
					"Username or Password Error", MessageBoxButtons::OK);
			}
		}

		catch (Exception^ e)
		{
			MessageBox::Show("Failed to connect to database", "Database Connection", MessageBoxButtons::OK);
		}
	}

	private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ USER_NAME = this->dbUsername->Text;
		String^ PASSWORD = this->dbPassword->Text;

		if (USER_NAME->Length == 0 || PASSWORD->Length == 0) {
			MessageBox::Show("Please enter username and password ", "Username or Passord empty", MessageBoxButtons::OK);
			return;
		}

		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "SELECT * FROM ADMIN WHERE USER_NAME = @USER_NAME AND PASSWORD = @PASSWORD ";
			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@USER_NAME", USER_NAME);
			command.Parameters->AddWithValue("@PASSWORD", PASSWORD);

			SqlDataReader^ reader = command.ExecuteReader();
			if (reader->Read())
			{
				admin = gcnew Admin;
				admin->ssnAdmin = reader->GetString(0);
				admin->user_name_Admin = reader->GetString(1);
				admin->password_Admin = reader->GetString(2);
				admin->first_name_Admin = reader->GetString(3);
				admin->last_name_Admin = reader->GetString(4);
				admin->phone_Admin = reader->GetString(5);

				this->Close();
			}
			else {
				MessageBox::Show("Username or Password is incorrect",
					"Username or Password Error", MessageBoxButtons::OK);
			}
		}

		catch (Exception^ e)
		{
			MessageBox::Show("Failed to connect to database", "Database Connection", MessageBoxButtons::OK);
		}
	}
	public: bool switchToRegisterAdmin = false;

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		this->switchToRegisterAdmin = true;
		this->Close();
	}
		   public: bool ext = false;
	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		ext = true;
		this->Hide();
	}
};
}