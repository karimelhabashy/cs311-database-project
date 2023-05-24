#pragma once
#include <exception>
#include "Register.h"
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
	/// Summary for Updateuser
	/// </summary>
	public ref class Updateuser : public System::Windows::Forms::Form
	{
	public:
		Updateuser(void)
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
		~Updateuser()
		{
			if (components)
			{
				delete components;
			}
		}

	protected:















	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ dbsearch;

	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::TextBox^ dbpassportnum;

	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ dbPhone;

	private: System::Windows::Forms::Label^ label6;



	private: System::Windows::Forms::TextBox^ dbLname;
	private: System::Windows::Forms::TextBox^ dbconfirmpass;


	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ dbpassword;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ dbFname;

	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::TextBox^ dbBirthdate;
	private: System::Windows::Forms::TextBox^ dbnationality;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ dbSSN2;
	private: System::Windows::Forms::TextBox^ dbUpateusername;

	private: System::Windows::Forms::Label^ label12;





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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Updateuser::typeid));
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dbsearch = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->dbpassportnum = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->dbPhone = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->dbLname = (gcnew System::Windows::Forms::TextBox());
			this->dbconfirmpass = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->dbpassword = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->dbFname = (gcnew System::Windows::Forms::TextBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->dbBirthdate = (gcnew System::Windows::Forms::TextBox());
			this->dbnationality = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->dbSSN2 = (gcnew System::Windows::Forms::TextBox());
			this->dbUpateusername = (gcnew System::Windows::Forms::TextBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->Location = System::Drawing::Point(1051, 596);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(168, 51);
			this->button2->TabIndex = 107;
			this->button2->Text = L"Cancel";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Updateuser::button2_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Location = System::Drawing::Point(307, 212);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(133, 39);
			this->button1->TabIndex = 106;
			this->button1->Text = L"Search";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Updateuser::button1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(945, 48);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(144, 35);
			this->label2->TabIndex = 105;
			this->label2->Text = L"User info";
			this->label2->Click += gcnew System::EventHandler(this, &Updateuser::label2_Click);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->Location = System::Drawing::Point(1051, 653);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(168, 51);
			this->button6->TabIndex = 104;
			this->button6->Text = L"Confirm";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Updateuser::button6_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(841, 106);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(378, 109);
			this->dataGridView1->TabIndex = 103;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &Updateuser::dataGridView1_CellContentClick);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(50, 164);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(232, 35);
			this->label1->TabIndex = 102;
			this->label1->Text = L"Enter user SSN";
			// 
			// dbsearch
			// 
			this->dbsearch->Location = System::Drawing::Point(40, 212);
			this->dbsearch->Multiline = true;
			this->dbsearch->Name = L"dbsearch";
			this->dbsearch->Size = System::Drawing::Size(245, 36);
			this->dbsearch->TabIndex = 101;
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(20, 30);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(279, 90);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 100;
			this->pictureBox2->TabStop = false;
			// 
			// dbpassportnum
			// 
			this->dbpassportnum->Location = System::Drawing::Point(749, 498);
			this->dbpassportnum->Multiline = true;
			this->dbpassportnum->Name = L"dbpassportnum";
			this->dbpassportnum->Size = System::Drawing::Size(164, 34);
			this->dbpassportnum->TabIndex = 121;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label7->Location = System::Drawing::Point(452, 496);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(255, 35);
			this->label7->TabIndex = 120;
			this->label7->Text = L"Passport number";
			// 
			// dbPhone
			// 
			this->dbPhone->Location = System::Drawing::Point(264, 633);
			this->dbPhone->Multiline = true;
			this->dbPhone->Name = L"dbPhone";
			this->dbPhone->Size = System::Drawing::Size(164, 34);
			this->dbPhone->TabIndex = 119;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label6->Location = System::Drawing::Point(12, 632);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(221, 35);
			this->label6->TabIndex = 118;
			this->label6->Text = L"Phone number";
			// 
			// dbLname
			// 
			this->dbLname->Location = System::Drawing::Point(264, 496);
			this->dbLname->Multiline = true;
			this->dbLname->Name = L"dbLname";
			this->dbLname->Size = System::Drawing::Size(164, 34);
			this->dbLname->TabIndex = 115;
			// 
			// dbconfirmpass
			// 
			this->dbconfirmpass->Location = System::Drawing::Point(749, 431);
			this->dbconfirmpass->Multiline = true;
			this->dbconfirmpass->Name = L"dbconfirmpass";
			this->dbconfirmpass->Size = System::Drawing::Size(164, 34);
			this->dbconfirmpass->TabIndex = 114;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(452, 430);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(271, 35);
			this->label4->TabIndex = 113;
			this->label4->Text = L"Confirm Password";
			// 
			// dbpassword
			// 
			this->dbpassword->Location = System::Drawing::Point(749, 357);
			this->dbpassword->Multiline = true;
			this->dbpassword->Name = L"dbpassword";
			this->dbpassword->Size = System::Drawing::Size(164, 34);
			this->dbpassword->TabIndex = 112;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(452, 354);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(234, 35);
			this->label3->TabIndex = 111;
			this->label3->Text = L"Enter password";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->BackColor = System::Drawing::Color::Transparent;
			this->label8->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label8->Location = System::Drawing::Point(10, 496);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(163, 35);
			this->label8->TabIndex = 110;
			this->label8->Text = L"Last name";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label9->Location = System::Drawing::Point(6, 419);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(167, 35);
			this->label9->TabIndex = 109;
			this->label9->Text = L"First name";
			// 
			// dbFname
			// 
			this->dbFname->Location = System::Drawing::Point(264, 430);
			this->dbFname->Multiline = true;
			this->dbFname->Name = L"dbFname";
			this->dbFname->Size = System::Drawing::Size(164, 34);
			this->dbFname->TabIndex = 108;
			// 
			// label10
			// 
			this->label10->BackColor = System::Drawing::Color::Transparent;
			this->label10->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->Location = System::Drawing::Point(462, 564);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(245, 34);
			this->label10->TabIndex = 122;
			this->label10->Text = L"Birth Date";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::Transparent;
			this->label11->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label11->Location = System::Drawing::Point(464, 633);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(171, 35);
			this->label11->TabIndex = 123;
			this->label11->Text = L"Nationality";
			// 
			// dbBirthdate
			// 
			this->dbBirthdate->Location = System::Drawing::Point(749, 563);
			this->dbBirthdate->Multiline = true;
			this->dbBirthdate->Name = L"dbBirthdate";
			this->dbBirthdate->Size = System::Drawing::Size(164, 34);
			this->dbBirthdate->TabIndex = 124;
			// 
			// dbnationality
			// 
			this->dbnationality->Location = System::Drawing::Point(749, 632);
			this->dbnationality->Multiline = true;
			this->dbnationality->Name = L"dbnationality";
			this->dbnationality->Size = System::Drawing::Size(164, 34);
			this->dbnationality->TabIndex = 125;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(14, 563);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(74, 35);
			this->label5->TabIndex = 126;
			this->label5->Text = L"SSN";
			// 
			// dbSSN2
			// 
			this->dbSSN2->Location = System::Drawing::Point(264, 564);
			this->dbSSN2->Multiline = true;
			this->dbSSN2->Name = L"dbSSN2";
			this->dbSSN2->Size = System::Drawing::Size(164, 34);
			this->dbSSN2->TabIndex = 127;
			// 
			// dbUpateusername
			// 
			this->dbUpateusername->Location = System::Drawing::Point(260, 354);
			this->dbUpateusername->Multiline = true;
			this->dbUpateusername->Name = L"dbUpateusername";
			this->dbUpateusername->Size = System::Drawing::Size(164, 34);
			this->dbUpateusername->TabIndex = 129;
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->BackColor = System::Drawing::Color::Transparent;
			this->label12->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label12->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label12->Location = System::Drawing::Point(10, 354);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(159, 35);
			this->label12->TabIndex = 128;
			this->label12->Text = L"Username";
			// 
			// Updateuser
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(7, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1279, 742);
			this->Controls->Add(this->dbUpateusername);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->dbSSN2);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->dbnationality);
			this->Controls->Add(this->dbBirthdate);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->dbpassportnum);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->dbPhone);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->dbLname);
			this->Controls->Add(this->dbconfirmpass);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->dbpassword);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->dbFname);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->dbsearch);
			this->Controls->Add(this->pictureBox2);
			this->Name = L"Updateuser";
			this->Text = L"Updateuser";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: User^ user = nullptr;
	public: bool toShow = false;
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ ssn = this->dbsearch->Text;
		if (ssn->Length == 0) {
			MessageBox::Show("Please enter Your SSN ", "SSN is empty", MessageBoxButtons::OK);
			return;
		}

		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "SELECT * FROM CUSTOMER WHERE SSN2 = @ssn";
			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@ssn", ssn);

			SqlDataReader^ reader = command.ExecuteReader();

			// Create a DataTable to hold the query results
			DataTable^ dataTable = gcnew DataTable();
			// Bind the DataTable to the DataGridView
			dataTable->Load(reader);
			dataGridView1->DataSource = dataTable;

		}
		catch (const std::exception& e)
		{
			MessageBox::Show("Failed to Search", "Search Failure", MessageBoxButtons::OK);


		}
	}
	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ username = dbUpateusername->Text;
		String^ fname = dbFname->Text;
		String^ lname = dbLname->Text;
		String^ password = dbpassword->Text;
		String^ confirm_password = dbconfirmpass->Text;
		String^ phone = dbPhone->Text;
		String^ passport_number = dbpassportnum->Text;
		String^ birth_date = dbBirthdate->Text;
		String^ nationality = dbnationality->Text;
		String^ ssn = dbSSN2->Text;


		if (fname->Length == 0 || lname->Length == 0 || password->Length == 0 || confirm_password->Length == 0 || phone->Length == 0
			|| passport_number->Length == 0 || birth_date->Length == 0 || nationality->Length == 0 || ssn->Length == 0 || username->Length == 0) {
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

			String^ sqlQuery = "UPDATE CUSTOMER SET USER_NAME = @username ,PASSWORD= @password ,FIRST_NAME =@fname,LAST_NAME=@lname,PHONE=@phone,BIRTH_DATE= @birth_date ,PASSPORT_NUMBER =@passport_number,NATIONALITY =@nationality WHERE SSN2 =@ssn";

			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@username", username);
			command.Parameters->AddWithValue("@password", password);
			command.Parameters->AddWithValue("@fname", fname);
			command.Parameters->AddWithValue("@lname", lname);
			command.Parameters->AddWithValue("@phone", phone);
			command.Parameters->AddWithValue("@birth_date", birth_date);
			command.Parameters->AddWithValue("@passport_number", passport_number);
			command.Parameters->AddWithValue("@nationality", nationality);
			command.Parameters->AddWithValue("@ssn", ssn);

			command.ExecuteNonQuery();

			user = gcnew User;
			user->ssn2 = ssn;
			user->user_name = username;
			user->password = password;
			user->first_name = fname;
			user->last_name = lname;
			user->phone = phone;
			user->birth_date2 = birth_date;
			user->passport_number = passport_number;
			user->nationality = nationality;


			this->Close();

		}

		catch (const std::exception&)
		{
			MessageBox::Show("Failed to to Update user's details.", "Update Failure", MessageBoxButtons::OK);
		}
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}


	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
		this->Close();
	}
	};
}