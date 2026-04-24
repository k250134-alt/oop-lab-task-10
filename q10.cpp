#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	string message;
	ofstream file("backup_log.txt", ios::app);
	if (!file) {
        cout << "cannot open file , there is an error!" << endl;
        return 1;
    }
    while(1)
	{
    	cout << "Enter a log  Message : "<<endl;
    	cout<<"Enter stop to stop"<<endl;
    	getline(cin, message);
    	if(message == "stop") break;
    	file << message << endl;
    	cout<< "current file size (bytes): " << file.tellp() << endl;
	}
	file.close();
}
