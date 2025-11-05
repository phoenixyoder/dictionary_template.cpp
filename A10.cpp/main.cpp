#include <iostream>
#include <string>
#include "dict.hpp"
#include "bst.hpp"
using namespace std;
int main()
{
	Dict<string, int> phone_directory;
	phone_directory.add("Tom", 4236);
	phone_directory.add("Patricia", 11052025);

	cout << "Tom " << "Ext.: " << phone_directory["Tom"] << endl;
	cout << "Patricia " << "Ext.: " << phone_directory["Patricia"] << endl;

	//declare dict id_numbers
	Dict<int, string> id_numbers;
	id_numbers.add(102304, "Tom");
	id_numbers.add(102305, "Patricia");
	cout << id_numbers[102304] << endl;
	cout << id_numbers[102305] << endl;
	return 0;
}
