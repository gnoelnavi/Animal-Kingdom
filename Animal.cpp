/*
Animal::Animal() : picture("animal"), food("human"), hunger(1), boundaries("Jungle"):
    print I am part of my animal kingdom. Welcome!!

Animal::Animal(string p, string f, int h, string b) : picture(p), food(f), hunger(h), boundaries(b):

Animal::Animal(const Animal& other) : picture(other.picture), food(other.food), hunger(other.hunger), boundaries(other.boundaries):
    print My job is to copy

void Animal::makeNoise() const:
    print Animal noise

void Animal::eat():
    print From A: I am extremely friendly! I will eat anything I am given!!

void Animal::sleep() const:
    print From A: ZZZZ I am sleeping. Don't disturb me.
    print I can get wild if you disturb me during my sleep!!

void Animal::roam():
    print From A: I like to roam in forest. But the humans destroyed my habitat

void Animal::print() const:
    print Picture: picture
    print Food: food
    print Hunger Level: hunger
    print Boundaries: boundaries

ostream& operator<<(ostream& os, const Animal& a):
    print Picture: a.picture
    print Food: a.food
    print Hunger Level: a.hunger
    print Boundaries: a.boundaries
    return os

getters and setters
*/



#include "Animal.h"
#include <iostream>
#include <string>

using namespace std;

Animal::Animal() : picture("animal"), food("human"), hunger(1), boundaries("Jungle") {
    cout << "I am part of my animal kingdom. Welcome!!" << endl;
}

Animal::Animal(string p, string f, int h, string b) : picture(p), food(f), hunger(h), boundaries(b) {
}

Animal::Animal(const Animal& other) : picture(other.picture), food(other.food), hunger(other.hunger), boundaries(other.boundaries) {
    cout << "My job is to copy" << endl;
}


void Animal::makeNoise() const{
    cout << "Animal noise" << endl;
}


void Animal::eat() {
    cout << "From A: I am extremely friendly! I will eat anything I am given!!" << endl;     
}

void Animal::sleep() const{
    cout << "From A: ZZZZ I am sleeping. Don't disturb me." << endl;
    cout << "I can get wild if you disturb me during my sleep!!" << endl;
}

void Animal::roam() {
    cout << "From A: I like to roam in forest. But the humans destroyed my habitat" << endl;
}

void Animal::print() const{
    cout << "Picture: " << picture << endl;
    cout << "Food: " << food << endl;
    cout << "Hunger Level: " << hunger << endl;
    cout << "Boundaries: " << boundaries << endl;
}

ostream& operator<<(ostream& os, const Animal& a) {
    os << "Picture: " << a.picture << endl;
    os << "Food: " << a.food << endl;
    os << "Hunger Level: " << a.hunger << endl;
    os << "Boundaries: " << a.boundaries << endl;
    return os;
}

void Animal::operator=(const Animal& other) {
    if (this != &other) {
        picture = other.picture;
        food = other.food;
        hunger = other.hunger;
        boundaries = other.boundaries;
    }
}

string Animal::getPicture() const {
    return picture;
}

string Animal::getFood() const {
    return food;
}

int Animal::getHunger() const {
    return hunger;
}

string Animal::getBoundaries() const {
    return boundaries;
}

void Animal::setPicture(string p) {
    picture = p;
}

void Animal::setFood(string f) {
    food = f;
}

void Animal::setHunger(int h) {
    hunger = h;
}

void Animal::setBoundaries(string b) {
    boundaries = b;
}