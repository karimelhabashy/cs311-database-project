#pragma once
#include <string>
#include <exception>
#include "Flight.h"
namespace Airlinesystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;

	/// <summary>
	/// Summary for Addflight
	/// </summary>
	public ref class Addflight : public System::Windows::Forms::Form
	{
	public:
		Addflight(void)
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
		~Addflight()
		{
			if (components)
			{
				delete components;
			}
		}



	protected:


	private: System::Windows::Forms::Label^ label6;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label4;

	private: System::Windows::Forms::TextBox^ textBox7;

	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button1;

	private: System::Windows::Forms::Label^ label5;

	private: System::Windows::Forms::TextBox^ textBox8;

	private: System::Windows::Forms::TextBox^ textBox9;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label9;


	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label13;

	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label10;


	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Addflight::typeid));
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label6->Location = System::Drawing::Point(14, 399);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(149, 29);
			this->label6->TabIndex = 46;
			this->label6->Text = L"Arrival date";
			this->label6->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(14, 314);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(193, 29);
			this->label1->TabIndex = 44;
			this->label1->Text = L"Departure date";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(507, 210);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(43, 29);
			this->label2->TabIndex = 43;
			this->label2->Text = L"To";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(14, 210);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(91, 29);
			this->label4->TabIndex = 42;
			this->label4->Text = L"From  ";
			this->label4->Click += gcnew System::EventHandler(this, &Addflight::label4_Click);
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(738, 495);
			this->textBox7->Multiline = true;
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(187, 34);
			this->textBox7->TabIndex = 40;
			this->textBox7->TextChanged += gcnew System::EventHandler(this, &Addflight::textBox7_TextChanged);
			// 
			// textBox5
			// 
			this->textBox5->AccessibleName = L"textBox5";
			this->textBox5->Location = System::Drawing::Point(243, 495);
			this->textBox5->Multiline = true;
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(187, 34);
			this->textBox5->TabIndex = 38;
			this->textBox5->TextChanged += gcnew System::EventHandler(this, &Addflight::textBox5_TextChanged);
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(243, 394);
			this->textBox4->Multiline = true;
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(187, 34);
			this->textBox4->TabIndex = 37;
			this->textBox4->TextChanged += gcnew System::EventHandler(this, &Addflight::textBox4_TextChanged);
			// 
			// textBox3
			// 
			this->textBox3->AccessibleName = L"textBox3";
			this->textBox3->Location = System::Drawing::Point(243, 309);
			this->textBox3->Multiline = true;
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(187, 34);
			this->textBox3->TabIndex = 36;
			this->textBox3->TextChanged += gcnew System::EventHandler(this, &Addflight::textBox3_TextChanged);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(738, 205);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(187, 34);
			this->textBox1->TabIndex = 35;
			this->textBox1->TextChanged += gcnew System::EventHandler(this, &Addflight::textBox1_TextChanged);
			// 
			// textBox2
			// 
			this->textBox2->AccessibleName = L"";
			this->textBox2->Location = System::Drawing::Point(243, 205);
			this->textBox2->Multiline = true;
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(187, 34);
			this->textBox2->TabIndex = 34;
			this->textBox2->TextChanged += gcnew System::EventHandler(this, &Addflight::textBox2_TextChanged);
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(38, 23);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(305, 93);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 33;
			this->pictureBox2->TabStop = false;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(14, 500);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(132, 29);
			this->label3->TabIndex = 50;
			this->label3->Text = L"Aircraft Id";
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->Location = System::Drawing::Point(826, 655);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(192, 51);
			this->button6->TabIndex = 51;
			this->button6->Text = L"Confirm";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Addflight::button6_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Location = System::Drawing::Point(63, 655);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(192, 51);
			this->button1->TabIndex = 52;
			this->button1->Text = L"Back";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Addflight::button1_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(509, 495);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(63, 29);
			this->label5->TabIndex = 55;
			this->label5->Text = L"SSN";
			// 
			// textBox8
			// 
			this->textBox8->Location = System::Drawing::Point(738, 394);
			this->textBox8->Multiline = true;
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(187, 34);
			this->textBox8->TabIndex = 56;
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(738, 309);
			this->textBox9->Multiline = true;
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(187, 34);
			this->textBox9->TabIndex = 58;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label7->Location = System::Drawing::Point(507, 399);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(149, 29);
			this->label7->TabIndex = 59;
			this->label7->Text = L"Arrival time";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 14));
			this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label9->Location = System::Drawing::Point(507, 309);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(193, 29);
			this->label9->TabIndex = 60;
			this->label9->Text = L"Departure time";
			this->label9->Click += gcnew System::EventHandler(this, &Addflight::label9_Click_1);
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->BackColor = System::Drawing::Color::Transparent;
			this->label12->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 8));
			this->label12->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label12->Location = System::Drawing::Point(309, 431);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(0, 18);
			this->label12->TabIndex = 63;
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->BackColor = System::Drawing::Color::Transparent;
			this->label13->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 8));
			this->label13->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label13->Location = System::Drawing::Point(328, 346);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(102, 18);
			this->label13->TabIndex = 64;
			this->label13->Text = L"YYYY-MM-DD";
			this->label13->Click += gcnew System::EventHandler(this, &Addflight::label13_Click);
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::Transparent;
			this->label11->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 8));
			this->label11->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label11->Location = System::Drawing::Point(845, 346);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(80, 18);
			this->label11->TabIndex = 66;
			this->label11->Text = L"hh:mm:ss";
			this->label11->Click += gcnew System::EventHandler(this, &Addflight::label11_Click);
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->BackColor = System::Drawing::Color::Transparent;
			this->label14->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 8));
			this->label14->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label14->Location = System::Drawing::Point(328, 431);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(102, 18);
			this->label14->TabIndex = 67;
			this->label14->Text = L"YYYY-MM-DD";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->BackColor = System::Drawing::Color::Transparent;
			this->label10->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 8));
			this->label10->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label10->Location = System::Drawing::Point(845, 431);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(80, 18);
			this->label10->TabIndex = 68;
			this->label10->Text = L"hh:mm:ss";
			// 
			// Addflight
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1079, 744);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->textBox9);
			this->Controls->Add(this->textBox8);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->pictureBox2);
			this->Name = L"Addflight";
			this->Text = L"Addflight";
			this->Load += gcnew System::EventHandler(this, &Addflight::Addflight_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: Flight^ flight = __nullptr;
	private: System::Void Addflight_Load(System::Object^ sender, System::EventArgs^ e) {}

	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ from = textBox2->Text;
		String^ to   = textBox1->Text;
		String^ depDate = textBox3->Text;
		String^ depTime = textBox9->Text;
		String^ arrDate = textBox4->Text;
		String^ arrTime = textBox8->Text;
		String^ airCraft = textBox5->Text;
		String^ SSN = textBox7->Text;

	
		if (from->Length == 0 || to->Length == 0 || depDate->Length == 0 || depTime->Length == 0||SSN->Length == 0 ||
			arrDate->Length == 0 || arrTime->Length == 0 ||airCraft->Length == 0) {
			
			MessageBox::Show("Please enter all fields", "One or more is empty", MessageBoxButtons::OK);
			return;
		}
		


		try {
			String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
			SqlConnection sqlConn(connString);
			sqlConn.Open();

			String^ sqlQuery = "Insert INTO FLIGHT" +
				"(SSN, CRAFT_ID, DEPARTUR_DATE, ARRIVAL_DATE, SOURCE, DESTINATION, depTime, arTime) VALUES " +
				"(@SSN, @CRAFT_ID, @DEPARTURE_DATE, @ARRIVAL_DATE, @SOURCE, @DESTINATION, @depTime, @arRTime);";

			SqlCommand command(sqlQuery, % sqlConn);
			//command.Parameters->AddWithValue("@FLIGHT_NUM", flightNum);
			command.Parameters->AddWithValue("@SSN",SSN);
			command.Parameters->AddWithValue("@CRAFT_ID", airCraft);
			command.Parameters->AddWithValue("@DEPARTURE_DATE", depDate);
			command.Parameters->AddWithValue("@ARRIVAL_DATE", arrDate);
			command.Parameters->AddWithValue("@SOURCE", from);
			command.Parameters->AddWithValue("@DESTINATION", to);
			command.Parameters->AddWithValue("@depTime", depTime);
			command.Parameters->AddWithValue("@arrTime", arrTime);

			command.ExecuteNonQuery();

			flight = gcnew Flight;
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
		catch(const std::exception&){
			MessageBox::Show("Failed to add new flight", "Add Failure", MessageBoxButtons::OK);
		}


	}


private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label9_Click_1(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label11_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label13_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox4_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox5_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox6_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox7_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox8_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox9_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}


	   
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}	
};
}
