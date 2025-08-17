/*
The constructors will call the animal constructor and apart from it will print a statement representing their category. This constructor also set 4 fields with a default value using setters for eg: setPicture("Rhino").

Don’t write the parameterized constructor.

It has the following functions, each of which have a print statement that starts with “From Rhino:---------” (you can add your own creative print statements here):

roam() and sleep()–inherited from parent
makeNoise()– Since it is a pure virtual function in parent, this method is defined here.
eat()– will be overridden from Animal class

class Rhino : public Animal:
    public:
        using Animal::Animal
        Rhino():
            setPicture("Rhino")
            print "Rhinos: I am super friendly! Just be careful of my huge horn!!\n"
            setFood("Veg")
            setHunger(10)
            setBoundaries("Water")
        Rhino(string p, string f, int h, string b):Animal(p, f, h, b):
            print "I don't harm anyone. I pose good for pictures!!\n"
        void makeNoise() const override:
            print "Rhinos bellow!!\n"
        void eat() override:
            print "From R: I am a vegetarian.\n"
            print "I can eat even the grass, but please don't serve me Non-veg!!\n"
        void roam():
            Animal::roam()
        void print():
            Animal::print()
            Animal::eat()
*/


#ifndef RHINOS_H
#define RHINOS_H

#include <iostream>
#include <string>
#include "Animal.h"

using namespace std;

class Rhinos : public Animal {
    public:
        using Animal::Animal;
        Rhinos():Animal() {
            cout << "Rhinos: I am super friendly! Just be careful of my huge horn!!" << endl;
            setPicture("Rhino");
            setFood("Veg");
            setHunger(10);
            setBoundaries("Water");
        }
        Rhinos(string p, string f, int h, string b):Animal(p, f, h, b) {
            cout << "I don't harm anyone. I pose good for pictures!!" << endl;
        }
        void makeNoise() const override {
            cout << "Rhinos bellow!!" << endl;
        }
        void eat() override {
            cout << "From R: I am a vegetarian.\n";
            cout << "I can eat even the grass, but please don't serve me Non-veg!!" << endl;
        }

        void roam() {
            Animal::roam();
        }

        void print() {
            Animal::print();
            Animal::eat();
        }
};

#endif