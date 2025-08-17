/*
class Dog : public Canine:
    public:
        using Canine::Canine
        Dog():
            setPicture("Tommy")
            print "Dog: I love being petted! I love cuddles!\n"
            print "I'd love my owner unconditionally!!\n"
        Dog(string p, string f, int h, string b):Canine(p, f, h, b):
            print "I am part of my animal kingdom with all parameters set!!\n"
        void makeNoise() const override:
            print "WOOF WOOF\n"
        void eat() override:
            Canine::eat()
            print "I am okay with dog food! I promise.\n"
        void roam():
            Animal::roam()
        void print():
            Animal::print()
            Animal::eat()
*/


#ifndef DOG_H
#define DOG_H

#include <iostream>
#include <string>
#include "Canine.h"

using namespace std;

class Dog : public Canine {
    public:
        using Canine::Canine;
        Dog():Canine() {
            setPicture("Tommy");
            cout << "Dog: I love being petted! I love cuddles!\n";
            cout << "I'd love my owner unconditionally!!\n";
        }
        Dog(string p, string f, int h, string b):Canine(p, f, h, b) {
            cout << "I am part of my animal kingdom with all parameters set!!\n";
        }
        void makeNoise() const override {
            cout << "WOOF WOOF\n";
        }

        void eat() override {
            Canine::eat();
            cout << "I am okay with dog food! I promise.\n";
        }

        void roam() {
            Animal::roam();
        }

        void print(){
            Animal::print();
            Animal::eat();
        }


};

#endif