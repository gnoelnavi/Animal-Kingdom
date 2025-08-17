/*
class Feline : public Animal:
    public:
        using Animal::Animal
        Feline():
            setPicture("Feline")
            print "I am a Feline!!\n"
        void makeNoise() const override:
            print "From F: I make a scary noise\n"
        void eat() override:
            print "From F: I am a nice Feline you know.\n"
            print "I eat whatever I see and that means YOU! Haha!!\n"
        void roam():
            Animal::roam()
            print "From F: I can be a scaredy cat. I find comfort in roaming areas away from everyone\n"
            print "Do not approach me.\n"
*/


#ifndef FELINE_H
#define FELINE_H

#include <iostream>
#include <string>
#include "Animal.h"

using namespace std;

class Feline : public Animal {
    public:
        using Animal::Animal;
        Feline():Animal() {
            cout << "I am a Feline!!\n";
        }

        void makeNoise() const override {
            cout << "From F: I make a scary noise\n";
        }
        void eat() override {
            cout << "From F: I am a nice Feline you know.\n";
            cout << "I eat whatever I see and that means YOU! Haha!!" << endl;
        }
        void roam(){
            Animal::roam();
            cout << "From F: I can be a scaredy cat. I find comfort in roaming areas away from everyone\n";
            cout << "Do not approach me." << endl;
        }
            
};


#endif