#include <iostream>
#include <fstream>
using namespace std;

int main(){
	
	string line;
	ofstream file("diary.txt" , ios::app);
	
	if(!file){
        cout << "Error!";
		return 1;
	}
	
	cout<<"Type 'Stop' to stop diary entries"<< endl;
	
	while(1){
		getline(cin, line);
		
		if(line == "Stop") break;
		file << line<< endl;
	} 
	file.close();	
}
