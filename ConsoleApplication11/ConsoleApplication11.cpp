
#include <iostream>
#include "clsLoginScreen.h"
#include "clsMainScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsCurrency.h"
#include <vector>


/*void ReadInfo(clsBankClient& client) {


		cout << "Enter FirstName\n";
		client.setFirstName(clsInputValidate::ReadString());

		cout << "Enter LastName\n";
		client.setLastName(clsInputValidate::ReadString());

		cout << "Enter Email\n";
		client.setEmail(clsInputValidate::ReadString());

		cout << "Enter Phone\n";
		client.setPhone(clsInputValidate::ReadString()); 

		cout << "Enter PinCode\n";
		client.setPinCode(clsInputValidate::ReadString());

		cout << "Enter Account Balance\n";
		client.setAccountBalance(clsInputValidate::ReadDbNumber());
	

}
void printData(clsBankClient v) {

	cout << left << setw(15) << v.getAccountNumber()
		<< setw(15) << v.getPinCode()
		<< setw(20) << v.FullName()
		<< setw(15) << v.getPhone()
		<< setw(20) << v.getAccountBalance();
	cout << "\n";

}
void printTotalBalance(clsBankClient v) {

	cout << left << setw(15) << v.getAccountNumber()
		
		<< setw(20) << v.FullName()
		
		<< setw(20) << v.getAccountBalance();
	cout << "\n";

}*/
/*void DeleteClient() {
	string AccountNumber = "";
	cout << "\nPlease enter client Account Number";
	AccountNumber = clsInputValidate::ReadString();
	while (!clsBankClient::isClientEx(AccountNumber)) {
		cout << "AcountNumber is not found another please";
		AccountNumber = clsInputValidate::ReadString();

	}
	clsBankClient client = clsBankClient::Find(AccountNumber);
	client.Print();
	cout << "Are you sure to delete(y/n)? ";
	char ans;
	cin >> ans;
	if(tolower(ans)=='y'){
		if (client.Delete()) {
			cout << "Client deleted\n";
			client.Print();
		}
		else {
			cout << "Error";
		}
	}
}
void AddNewClient() {
	string AccountNumber = "";
	cout << "\nPlease enter client Account Number";
	AccountNumber = clsInputValidate::ReadString();
	while (!clsBankClient::isClientEx(AccountNumber)) {
		cout << "AcountNumber is not exist another please";
		AccountNumber = clsInputValidate::ReadString();

	}
	clsBankClient client = clsBankClient::AddNewObject(AccountNumber);
	ReadInfo(client);
	clsBankClient::EnSaveR saveR;
	saveR = client.Save();
	switch (saveR) {
	case clsBankClient::svFailR:
		cout << "Not saved because it's empty";
		break;
	case clsBankClient::svSuccR: {
		cout << "Good,Account Updated";
		client.Print();
		break;
	}
	case clsBankClient::svExists:{
		cout << "Not saved because it's exist";

	}


	}
}
void UpdateClient() {
	string AccountNumber ="";
	cout << "\nPlease enter client Account Number";
	AccountNumber = clsInputValidate::ReadString();
	while (!clsBankClient::isClientEx(AccountNumber)) {
		cout << "AcountNumber is not found another please";
		AccountNumber = clsInputValidate::ReadString();
	
	}
	clsBankClient client = clsBankClient::Find(AccountNumber);
	client.Print();
	cout << "\nUpdate Client\n";
	cout << "-----------------\n";
	ReadInfo(client);
	clsBankClient::EnSaveR saveR;
	saveR = client.Save();
	switch (saveR) {
	case clsBankClient::svFailR:
		cout << "Not saved because it's empty";
		break;
	case clsBankClient::svSuccR: {
		cout << "Good,Account Updated";
		client.Print();
		break;
	}

	
	
	}


}*/
/*void ShowTotalBalance() {
	vector<clsBankClient> vCl = clsBankClient::GetClientList();


	cout << "\n\t\t\t\tBalance List  \n";
	cout << "______________________________________________________________________________________\n";

	cout << left << setw(15) << "AccountNumber"
		
		<< setw(20) << "Name"
		
		<< setw(20) << "AccountBalance\n";

	cout << "______________________________________________________________________________________\n";
	double TotalBalances = clsBankClient::GetTotalBalance();
	if (vCl.size() == 0) {
		cout << "\t\t\t\tNo Clients Available.";
	}
	else {
		for (clsBankClient& c : vCl) {
			printTotalBalance(c);
		}
	
	}
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" ;
	cout << "\t\t\t\t\t   Total Balances = " << TotalBalances << endl;
	
}
void ShowClientList() {
	vector<clsBankClient> vCl =clsBankClient::GetClientList();
	

		cout << "\t\t\t\tClient size(" << vCl.size() << ")\n";
		cout << "______________________________________________________________________________________\n";

		cout << left << setw(15) << "AccountNumber"
			<< setw(15) << "PinCode"
			<< setw(20) << "Name"
			<< setw(15) << "Phone"
			<< setw(20) << "AccountBalance\n";
		cout << "______________________________________________________________________________________\n";
		if (vCl.size() == 0) {
			cout << "\t\t\t\tNo Clients Available.";
		}
		else {
			for (clsBankClient& c : vCl) {
				printData(c);
			}
		}
	}*/

static void _PrintCurrency(clsCurrency Currency)
{
	cout << "\nCurrency Card:\n";
	cout << "_____________________________\n";
	cout << "\nCountry    : " << Currency.getCountry();
	cout << "\nCode       : " << Currency.getCountryCode();
	cout << "\nName       : " << Currency.getCountryName();
	cout << "\nRate(1$) = : " << Currency.getRate();

	cout << "\n_____________________________\n";

}

int main()
{
	
	/*clsBankClient client2 = clsBankClient::Find("A106", "1234");
	client2.Print();
	cout<<client2.isClientEx("A106");
	ShowTotalBalance();*/
	while (true) {
		if (!(clsLoginScreen::ShowLoginScreen())) {

			break;
		}
	}
	

}

