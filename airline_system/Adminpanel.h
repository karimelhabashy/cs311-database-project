#pragma once
#include "LoginForm.h"

namespace Airlinesystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Adminpanel
	/// </summary>
	public ref class Adminpanel : public System::Windows::Forms::Form
	{
	public:
		Adminpanel(void)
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
		~Adminpanel()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button7;
	protected:
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button3;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ button1;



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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Adminpanel::typeid));
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->button1 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// button7
			// 
			this->button7->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button7->Location = System::Drawing::Point(36, 275);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(540, 73);
			this->button7->TabIndex = 25;
			this->button7->Text = L"update Aircraft";
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &Adminpanel::button7_Click);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button6->Location = System::Drawing::Point(36, 195);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(540, 62);
			this->button6->TabIndex = 24;
			this->button6->Text = L"Add Aircaft";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Adminpanel::button6_Click);
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(11, 12);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(319, 90);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 23;
			this->pictureBox2->TabStop = false;
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button5->Location = System::Drawing::Point(36, 434);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(540, 75);
			this->button5->TabIndex = 22;
			this->button5->Text = L"Update Flight";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &Adminpanel::button5_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button4->Location = System::Drawing::Point(36, 518);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(540, 72);
			this->button4->TabIndex = 21;
			this->button4->Text = L"Log out";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Adminpanel::button4_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button3->Location = System::Drawing::Point(36, 356);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(540, 73);
			this->button3->TabIndex = 20;
			this->button3->Text = L"Add flight";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &Adminpanel::button3_Click);
			// 
			// label1
			// 
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(340, 114);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(577, 54);
			this->label1->TabIndex = 26;
			this->label1->Text = L"Welcome to Admin Panel";
			// 
			// dataGridView1
			// 
			this->dataGridView1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dataGridView1->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->dataGridView1->BackgroundColor = System::Drawing::SystemColors::ButtonHighlight;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->GridColor = System::Drawing::SystemColors::ButtonHighlight;
			this->dataGridView1->Location = System::Drawing::Point(610, 198);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(537, 311);
			this->dataGridView1->TabIndex = 27;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button1->Location = System::Drawing::Point(610, 518);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(540, 72);
			this->button1->TabIndex = 28;
			this->button1->Text = L"Show Analysis";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Adminpanel::button1_Click_1);
			// 
			// Adminpanel
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1402, 709);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button7);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->pictureBox2);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Name = L"Adminpanel";
			this->Text = L"Adminpanel";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	public: bool switchToAddAircraft = false;
	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		switchToAddAircraft = true;
		this->Hide();
	}
	public: bool switchToUpdateAircraft = false;
	private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
		switchToUpdateAircraft = true;
		this->Hide();
	}
		   public: bool logoutadmin = false;
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		logoutadmin = true;
		this->Hide();
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
		
	}
		   public : bool switchtoAddFlight = false;
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		switchtoAddFlight = true;
		this->Hide();
	}
		   public: bool switchtoupdate = false;
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	switchtoupdate = true;
	this->Hide();
}
private: System::Void button1_Click_1(System::Object^ sender, System::EventArgs^ e) {

	try
	{


		String^ connString = "Data Source=KARIMAHED;Initial Catalog=AirlineSystem;Integrated Security=True";
		SqlConnection connection(connString);
		connection.Open();
		String^ query = "SELECT 'NumberofFlights' AS Data, COUNT(*) AS Count FROM FLIGHT "
			"UNION ALL "
			"SELECT 'NumberofUsers' AS Data, COUNT(*) AS Count FROM Customer "
			"UNION ALL "
			"SELECT 'NumberofCrafts' AS Data, COUNT(*) AS Count FROM AIRCRAFT "
			"UNION ALL "
			"SELECT 'NumberofBookings' AS Data, COUNT(*) AS Count FROM Booking";
		
		
		SqlCommand command(query, % connection);
		SqlDataReader^ reader = command.ExecuteReader();
		DataTable^ dataTable = gcnew DataTable();
		dataTable->Load(reader);
		dataGridView1->DataSource = dataTable;

		
	



	}
	catch (Exception^ ex12) {
		MessageBox::Show("Error", "Error", MessageBoxButtons::OK);
	}
}
};
}