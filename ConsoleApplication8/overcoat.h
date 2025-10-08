#pragma once
#include <iostream>
#include <string>
using namespace std;

class Overcoat {
private:
    string name;
    string type;
    int size;
    double price;
    int id;
    static int counter;

public:
    Overcoat();
    Overcoat(string n, string t, int s, double p);

    void setName(string n);
    void setType(string t);
    void setSize(int s);
    void setPrice(double p);

    string getName();
    string getType();
    int getSize();
    double getPrice();
    int getId();

    void showInfo();

    bool operator==(const Overcoat& other);
    bool operator!=(const Overcoat& other);
    bool operator>(const Overcoat& other);
    bool operator>=(const Overcoat& other);
    bool operator<(const Overcoat& other);
    bool operator<=(const Overcoat& other);

    Overcoat& operator++();
    Overcoat operator++(int);
    Overcoat& operator--();
    Overcoat operator--(int);

    friend ostream& operator<<(ostream& os, const Overcoat& coat);
    friend istream& operator>>(istream& is, Overcoat& coat);
};