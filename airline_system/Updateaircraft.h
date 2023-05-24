#pragma once
#include <exception>
#include "aircraft.h"
#include "Adminpanel.h"

namespace Airlinesystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;

	/// <summary>
	/// Summary for Updateaircraft
	/// </summary>
	public ref class Updateaircraft : public System::Windows::Forms::Form
	{
	public:
		Updateaircraft(void)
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
		~Updateaircraft()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	protected:



	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ dbsearchID;

	private: System::Windows::Forms::PictureBox^ pictureBox2;


	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ dbUpdateSSN;
	private: System::Windows::Forms::TextBox^ updateName;


	private: System::Windows::Forms::TextBox^ dbupddateCapacity;
	private: System::Windows::Forms::TextBox^ dbupdateDate;


	private: System::Windows::Forms::TextBox^ dbupdateModel;

	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ dbid;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Updateaircraft::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dbsearchID = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->dbUpdateSSN = (gcnew System::Windows::Forms::TextBox());
			this->updateName = (gcnew System::Windows::Forms::TextBox());
			this->dbupddateCapacity = (gcnew System::Windows::Forms::TextBox());
			this->dbupdateDate = (gcnew System::Windows::Forms::TextBox());
			this->dbupdateModel = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->dbid = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Location = System::Drawing::Point(503, 187);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(144, 36);
			this->button1->TabIndex = 43;
			this->button1->Text = L"Search";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Updateaircraft::button1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(915, 115);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(184, 35);
			this->label2->TabIndex = 39;
			this->label2->Text = L"Aircraft info";
			this->label2->Click += gcnew System::EventHandler(this, &Updateaircraft::label2_Click);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->Location = System::Drawing::Point(1116, 652);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(168, 51);
			this->button6->TabIndex = 38;
			this->button6->Text = L"Confirm";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Updateaircraft::button6_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(841, 187);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(336, 76);
			this->dataGridView1->TabIndex = 37;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &Updateaircraft::dataGridView1_CellContentClick);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(227, 115);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(246, 35);
			this->label1->TabIndex = 36;
			this->label1->Text = L"Enter Aircraft Id";
			// 
			// dbsearchID
			// 
			this->dbsearchID->Location = System::Drawing::Point(228, 187);
			this->dbsearchID->Multiline = true;
			this->dbsearchID->Name = L"dbsearchID";
			this->dbsearchID->Size = System::Drawing::Size(245, 36);
			this->dbsearchID->TabIndex = 35;
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(10, 12);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(279, 90);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 34;
			this->pictureBox2->TabStop = false;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label6->Location = System::Drawing::Point(642, 410);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(264, 35);
			this->label6->TabIndex = 60;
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
			this->label5->Location = System::Drawing::Point(143, 410);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(234, 35);
			this->label5->TabIndex = 59;
			this->label5->Text = L"Enter Your SSN";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(151, 485);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(138, 35);
			this->label4->TabIndex = 58;
			this->label4->Text = L"Capacity";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label7->Location = System::Drawing::Point(642, 341);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(252, 35);
			this->label7->TabIndex = 57;
			this->label7->Text = L"Manfucture Date";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->BackColor = System::Drawing::Color::Transparent;
			this->label8->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label8->Location = System::Drawing::Point(143, 340);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(99, 35);
			this->label8->TabIndex = 56;
			this->label8->Text = L"Model";
			// 
			// dbUpdateSSN
			// 
			this->dbUpdateSSN->Location = System::Drawing::Point(426, 410);
			this->dbUpdateSSN->Multiline = true;
			this->dbUpdateSSN->Name = L"dbUpdateSSN";
			this->dbUpdateSSN->Size = System::Drawing::Size(164, 34);
			this->dbUpdateSSN->TabIndex = 55;
			// 
			// updateName
			// 
			this->updateName->Location = System::Drawing::Point(975, 411);
			this->updateName->Multiline = true;
			this->updateName->Name = L"updateName";
			this->updateName->Size = System::Drawing::Size(164, 34);
			this->updateName->TabIndex = 54;
			// 
			// dbupddateCapacity
			// 
			this->dbupddateCapacity->Location = System::Drawing::Point(426, 486);
			this->dbupddateCapacity->Multiline = true;
			this->dbupddateCapacity->Name = L"dbupddateCapacity";
			this->dbupddateCapacity->Size = System::Drawing::Size(164, 34);
			this->dbupddateCapacity->TabIndex = 53;
			// 
			// dbupdateDate
			// 
			this->dbupdateDate->Location = System::Drawing::Point(975, 342);
			this->dbupdateDate->Multiline = true;
			this->dbupdateDate->Name = L"dbupdateDate";
			this->dbupdateDate->Size = System::Drawing::Size(164, 34);
			this->dbupdateDate->TabIndex = 52;
			// 
			// dbupdateModel
			// 
			this->dbupdateModel->Location = System::Drawing::Point(426, 340);
			this->dbupdateModel->Multiline = true;
			this->dbupdateModel->Name = L"dbupdateModel";
			this->dbupdateModel->Size = System::Drawing::Size(164, 34);
			this->dbupdateModel->TabIndex = 51;
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->Location = System::Drawing::Point(1116, 573);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(168, 51);
			this->button2->TabIndex = 63;
			this->button2->Text = L"Cancel";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Updateaircraft::button2_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(642, 486);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(205, 35);
			this->label3->TabIndex = 64;
			this->label3->Text = L"Enter your Id";
			// 
			// dbid
			// 
			this->dbid->Location = System::Drawing::Point(975, 487);
			this->dbid->Multiline = true;
			this->dbid->Name = L"dbid";
			this->dbid->Size = System::Drawing::Size(164, 34);
			this->dbid->TabIndex = 65;
			// 
			// Updateaircraft
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(7, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1339, 729);
			this->Controls->Add(this->dbid);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->dbUpdateSSN);
			this->Controls->Add(this->updateName);
			this->Controls->Add(this->dbupddateCapacity);
			this->Controls->Add(this->dbupdateDate);
			this->Controls->Add(this->dbupdateModel);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->dbsearchID);
			this->Controls->Add(this->pictureBox2);
			this->Name = L"Updateaircraft";
			this->Text = L"Updateaircraft";
			this->Load += gcnew System::EventHandler(this, &Updateaircraft::Updateaircraft_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public:aircraft^ aircraft2 = __nullptr;
	private: System::Void Updateaircraft_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ id = this->dbsearchID->Text;
		if (id->Length == 0) {
			MessageBox::Show("Please enter Your ID ", "ID is empty", MessageBoxButtons::OK);
			return;
		}

		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "SELECT * FROM AIRCRAFT WHERE CRAFT_ID = @id";
			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@id", id);

			SqlDataReader^ reader = command.ExecuteReader();

			// Create a DataTable to hold the query results
			DataTable^ dataTable = gcnew DataTable();
			// Bind the DataTable to the DataGridView
			dataTable->Load(reader);
			dataGridView1->DataSource = dataTable;

		}
		catch (const std::exception& e)
		{
			MessageBox::Show("Failed Search", "Search Failure", MessageBoxButtons::OK);


		}
	}

	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ model = dbupdateModel->Text;
		String^ date = dbupdateDate->Text;
		String^ name = updateName->Text;
		String^ capacity = dbupddateCapacity->Text;
		String^ ssn = dbUpdateSSN->Text;
		String^ id = dbid->Text;


		if (model->Length == 0 || date->Length == 0 || name->Length == 0 || capacity->Length == 0 || ssn->Length == 0 || id->Length == 0) {
			MessageBox::Show("Please enter all fields ",
				"One or more empty fields", MessageBoxButtons::OK);
			return;
		}

		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "UPDATE AIRCRAFT SET SSN= @ssn ,CRAFT_NAME =@name,CRAFT_CAPACITY=@capacity,CRAFT_MODEL=@model WHERE CRAFT_ID =@id";

			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@ssn", ssn);
			command.Parameters->AddWithValue("@name", name);
			command.Parameters->AddWithValue("@capacity", capacity);
			command.Parameters->AddWithValue("@model", model);
			command.Parameters->AddWithValue("@id", id);
			command.ExecuteNonQuery();

			aircraft2 = gcnew aircraft;
			aircraft2->Cssn = ssn;
			aircraft2->Cname = name;
			aircraft2->Ccapacity = capacity;
			aircraft2->Cmodel = model;
			this->Close();

		}

		catch (const std::exception&)
		{
			MessageBox::Show("Failed to to Update Aircrafit ", "Update Failure", MessageBoxButtons::OK);
		}

	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	}
	};
}