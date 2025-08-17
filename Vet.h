/*
class Vet:
    public:
        Vet():
            print "Hey I am the Vet for treating your animals!!\n"
        void giveShot(Animal &a):
            print "I am going to give a shot.\nPlease bear with me baby.\n"
            a.makeNoise()
        end
*/


#ifndef VET_H
#define VET_H

#include <iostream>
#include <string>
#include "Animal.h"

using namespace std;

class Vet {
    public:
        Vet(){
            cout << "Hey I am the Vet for treating your animals!!\n";
        }
        void giveShot(Animal &a){
            cout << "I am going to give a shot.\nPlease bear with me baby.\n";
            a.makeNoise();
        }
};

#endif