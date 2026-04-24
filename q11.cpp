#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main(){
	ifstream file("article.txt");
	if(!file){
        cout << "File cannot be opened"<<endl;
		return 1;
	}
	char ch;
	bool word;

	int Ch=0, 
	Wordcount=0, 
	Linecount=0, 
	PuncCount=0; 
	ofstream save("report.txt");
	
	while(file.get(ch)){
		Ch++;
		
		if(ch == '\n') 
		{
			Linecount++;
		}
		if(ispunct(ch)) 
		{
			PuncCount++;
		}
		if(isspace(ch))
		{ 
		    word = false;
		} 
		else if(!word){
			word = true;
			Wordcount++;
		}
	}
	save << "Article Stats" << endl << " Characters: " << Ch << endl << "Total Words: " << Wordcount << endl << "Total Lines: " << Linecount<< endl << "Total number of Punctuation Marks: " << PuncCount << endl;
	file.close();
	save.close();
}
