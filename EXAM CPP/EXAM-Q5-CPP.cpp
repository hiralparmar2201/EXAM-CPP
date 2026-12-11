#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound() = 0;
    virtual void move() = 0;
};
class Dog:public Animal 
{
public:
    void sound()
	{
		cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
        cout<<"Dog barks!"<<endl;
    }

    void move() 
	{
        cout<<"Dog runs on four legs."<<endl;
    }
};

class Bird:public Animal 
{
public:
    void sound() 
	{
		cout<<"========================="<<endl;
		cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
        cout<<"Bird chirps!"<<endl;
    }
    void move() 
	{
        cout<<"Bird flies in the sky."<<endl;
    }
};
int main()
{
    Dog d;
    Bird b;

    Animal*animals[2];
    animals[0]=&d;
    animals[1]=&b;

    for (int i=0;i<2;i++)
	{
        animals[i]->sound();
        animals[i]->move();
        cout<<"-------------------------"<<endl;
    }
    return 0;
}

