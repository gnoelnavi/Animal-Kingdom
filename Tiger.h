/*
class Tiger : public Feline:
    public:
        using Feline::Feline
        Tiger():
            setPicture("Tiger")
            print "Tiger: I am the queen of my animal kingdom!!\n"
        Tiger(string p, string f, int h, string b):Feline(p, f, h, b):
            setPicture("Tiger")
            print "I am part of my animal kingdom with all parameters set!!\n"
        void makeNoise() const override:
            print "GROWL!!\n"
        void eat() override:
            Feline::eat()
            print "As queen, I deserve the finest of meat.\n"
        void roam():
            Animal::roam()
        void print():
            Animal::print()
            Animal::eat()
*/

#ifndef TIGER_H
#define TIGER_H

#include <iostream>
#include <string>
#include "Feline.h"

using namespace std;

class Tiger : public Feline {
    public:
        using Feline::Feline;
        Tiger():Feline() {
            cout << "Tiger: I am the queen of my animal kingdom!!\n";
            setPicture("Tiger");
        }
        Tiger(string p, string f, int h, string b):Feline(p, f, h, b) {
            cout << "I am part of my animal kingdom with all parameters set!!\n";
        }
        void makeNoise() const override {
            cout << "GROWL!!\n";
        }
        void eat() override {
            Feline::eat();
            cout << "As queen, I deserve the finest of meat.\n";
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