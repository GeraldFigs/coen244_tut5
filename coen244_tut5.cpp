#include <iostream>
using namespace std;

class Animal {
public:
    virtual ~Animal() = default;
    int age = 0;
    virtual void speak() { cout << "Animal makes a sound\n"; }
};

class Dog : public Animal {
public:
    void speak() final override { cout << "Dog barks\n"; }
};

class Cat : public Animal {
public:
    void speak() override { cout << "Cat meows\n"; }
};

class Walker : virtual public Animal {
public:
    void speak() override { cout << "Walker walks\n"; }
};

class Swimmer : virtual public Animal {
public:
    void speak() override { cout << "Swimmer swims\n"; }
};

class Amphibian : public Walker, public Swimmer {
public:
    void speak() override { cout << "Amphibian croaks\n"; }
};

int main() {
    Animal* p1 = new Dog();
    Animal* p2 = new Cat();
    p1->speak();
    p2->speak();
    delete p1;
    delete p2;

    Amphibian a;
    a.age = 5;
    cout << "Amphibian age: " << a.age << "\n";

    Dog d;
    Cat c;
    Walker w;
    Swimmer s;
    Amphibian am;

    Animal* arr[] = { &d, &c, &w, &s, &am };
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        arr[i]->speak();
    }

    return 0;
}