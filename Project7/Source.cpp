#include <iostream>
using namespace std;

class Human
{
protected:
	string name;
	int age;
public:
	Human() {}
	Human(string n, int a) { name = n; age = a; }
	void Print()
	{
		cout << "Name: " << name << "\tAge: " << age << endl;
	}

};

class Student :public Human
{
	int year;
	double Average;
public:
	Student() {}
	Student(string n, int a, int y, double Av)
	{
		name = n;
		age = a;
		year = y;
		Average = Av;
	}
	void Print()
	{
		Human::Print();
		cout << "Year: " << year << "\tAverage: " << Average << endl;
	}
	
};


int main()
{
	Student obj1("Ivan", 20, 2, 6.6);
	obj1.Print();
}