#include <iostream>
#include <fstream>
using namespace std;

int main(){
	string name, email;
	ofstream file("signup.txt", ios::app);
	if(!file){
        cout << "Error!";
		return 1;
	}
	char choice;
	
	do{
	    cout << "Do want To Register? (Y/N)\n";
		cin>> choice;
		cin.ignore();

		if(choice == 'Y'){
			cout << "Enter your Name: ";
			getline(cin, name);
			cout << "Enter your Email: ";
			getline(cin, email);
			
			file << "Name: " << name << ", Email: " << email << endl;
		}	
	}while(choice != 'N');
	file.close();
	
}
