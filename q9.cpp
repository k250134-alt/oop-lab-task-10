#include <iostream>
#include <fstream>
using namespace std;

int main(){
	string word;
	fstream file("draft.txt", ios::in | ios::out);
	if(!file){
        cout << "Error!";
		return 1;
	}
	while(file>> word){
		if(word == "opol"){
			streampos pos = file.tellg();
			file.seekp(pos-3);
			file << "pool";
			break;
		}
	}
	file.close();
}
