#include <iostream>
#include <fstream>
using namespace std;
int main() {
	ofstream ofile;
	ofile.open("diary.txt");
	if (ofile.is_open()) {
		ofile << "Today I am happy.\n";
		ofile << " but I am wondering why students are late.\n";
		ofile << " but Mike said its a slow Friday.\n";
		ofile.close();
		cout << "successfully written to file.\n";
	}
	else {
		cout << "Issues with opening the file.\n";
	}


	ofstream EFile;
	ofstream UFile;
	int num;
	cout << "Enter number: ";
	cin >> num;
	if ((num % 2) == 0) {
		EFile.open("Even.txt", ios::app);
		EFile << num<<endl;
		EFile.close();
	}
	else {
		UFile.open("Unven.txt", ios::app);
		UFile << num<<endl;
		UFile.close();
	}

	

}