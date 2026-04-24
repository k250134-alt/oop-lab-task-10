#include <iostream>
#include <fstream>
using namespace std;

int main(){
	string line;
	int count = 0;
	ifstream file("article.txt");
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	file.seekg(0, ios::end);
	int size = file.tellg();
	file.seekg(size/2, ios::beg);
	
	while(count < 10 && getline(file, line)){
		cout << line << endl;
		count++;
	}
	
	file.close();
} 
