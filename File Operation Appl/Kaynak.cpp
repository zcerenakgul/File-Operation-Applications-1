#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
	ofstream file("deneme.txt");
	file<< "Hello, this is a test file." << "\n" << "This file is created using C++. " << "\n" << "Have a nice day!";
	file.close();

	string text;
	ifstream readFile("deneme.txt");
	if (readFile.is_open()) {
		while (getline(readFile, text)) {
			cout << text << endl;
		}
	}
}