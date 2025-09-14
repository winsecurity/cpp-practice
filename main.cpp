#include <iostream>

#include <string>
#include <cmath>
#include <windows.h>



int add(int, int);

// replaces all occurences of NIK with namespace
#define NIK namespace;


double FtoC(double f) {

	return (f - 32) / 1.8;

}// #include "Header1.h"  // include will copy the contents of the file and puts it here


void dosomething() {
	std::cout << "Doing something";
}


void later(void (*fnptr)()) {
	fnptr();
}


void modifyviavalue(int p[]) {

}


void modifyviareference(int* p, int arraysize) {
	for (int i = 0;i < arraysize;i++) {
		*p = 200;
		p += 1;
	}
}






struct student {
	std::string name;
	int rollno;
	int age;
	int marks;
	bool isactive;
	void print() {
		std::cout << "Inside student struct" << std::endl;
	};
}s1,s2,s3;


void modifymarks(student* s, int newmarks=0) {
	s->marks = newmarks;
}



enum icecreams {
	VANILLA=10,
	STRAWBERRY=20,
	CHOCOLATE=30
};


void compare(int &x, int &y) {
	if (x > y){
		std::cout << "x is greater than y" << std::endl;
	}
	else if (x == y) {
		std::cout << "x is equal to y" << std::endl;
	}
	else {
		std::cout << "x is less than y" << std::endl;
	}
}



void comparetwostudents(student* s1, student* s2) {
	if (s1->marks > s2->marks) {
		std::cout << "student1 has MORE marks than student2" << std::endl;
	}
	else if (s1->marks < s2->marks) {
		std::cout << "student1 has LESS marks than student2" << std::endl;
	}
	else {
		std::cout << "student1 has EQUAL marks than student2" << std::endl;
	}
}



void printstudentdetails(student *s) {
	std::cout << "Student name: " << s->name << std::endl;
	std::cout << "Student marks: " << s->marks << std::endl;
	std::cout << "Student rollno: " << s->rollno << std::endl;
	std::cout << "Student age: " << s->age << std::endl;
}



class Player {
	private:
		int health;
	public:
		int x, y;
		bool isactive;


		void Move(int x, int y) {
			this -> x = x;
			this->y = y;
		}
};	




// default visibility of members is private
class Book {
	
	protected:
		std::string couponcode;
	private:
		std::string title;
		std::string author;
		int year;
	public:
		
		Book() {
			this->title = ""; this->author = ""; this->year = 0;
		}

		Book(std::string title, std::string author, int year) {
			//std::cout << "Book class constructor invoked()" << std::endl;
			this->title = title; this->author = author; this->year = year;
		}

		void printdetails() {
			std::cout << "Author: " << this->author << std::endl;
			std::cout << "Book title: " << this->title << std::endl;
			std::cout << "Year Published: " << this->year << std::endl;
		}

		std::string get_title() {
			return this->title;
		}

		std::string get_author() {
			return this->author;
		}

		int get_year() {
			
			return this->year;
		}
		

		void set_author(std::string author) {
			(*(this)).author = author;
		}


		~Book() {
			//std::cout << "Destructor of Book class invoked()" << std::endl;
		}


		friend void displayBookTitle(Book b);
		friend void test(Book b);

};


void displayBookTitle(Book b) {
	std::cout << b.title << std::endl;
}


class TextBook : public Book {
	public:
		int yearbook;
};



class EnglishTextBook : public TextBook {
	public:
		std::string get_couponcode() {
			return this->couponcode;
		}

		void set_couponcode(std::string coupon) {
			couponcode = coupon;
		}
};




class MemoryManager {
	void* base;
	int allocatedsize;
	
	public:
		MemoryManager(int l) {
			void* b = VirtualAlloc(nullptr, l, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
			if (b != NULL) {
				this->base = b;
				this->allocatedsize = l;
			}

		}

		/// <summary>
		/// "Write" function writes the contents to base address of allocated memory.
		/// Pass in the buffer byte pointer and length of contents to copy.
		/// Buffer length should not exceed the memory allocated.
		/// </summary>
		/// <param name="p">Buffer byte pointer (byte *p)</param>
		/// <param name="length">Buffer length</param>
		/// <returns>1</returns>
		int write(byte* p, int length) {
			if (length > this->allocatedsize) {
				// we cannot write past the allocated memory
				return 0;
			}
			for (int i = 0;i < length;i++) {
				*((( (byte *)this->base)) + i) = *(p + i);
			}
			return 1;
		}


		int read(int offset, int length) {
			double *base1= (double*) this->base;

			if (base1 + this->allocatedsize < base1+offset+length) {
				return 0;
			}



		}

		void* get_baseaddress() {
			return this->base;
		}



		~MemoryManager() {
			if (this->base != NULL) {
				VirtualFree(base, 0, MEM_RELEASE);
			}
		}
};


void Move(Player* p, int x, int y) {
	p->x = x;
	p->y = y;
}



class Animal {
	public:
		void makeSound() {
			std::cout << "Animal making sound" << std::endl;
		}
};


class Cat : public Animal {
	public:
		void makeSound() {
			std::cout << "Cat making meow meow" << std::endl;
		}
};


class Dog : public Animal {
	public:
		void makeSound() {
			std::cout << "bow bow bow" << std::endl;
		}
};



struct Node {
	int data;
	Node* next;
};


void TraverseLinkedList(Node* p) {
	std::cout << p->data << std::endl;
	while (p->next != nullptr) {
		p = p->next;
		std::cout << p->data << std::endl;
	}

}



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


	/*int a[] = {50,60,80};
	
	int* p = (int*) & a;

	for (int i = 0;i < 3;i++) {
		*p = 100;
		p += 1;
	}

	std::cout << "Number of elements in a: " << sizeof(a)/sizeof(a[0]) << std::endl;
	
	for (int i = 0;i < 3;i++) {
		std::cout << a[i] << endl;
	}


	
	int a[] = { 20,30,40,50 };

	modifyviavalue(a);

	modifyviareference((int*)& a, 4);
	for (int i = 0;i < sizeof(a)/sizeof(a[0]);i++) {
		std::cout << a[i] << endl;
	}


	student s = student{ 1,26,30 };
	student s2;
	s2.age = 36;
	s2.marks = 100;
	s2.rollno = 23;


	modifymarks(&s);
	s.isactive = false;

	std::cout << s.age <<endl;
	std::cout << s.marks << endl;

	std::wstring wide = L"ABCD";

	
	enum icecreams ice = VANILLA;
	ice = STRAWBERRY;
	std::cout << ice;


	enum icecreams ice2;
	switch (ice) {
	case VANILLA:
		std::cout << "Vanilla" << endl;
		break;
	case STRAWBERRY:
		std::cout << "Strawberry" << endl;
		break;
	case CHOCOLATE:
		std::cout << "Chocolate" << endl;
		break;
	default:
		std::cout << "You did not chose any icecream" << endl;
	}


	std::cout << sizeof(ice) << endl;
	std::cout << sizeof(student); 
	
	int *intptr = new int;
	*intptr = 100;

	delete intptr;


	

	int totalguests;
	std::cout << "Enter number of guests: ";
	cin >> totalguests;

	std::cout << "Total guests: " << totalguests << endl;

	string* guests = new string[totalguests];

	// to ignore the new line that has read from above user input
	cin.ignore();


	for (int i = 0;i < totalguests;i++) {
		std::cout << "Enter guest name; " ;
		getline(cin, guests[i]);
	}

	// printing out guests name
	for (int i = 0;i < totalguests;i++) {
		std::cout << guests[i] << endl;
	}


	delete[] guests;



	student s1 = student{ "nikhil",2,3,4,true };
	modifymarks(&s1,100);

	student s2;
	s2.marks = 100;

	comparetwostudents(&s1, &s2);

	std::cout << "marks: " << s1.marks << endl;

	int x = 100, y = 200;
	compare(x, y);
	
	printstudentdetails(&s2);
	

	Player p1;
	p1.isactive = true;
	p1.x = 100;
	p1.y = 100;

	Move(&p1, 200, 200);
	p1.Move(1000, 21000);

	std::cout << p1.x << " " << p1.y << endl;

	Book b1 = Book{ "Winternals","Nik",2025};
	b1.printdetails();


	Book b2 = Book("DSA", "S", 2021);
	b2.printdetails();
	
	
	Book b3 = Book();
	b3.printdetails();


	displayBookTitle(b2);

	TextBook t1;
	t1.yearbook = 8;
	t1.set_author("Author1");

	std::cout << t1.get_author() << endl;
	

	EnglishTextBook e;
	e.set_author("English Author");

	std::cout << e.get_author() << std::endl;
	e.set_couponcode("FULLDISCOUNT");

	std::cout << e.get_couponcode() << endl;


	Animal a;
	Cat c;
	Dog d;

	a.makeSound();
	c.makeSound();
	d.makeSound();




	MemoryManager m = MemoryManager(32);
	byte buffer[] = { 1,2,3,4 };
	
	std::cout << "Allocated at: " << m.get_baseaddress() << endl;
	m.write(&buffer[0], 4);*/

 

	Node n1;
	Node n2;
	Node n3;
	n3.data = 300;
	n3.next = nullptr;

	n2.data = 100;
	n2.next = &n3;

	n1.data = 10;
	n1.next = &n2;

	TraverseLinkedList(&n1);

	std::cout << n1.data << endl;
	

	return 0;


}




