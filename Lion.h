/*
The default constructors will call the constructors of its immediate parents/superclass (Feline or Canine constructor) and it will also print a statement representing their category. This constructor also sets just the picture field.

For eg: setPicture(“Tiger");

Don’t write the parameterized constructor.

It has the following methods, each of which have print statements that start with their name. For eg: “From Tiger:---------” (you can add your own creative print statements here):

roam() and eat()– inherited from Canine/Feline
sleep()–inherited from animal
makeNoise()– It overrides makeNoise functions.

class Lion : public Feline:
    public:
        using Feline::Feline
        Lion():
            setPicture("Lion")
            print "Lion: I am the king of my animal kingdom!!\n"
        void makeNoise() const override:
            print "Lions roar!!\n"
        void eat() override:
            Feline::eat()
            print "Watch your back. My hunger gets impatient.\n"
        void roam():
            Animal::roam()
        void print():
            Animal::print()
            Animal::eat()
*/

#ifndef LION_H
#define LION_H

#include <iostream>
#include <string>
#include "Feline.h"

using namespace std;

class Lion : public Feline {
    public:
        using Feline::Feline;
        Lion():Feline() {
            cout << "Lion: I am the king of my animal kingdom!!\n";
            setPicture("Lion");
        }
        void makeNoise() const override {
            cout << "Lions roar!!" << endl;
        }

        void eat() override {
            Feline::eat();
            cout << "Watch your back. My hunger gets impatient.\n";
        }

        void roam() {
            Feline::roam();
        }

        void print() {
            Animal::print();
            Animal::eat();
            Animal::roam();
        }
};


#endif