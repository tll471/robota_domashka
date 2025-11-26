#include <iostream>
#include <vector>
using namespace std;

class Employee
{
protected:
	string name;
	string honor;
	int age;
public:
	Employee() {}
	Employee(string n, string h, int a)
	{
		name = n;
		honor = h;
		age = a;
	}
	virtual double GetSalary()
	{
		return 0;
	}
	virtual void Print()
	{
		cout << "---Employee info---" << endl;
		cout << "Name: " << name << endl;
		cout << "Honor: " << honor << endl;
		cout << "Age: " << age << endl;
	}
};
class Developer : public Employee
{
	int salary;
public:
	Developer() {}
	Developer(string n, string h, int a, int p) : Employee(n, h, a)
	{
		salary = p;
	}
	void Print()
	{
		Employee::Print();
		cout << "Salary: " << salary << endl;
		cout << endl;
	}
};
class Manager : public Employee
{
public:
	int salary;
	Manager() {}
	Manager(string n, string h, int a, int p) : Employee(n, h, a)
	{
		salary = p;
	}
	void Print()
	{
		Employee::Print();
		cout << "Salary: " << salary << endl;
		cout << endl;
	}
};
int main()
{
	vector<Employee*> arr;
	arr.push_back(new Developer("Pavel", "Cherkasov", 17, 1000));
	arr.push_back(new Manager("Glib", "Luibimov", 16, 2500));

	for (size_t i = 0; i < arr.size(); i++)
	{
		arr[i]->Print();
	}


}