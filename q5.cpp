#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main(){
	ifstream file("story.txt");
	if(!file){
        cout << "Error!";
		return 1;
	}
	
	string line, word;
	
	while(getline(file, line)){
		istringstream iss(line); 
		
		while(iss >> word)
		{
			cout <<word<< endl;
		}
	}
	file.close();
}
