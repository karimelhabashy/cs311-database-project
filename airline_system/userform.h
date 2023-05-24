#pragma once

namespace Airlinesystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for userform
	/// </summary>
	public ref class userform : public System::Windows::Forms::Form
	{
	public:
		userform(void)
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
		~userform()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Label^ label1;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(userform::typeid));
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button2->Location = System::Drawing::Point(236, 174);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(647, 73);
			this->button2->TabIndex = 12;
			this->button2->Text = L"Book Flight";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &userform::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button3->Location = System::Drawing::Point(236, 411);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(647, 69);
			this->button3->TabIndex = 13;
			this->button3->Text = L"Show Avilable Flights";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &userform::button3_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button4->Location = System::Drawing::Point(236, 567);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(647, 72);
			this->button4->TabIndex = 14;
			this->button4->Text = L"Log out";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &userform::button4_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button5->Location = System::Drawing::Point(236, 486);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(647, 75);
			this->button5->TabIndex = 15;
			this->button5->Text = L"Update info";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &userform::button5_Click);
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(11, 12);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(319, 90);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 16;
			this->pictureBox2->TabStop = false;
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button6->Location = System::Drawing::Point(236, 332);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(647, 73);
			this->button6->TabIndex = 17;
			this->button6->Text = L"Cancel reservaiton";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &userform::button6_Click);
			// 
			// button7
			// 
			this->button7->BackColor = System::Drawing::Color::LightSkyBlue;
			this->button7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16));
			this->button7->Location = System::Drawing::Point(236, 253);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(647, 73);
			this->button7->TabIndex = 18;
			this->button7->Text = L"Change Ticket";
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &userform::button7_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MS Reference Sans Serif", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(335, 108);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(443, 35);
			this->label1->TabIndex = 19;
			this->label1->Text = L"Welcome to Customer Panel";
			this->label1->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// userform
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1473, 739);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button7);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->pictureBox2);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Name = L"userform";
			this->Text = L"userform";
			this->Load += gcnew System::EventHandler(this, &userform::userform_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void userform_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
		   public: bool changetoBook = false;
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	  changetoBook = true;
	  this->Hide();

	}
		   public: bool changetocancel = false;
	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		changetocancel = true;
		this->Hide();
	}
		   public: bool switchtoLOGOUT = false;
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		switchtoLOGOUT = true;
		this->Hide();
	}
	public:bool switchToUpdateInfo = false;
	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		switchToUpdateInfo = true;
		this->Hide();
	}
public:bool switchToChangeclass = false;
	private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
		switchToChangeclass = true;
		this->Hide();
	}
		   public: bool changetoshow = false;
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	changetoshow = true;
	this->Hide();
}
};
}