#include "LoginForm.h"
#include "Register.h"
#include "MyForm1.h"
#include "Updateuser.h"
#include "RegisterAdmin.h"
#include "aircraft.h"
#include "Addaircraft.h"
#include "Adminpanel.h"
#include "Updateaircraft.h"
#include "userform.h"
#include "Addflight.h"
#include "Updateflight.h"
#include "Showflights.h"
#include "Bookflight.h"
#include "Cancelflight.h"
#include "Chengeticket.h"

using namespace System;
using namespace System::Windows::Forms;

void main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	


	while (true) {
		User^ user = __nullptr;
		Admin^ admin = __nullptr;
		Airlinesystem::LoginForm loginForm;
		loginForm.ShowDialog();

		if (loginForm.switchToRegister) {
			Airlinesystem::Register register1;
			register1.ShowDialog();

			if (register1.switchToLogin) {
				continue;
			}
		}
		else if (loginForm.switchToRegisterAdmin) {
			Airlinesystem::RegisterAdmin register2;
			register2.ShowDialog();

			if (register2.switchToLogin2) {
				continue;
			}
		}
		else {
			user = loginForm.user;
			admin = loginForm.admin;
			
		}
		
		if (user != nullptr && admin == nullptr) {

			Airlinesystem::userform userform1;
			MessageBox::Show("Successfull Authentication of " + user->user_name
				, "Program.cpp", MessageBoxButtons::OK);
			
			while (true) {

				userform1.ShowDialog();
				if (userform1.switchToUpdateInfo)
				{
					Airlinesystem::Updateuser update;
					update.ShowDialog();
					userform1.switchToUpdateInfo = false;
				}
				else if (userform1.changetoBook ) {
					Airlinesystem::Bookflight book1;
					book1.ShowDialog();
					userform1.changetoBook = false;

				}
				else if (userform1.changetocancel) {
					Airlinesystem::Cancelflight can1;
					can1.ShowDialog();
					userform1.changetocancel = false;
				}
				else if (userform1.changetoshow) {
					Airlinesystem::Showflights show1;
					show1.ShowDialog();
					userform1.changetoshow = false;
				}
				else if (userform1.switchToChangeclass) {
					Airlinesystem::Chengeticket changeclass1;
					changeclass1.ShowDialog();
					userform1.switchToChangeclass = false;
				}
				else if (userform1.switchtoLOGOUT) {
				
					break;
				}

			}

		}
		else if (user == nullptr && admin != nullptr) {

			Airlinesystem::Adminpanel Adminpanel1;
			


			while (true) {

				Adminpanel1.ShowDialog();


				if (Adminpanel1.switchToAddAircraft) {
					
					Airlinesystem::Addaircraft addAircraft;
					addAircraft.ShowDialog();
					Adminpanel1.switchToAddAircraft = false;


				}

				else if (Adminpanel1.switchToUpdateAircraft) {
					
					Airlinesystem::Updateaircraft updateaircraft1;
					updateaircraft1.ShowDialog();
					Adminpanel1.switchToUpdateAircraft = false;

				}

				else if (Adminpanel1.switchtoAddFlight) {
					Airlinesystem::Addflight addFlight;
					addFlight.ShowDialog();
					Adminpanel1.switchtoAddFlight = false;
				}

				else if (Adminpanel1.switchtoupdate) {
					Airlinesystem::Updateflight upFlight;
					upFlight.ShowDialog();
					Adminpanel1.switchtoupdate = false;
				}
				else if (Adminpanel1.logoutadmin == true){
					Adminpanel1.logoutadmin = false;
					break;
				}

			}
		}
		
		
		else if (loginForm.ext == true){
			MessageBox::Show("Exit succeed"
				, "goodbye", MessageBoxButtons::OK);
			break;
		}
		else {
			MessageBox::Show("Authentication Canceled"
				, "Program.cpp", MessageBoxButtons::OK);
		}
	}
	
}




