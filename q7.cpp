#include <iostream>
#include <fstream>
using namespace std;

struct Student{
	char name[20];
	int id;
	float gpa;
};

int main(){
	Student s;
	ofstream file("students.dat", ios::binary);

	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	
	 for(int i = 0; i < 3; i++){
	 	cout<< endl<< "Enter Name: ";
	 	cin >> s.name;
	 	cout<< "Enter Student ID: ";
	 	cin >> s.id;
	 	cout << "ENter Gpa: ";
	 	cin>> s.gpa;
	 	
	 	file.write((char*) &s, sizeof(s));
	 }
	 file.close();
	 
	 ifstream readfile("students.dat", ios::binary);
	 cout <<"\nDisplaying Student Details\n";
	 while(readfile.read((char*) &s, sizeof(s))){
	 	cout << "Name: " << s.name << endl;
	 	cout << "ID: " << s.id << endl;
        cout << "GPA: " << s.gpa << endl << endl;
	 }
	readfile.close();
}
