#include <iostream>

#include <string>
#include <cmath>
#include <vector>


int add(int, int);

// replaces all occurences of NIK with namespace
#define NIK namespace;


double FtoC(double f) {

	return (f - 32) / 1.8;

}// #include "Header1.h"  // include will copy the contents of the file and puts it here





int main() {

	using namespace std;

	/*int a = 21;
	int b = 10;
	int c = a;

	const double pi = 3.14;

	c = a + b;
	int d = a - b;
	d = a * b;



	std::cout << a << " " << b << " Hello there, hello world" << std::endl
			  << a / b << " " << a * b << " " << a - b << " " << a%b;

	for (int i = 0;i <= 10;i++) {
		std::cout << i << std::endl ;
	}

	int x = 50;
	int y = 20;
	int z = (x + 10) / (3 * y);
	std::cout << z << std::endl;;


	std::cout << "Enter Fahrenheit to convert to Celsius: ";
	double f;

	std::cin >> f ;

	std::cout  << "Celsius: " << FtoC(f)	;

	
	auto a = 10;		// 4 bytes
	char c = 'A';	// 1 byte
	float f = 1.1;	// 4 bytes
	auto d = 3.14; // 8 bytes
	bool isexampassed = true; // 1 byte

	std::cout << "Max of 40,50 is: " << max(40, 50) << std::endl;
	std::cout << "Min of 1,40 is: " << min(1, 40) << std::endl;
	
	short numbers[3] = { 1, 2, 3 };

	char firstname[] = "Sai\0";
	const char* fname = "Sai\0";
	std::cout << fname;

	string lastname = " Nikhil\0";

	char* lastnameptr = (char *) (lastname.c_str());
	std::cout << lastnameptr ;

	std::cout << "Enter your full name: ";
	string fullname;
	getline(std::cin, fullname);

	string bio = "My computer is \"5070ti\" ";

	//	fullname[0] = 'Z';
	for (int i = 0;i < fullname.length();i++) {
		std::cout << fullname.at(i) << endl;
	}
	
	std::cout << "My name is " << fullname << std::endl;
	std::cout << "Bio: " << bio << endl;
	std::cout << "length of my name is: " << fullname.length() << endl;
	
	int e = ++a;
	std::cout << e << endl;
	std::cout << "Integer: " << a << endl;
	std::cout << "Character: " << c << std::endl;
	std::cout << "Float: " << f << endl;
	std::cout << "Double: " << d << endl;
	std::cout << "Boolean: " << !isexampassed << endl;
	std::cout << (a > f);



	std::cout << "Enter numbers you want to add: ";
	string nums;
	getline(cin, nums);

	int sum = 0;
	for (int i = 0;i < nums.length();i++) {
		if (nums[i] != ' ') {
			
			sum += atoi(&nums[i]);
		}
	}

	std::cout << "Sum is: " << sum;


	int a = 20;
	int b = 15;

	switch (a>b) {
	case true:
		std::cout << "a is greater than b" << std::endl;
		break;
	case false:
		std::cout << "a is lesser than b" << std::endl;
		break;
	default:
		std::cout << "a is equal to b" << std::endl;
		break;
	}

	int test[10];
	int marks[] = { 40,50,90,100 };
	char sections[] = { 'A','B','C' };
	string names[2] = { "student1", "student2" };

	for (int i = 0;i < sizeof(marks)/sizeof(marks[0]);i++) {
		std::cout << marks[i] << std::endl;
	}

	std::cout << "Length of string array names: " << sizeof(names) / sizeof(names[0]) << std::endl;
	for (int i = 0;i < sizeof(names)/sizeof(names[0]);i++) {
		std::cout << names[i] << std::endl;
	}

	for (string n : names) {
		std::cout << n << std::endl;
	}

	vector<int> counter = { 10,110,20,30 };
	counter.pop_back();
	counter.push_back(1000);


	for (int i = 0;i < counter.size();i++) {
		std::cout << counter.at(i) << std::endl;
	}


	int matrix[3][3] = { {1,2,3},
		{2,5,7},
		{11,12,13} };


	std::cout << sizeof(matrix) / sizeof(matrix[0]) << std::endl;
	for (int i = 0;i < sizeof(matrix) / sizeof(matrix[0]);i++) {
		for (int j = 0;j < sizeof(matrix[0]) / sizeof(matrix[0][0]); j++) {
			std::cout << matrix[i][j] << endl;
		}
	}*/


	return 0;
}




