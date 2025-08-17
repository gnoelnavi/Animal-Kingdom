/*
Create a class Animal that has the following instance variables, their data types, and default values. These are all private:

picture– string. Default is “animal”
food–string. Default is “human”
hunger–int. Default is 1
boundaries– string. Default is “Jungle”
The class also has the following public methods:

makeNoise ()– Virtual function. Behavior for when the animal is supposed to make noise.
eat()– To be overridden. Behavior for when the animal encounters its preferred food source, meat or grass.
sleep()– Final. behavior for when the animal is considered asleep.
roam()– To be redefined in derived classes Canine and Feline. Behavior for when the animal is not eating or sleeping (probably just wandering around waiting to bump into a food source or a boundary).
print()– Final. Prints the values of the 4 private variables.
Also overload the ostream operator to generate the same output as calling the print() function.

These functions should have print statements that start with :

“From Animal:---------” (you can add your own creative print statements here)

Class Animal also has public getters and setters.

A default constructor, parameterized constructor, and copy constructor must be declared in Animal.h and defined in Animal.cpp.
*/


#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
#include <string>

using namespace std;

class Animal {
    private:
    string picture;
    string food;
    int hunger;
    string boundaries;
      
    public:
    Animal(); // Default constructor
    Animal(string p, string f, int h, string b);
    Animal(const Animal& other);
    
    virtual void makeNoise() const;
    virtual void eat();
    virtual void sleep() const final;
    void roam();
    virtual void print() const final;
    friend ostream& operator<<(ostream& os, const Animal& a); 
    void operator=(const Animal& other);

    string getPicture() const;
    string getFood() const;
    int getHunger() const;
    string getBoundaries() const;
    void setPicture(string p);
    void setFood(string f);
    void setHunger(int h);
    void setBoundaries(string b);
};
#endif