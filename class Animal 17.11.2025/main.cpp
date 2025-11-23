#include <iostream>
#include <string>
using namespace std;


class Animal
{
protected:
	string type;
	int age;
	string food;
	double weight;
public:
	void Eat()
	{
		cout << "Animal eats";
	}
	void Move()
	{
		cout << "Animal mooves";
	}

	Animal() { weight = 0; }
	Animal(string t, int a, string f, double w)
	{
		type = t;
		age = a;
		food = f;
		weight = w;
	}
	void Print()
	{
		cout << "Type: " << type << "\tAge: " << age << "\tFood: " << food << "\tWeight: " << weight << endl;
	}
};



class Elephant : public Animal
{
	string mainland;
public:
	void Eat()
	{
		cout << "Elephant eats leaves\n";
	}

	Elephant() {}
	Elephant(string t, int a, string f, double w, string m) : Animal(t, a, f, w)
	{
		mainland = m;
	}
	void Print()
	{
		Animal::Print();
		cout << "\tMainland: " << mainland << endl;
	}
};


class Penguin : Animal
{
	string mainland;
public:
	void Eat()
	{
		cout << "Penguin eats fish\n";
	}
	Penguin() {}
	Penguin(string t, int a, string f, double w, string m) : Animal(t, a, f, w)
	{
		mainland = m;
	}
	void Print()
	{
		Animal::Print();
		cout << "\tMainland: " << mainland << endl;
	}
};


class Shark : Animal
{
	int bite;
public:
	void Eat()
	{
		cout << "Sharks eats meat\n";
	}
	Shark() {}
	Shark(string t, int a, string f, double w, int b) : Animal(t, a, f, w)
	{
		bite = b;
	}
	void Print()
	{
		Animal::Print();
		cout << "\tShark bite force: " << bite << endl;
	}

};


class Parrot : Animal
{
	string speaking;
public:
	void Eat()
	{
		cout << "Parrots eats corn\n";
	}
	Parrot() {}
	Parrot(string t, int a, string f, double w, string sp) : Animal(t, a, f, w)
	{
		speaking = sp;
	}
	void Print()
	{
		Animal::Print();
		cout << "\tParrots speaks: " << speaking << endl;
	}
};



int main()
{

	Animal* animal = nullptr;

	int choice = 0;

	cout << "1. Elephant" << endl;
	cout << "2. Penguin" << endl;
	cout << "3.Shark" << endl;
	cout << "4.Parrot" << endl;
	cout << "Make your choice";

	cin >> choice;

	switch (choice)
	{
	case 1:
		animal = new Elephant;
		break;
	case 2:
		animal = new Penguin;
		break;
	case 3:
		animal = new Shark;
		break;
	case 4:
		animal = new Parrot;
		break;
	}

	animal->Eat();
	animal->Move();
	animal->Print();

	delete animal;


	Elephant obj1("Chordates", 15, "Leaves", 1120.4, "Asia");
	obj1.Eat();
	obj1.Print();

	Penguin obj2("Chordates", 10, "Fish", 30.2, "Antarctica");
	obj2.Eat();
	obj2.Print();

	Shark obj3("Predator", 3, "Meat", 143.6, 80000);
	obj3.Eat();
	obj3.Print();

	Parrot obj4("Cocadu", 2, "Apples", 1.1, "Yes");
	obj4.Eat();
	obj4.Print();
}