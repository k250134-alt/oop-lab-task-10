#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main(){
	char ch;
	int upCount = 0;
	
	ifstream file("secret.txt");
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	
	while(file.get(ch)){
		if(isupper(ch)){
			upCount++;
		}
	}
	file.close();
	
	cout << "count of uppercase letters representing signals: " << upCount;
}
