#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

int main(){
	
	ofstream file("system_log.txt" , ios::app);
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	time_t now = time(0); 
	char* dt = ctime(&now);
	file << "System Started At: " << dt << endl;
	file.close();
}
