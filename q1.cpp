#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	string name, message;
	
	cout<< "Enter your Name: ";
	cin >> name;
	cin.ignore();
	cout<< "Enter the Message you want to display: ";
	getline(cin, message);
	
	ofstream file("greeting.txt");
	file << "Dear " << name << endl << message << endl << "Best Regards!";
	file.close();
}
