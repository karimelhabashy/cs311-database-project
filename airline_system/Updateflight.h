#pragma once
#include "Flight.h"
#include <exception>

namespace Airlinesystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;
	using namespace System::Data::Sql;


	/// <summary>
	/// Summary for Updateflight
	/// </summary>
	public ref class Updateflight : public System::Windows::Forms::Form
	{
	public:
		Updateflight(void)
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
		~Updateflight()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button2;
	protected:












	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ button6;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox2;


	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox9;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::TextBox^ textBox10;
	private: System::Windows::Forms::DataGridView^ viewData;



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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Updateflight::typeid));
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->viewData = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->viewData))->BeginInit();
			this->SuspendLayout();
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->Location = System::Drawing::Point(326, 616);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(192, 51);
			this->button2->TabIndex = 83;
			this->button2->Text = L"Back";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Updateflight::button2_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->button1->Location = System::Drawing::Point(860, 80);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(137, 29);
			this->button1->TabIndex = 70;
			this->button1->Text = L"Search";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Updateflight::button1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(45, 185);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(270, 35);
			this->label2->TabIndex = 69;
			this->label2->Text = L"Flight information";
			this->label2->Click += gcnew System::EventHandler(this, &Updateflight::label2_Click);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->Location = System::Drawing::Point(524, 616);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(192, 51);
			this->button6->TabIndex = 68;
			this->button6->Text = L"Confirm";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Updateflight::button6_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(351, 78);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(243, 29);
			this->label1->TabIndex = 66;
			this->label1->Text = L"Enter flight number";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(626, 80);
			this->textBox2->Multiline = true;
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(214, 29);
			this->textBox2->TabIndex = 65;
			this->textBox2->TextChanged += gcnew System::EventHandler(this, &Updateflight::textBox2_TextChanged);
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(26, 19);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(319, 90);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 64;
			this->pictureBox2->TabStop = false;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(21, 428);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(132, 29);
			this->label3->TabIndex = 97;
			this->label3->Text = L"Aircraft Id";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label7->Location = System::Drawing::Point(499, 500);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(155, 29);
			this->label7->TabIndex = 96;
			this->label7->Text = L"Arrival Time";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label6->Location = System::Drawing::Point(21, 360);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(149, 29);
			this->label6->TabIndex = 95;
			this->label6->Text = L"Arrival date";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(499, 428);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(199, 29);
			this->label5->TabIndex = 94;
			this->label5->Text = L"Departure Time";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(499, 360);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(193, 29);
			this->label4->TabIndex = 93;
			this->label4->Text = L"Departure date";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label9->Location = System::Drawing::Point(499, 306);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(43, 29);
			this->label9->TabIndex = 92;
			this->label9->Text = L"To";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->BackColor = System::Drawing::Color::Transparent;
			this->label10->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label10->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label10->Location = System::Drawing::Point(21, 306);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(75, 29);
			this->label10->TabIndex = 91;
			this->label10->Text = L"From";
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(240, 428);
			this->textBox7->Multiline = true;
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(187, 34);
			this->textBox7->TabIndex = 90;
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(734, 495);
			this->textBox6->Multiline = true;
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(187, 34);
			this->textBox6->TabIndex = 89;
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(240, 355);
			this->textBox5->Multiline = true;
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(187, 34);
			this->textBox5->TabIndex = 88;
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(734, 423);
			this->textBox4->Multiline = true;
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(187, 34);
			this->textBox4->TabIndex = 87;
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(734, 367);
			this->textBox3->Multiline = true;
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(187, 34);
			this->textBox3->TabIndex = 86;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(734, 301);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(187, 34);
			this->textBox1->TabIndex = 85;
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(240, 301);
			this->textBox9->Multiline = true;
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(187, 34);
			this->textBox9->TabIndex = 84;
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::Transparent;
			this->label11->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label11->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label11->Location = System::Drawing::Point(21, 496);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(63, 29);
			this->label11->TabIndex = 101;
			this->label11->Text = L"SSN";
			this->label11->Click += gcnew System::EventHandler(this, &Updateflight::label11_Click);
			// 
			// textBox10
			// 
			this->textBox10->Location = System::Drawing::Point(240, 496);
			this->textBox10->Multiline = true;
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(187, 34);
			this->textBox10->TabIndex = 100;
			this->textBox10->TextChanged += gcnew System::EventHandler(this, &Updateflight::textBox10_TextChanged);
			// 
			// viewData
			// 
			this->viewData->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->viewData->Location = System::Drawing::Point(504, 166);
			this->viewData->Name = L"viewData";
			this->viewData->RowHeadersWidth = 51;
			this->viewData->RowTemplate->Height = 24;
			this->viewData->Size = System::Drawing::Size(417, 76);
			this->viewData->TabIndex = 102;
			this->viewData->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &Updateflight::dataGridView1_CellContentClick_1);
			// 
			// Updateflight
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1045, 720);
			this->Controls->Add(this->viewData);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->textBox10);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->textBox9);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->pictureBox2);
			this->Name = L"Updateflight";
			this->Text = L"4";
			this->Load += gcnew System::EventHandler(this, &Updateflight::Updateflight_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->viewData))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}

#pragma endregion
	public: Flight^ flight = __nullptr;

	private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private:
		// Event handler for the search button
		void SearchButton_Click(Object^ sender, EventArgs^ e)
		{

		}

	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

		String^ fn = textBox2->Text;
		if (fn->Length == 0) {
			MessageBox::Show("Please enter the flight number ", "Flight number is empty", MessageBoxButtons::OK);
			return;
		}

		try
		{
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "SELECT * FROM FLIGHT WHERE FLIGHT_NUMBER = @fn";
			SqlCommand command(sqlQuery, % sqlConn);
			command.Parameters->AddWithValue("@fn", fn);

			SqlDataReader^ reader = command.ExecuteReader();

			// Create a DataTable to hold the query results
			DataTable^ dataTable = gcnew DataTable();
			// Bind the DataTable to the DataGridView
			dataTable->Load(reader);
			viewData->DataSource = dataTable;

		}
		catch (const std::exception& e)
		{
			MessageBox::Show("Failed to Search", "Search Failure", MessageBoxButtons::OK);


		}


	}

		   void ConfirmButton_Click(Object^ sender, EventArgs^ e)
		   {

			
	}
	private: System::Void label11_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void textBox10_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	}
private: System::Void dataGridView1_CellContentClick_1(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ flightNum = textBox2->Text;
	String^ airCraft = textBox7->Text;
	String^ arrDate = textBox5->Text;
	String^ arrTime = textBox6->Text;
	String^ depDate = textBox3->Text;
	String^ depTime = textBox4->Text;
	String^ from = textBox9->Text;
	String^ to = textBox1->Text;
	String^ SSN = textBox10->Text;

	if (from->Length == 0 || to->Length == 0 || depDate->Length == 0 || depTime->Length == 0 || SSN->Length == 0 ||
		arrDate->Length == 0 || arrTime->Length == 0 || airCraft->Length == 0 || flightNum->Length == 0) {

		MessageBox::Show("Please enter all fields", "One or more is empty", MessageBoxButtons::OK);
		return;
	}



	try {
		String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
		SqlConnection sqlConn(connString);
		sqlConn.Open();




		String^ sqlQuery = "UPDATE FLIGHT " +
			"SET CRAFT_ID = @CRAFT_ID, DEPARTUR_DATE = @DEPARTURE_DATE, ARRIVAL_DATE = @ARRIVAL_DATE, SOURCE = @SOURCE, DESTINATION = @DESTINATION, depTime = @depTime, arTime = @arrTime " +
			"WHERE FLIGHT_NUMBER = @FLIGHT_NUM;";

		SqlCommand command(sqlQuery, % sqlConn);
		command.Parameters->AddWithValue("@FLIGHT_NUM", flightNum);
		command.Parameters->AddWithValue("@CRAFT_ID", airCraft);
		command.Parameters->AddWithValue("@DEPARTURE_DATE", depTime);
		command.Parameters->AddWithValue("@ARRIVAL_DATE", arrTime);
		command.Parameters->AddWithValue("@SOURCE", from);
		command.Parameters->AddWithValue("@DESTINATION", to);
		command.Parameters->AddWithValue("@depTime", depTime);
		command.Parameters->AddWithValue("@arrTime", arrTime);


		command.ExecuteNonQuery();
		flight = gcnew Flight;
		flight->flightno = flightNum;
		flight->ssn = SSN;
		flight->craft = airCraft;
		flight->depDAte = depDate;
		flight->arrDAte = arrDate;
		flight->source = from;
		flight->destination = to;
		flight->depTime = depTime;
		flight->arrTime = arrTime;
		this->Close();
	}
	catch (const std::exception&) {
		MessageBox::Show("Failed to update flight", "Update Failure", MessageBoxButtons::OK);
	}
}
	   
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void Updateflight_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
 };