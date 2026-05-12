#include <iostream>
#include <string>
#include "jantung.h"
using namespace std;

#ifndef MANUSIA_H
#define MANUSIA_H

//membuat class manusia di file header manusia.h
class Manusia {
public:
    //membuat member variabel class manusia
    string name;
    Jantung varJantung;

    //membuat contructor dan destructor class manusia
    Manusia(string pName) : name(pName) {
        cout << name << "Hidup" << endl;
    }
    ~Manusia() {
        cout << name << "Mati" << endl;
    }
};

#endif //MANUSIA_H