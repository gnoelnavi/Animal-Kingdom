/*
Wolf : public Canine:
    public:
        using Canine::Canine
        Wolf():
            setPicture("Wolf")
            print "Wolf: Why don't take me as your pet? Why is dog so special?\n"
        Wolf(string p, string f, int h, string b):Canine(p, f, h, b):
            setPicture("Wolfe")
            setFood("Meat")
            setHunger(10)
            setBoundaries("Fields")
            print "I am part of my animal kingdom with all parameters set!!\n"

        void makeNoise() const override:
            print "Wolves howl, cry and yell!!\n"  << endl

        void eat() override:
            Canine::eat()
            print "I only like my meals fresh, if I am being honest.\n"

        void roam():
            Animal::roam()

        void print():
            Animal::print()
            Animal::eat()
*/


#ifndef WOLF_H
#define WOLF_H

#include <iostream>
#include <string>
#include "Canine.h"

using namespace std;

class Wolf : public Canine {
    public:
        using Canine::Canine;
        Wolf() {
            setPicture("Wolf");
            cout << "Wolf: Why don't take me as your pet? Why is dog so special?\n";
        }
        Wolf(string p, string f, int h, string b):Canine(p, f, h, b) {
            setPicture("Wolfe");
            setFood("Meat");
            setHunger(10);
            setBoundaries("Fields");
            cout << "I am part of my animal kingdom with all parameters set!!\n";
        }
        
        void makeNoise() const override {
            cout << "Wolves howl, cry and yell!!\n"  << endl;
        }

        void eat() override {
            Canine::eat();
            cout << "I only like my meals fresh, if I am being honest.\n";
        }

        void roam() {
            Canine::roam();
        }

        void print() {
            Animal::print();
            Animal::eat();
            Animal::roam();
        }

};

#endif