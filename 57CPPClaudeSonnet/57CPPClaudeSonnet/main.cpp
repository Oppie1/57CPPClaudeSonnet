#include <iostream>
using namespace std;


//An abstract class is any class that contains at least one pure virtual function
//Abstract classes cannot be instantiated (you cannot create objects from them directly)
//They serve as blueprints for derived classes that must implement the pure virtual functions

class Enemy {
public:
	//A pure virtual function is declared with "=0" at the end
	//It has no implementation in the base class.
	//Any derived class MUST override this function, or it will also become abstract
	//This forces derived classes to provide their own version of the attack() method.
	virtual void attack() = 0;
};

//Ninja is a derived class that inherits from the abstract Enemy class
//It MUST implement (override) the pure virtual attack() function

class Ninja : public Enemy {
public:
	//This is our implementation of the pure virtual attack() function from Enemy.
	void attack() {
		cout << "ninja attack" << endl;
	}
};

//Monster is another derived class that inherits from the abstract Enemy class. It also MUST implement (override)
//the pure virtual attack() function
class Monster : public Enemy {
public: 
	void attack() {
		cout << "Monster attack" << endl;
	}
};

int main() {
	//We cannot create an Enemy object directly because it's abstract:
	//Enemy e;//This would cause a compile-time error

	//Instead, we create object of the concrete derived classes
	Ninja n;
	Monster m;

	//We can use pointers to the abstract Enemy class to point to derived class objects. 
	//This is called polymorphism - we can call attack() on either type through the Enemy interface

	Enemy* enemy1 = &n;
	Enemy* enemy2 = &m;

	//These calls use polymorphism to invoke the correct attack() method based on the actual object type.
	enemy1->attack();//Call's Ninja's attack() method
	enemy2->attack();//Calls Monster's attack method.
}