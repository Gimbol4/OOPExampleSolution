#include <iostream>
#include <string>
using namespace std;

class Student {
public:
	int id;
	string name;
	int age;
	double mark;
	char class_letter;
	int class_number;
	bool alive;

	Student() {
		//cout << "Student default constructor..." << endl;
		id = 0;
		name = "";
		age = 0;
		mark = 0;
		class_letter = '\0';
		class_number = 0;
		alive = false;
	}

	Student(string nm, int ag) {
		id = 0;
		name = nm;
		age = ag;
		class_letter = '\0';
		class_number = 0;
		mark = 0;
		alive = true;
	}

	Student(const Student& student) {
		id = student.id;
		name = student.name;
		age = student.age;
		class_number = student.class_number;
	}

	string toString() {
		string s = "Student: ";
		s += name;
		s += ", id = " + to_string(id);
		s += ", age = " + to_string(age);
		s += "class = " + to_string(class_number) + to_string(class_letter);
		s += ", mark = " + to_string(mark);
		s += ", alive = ";
		s += (alive ? "yes" : "no");
		return s;
	}
	
};