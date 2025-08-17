/*
We decide that Canines could use a common roam() function, because they tend to move in packs. We also see that Felines could use a common roam() function, because they tend to avoid others of their own kind.

These classes have the following methods, each of which should begin with the print statement “From Canine:---------” (you can add your own creative print statements here):

makeNoise ()– Pure virtual function in parent class. Define here
eat()– Definition in parent to be overridden. This new definition will be inherited by children of this class
sleep()– Inherited from parent.
roam()– Should call roam() in parent, and then have its own print statements.
This new definition is inherited by children of this class.
*/


#ifndef CANINE_H
#define CANINE_H

#include <iostream>
#include <string>
#include "Animal.h"

using namespace std;

class Canine : public Animal {
    public:
        using Animal::Animal;
        Canine():Animal() {
            cout << "I am a canine!!\n";
        }

        void eat() {
            cout << "From C: I am a nice canine you know.I eat whatever you feed me.\n";
            cout << "But please please don't serve that pedigree!!" << endl;
        }
        void roam(){
            Animal::roam();
            cout << "From C: I like to roam in a group.You are welcome to be part of my group" << endl;
        }
            
};


#endif