#include "overcoat.h"

int Overcoat::counter = 1;

Overcoat::Overcoat() {
    name = "Без назви";
    type = "Чоловічий";
    size = 0;
    price = 0;
    id = counter++;
}

Overcoat::Overcoat(string n, string t, int s, double p) {
    name = n;
    type = t;
    size = s;
    price = p;
    id = counter++;
}

void Overcoat::setName(string n) { name = n; }
void Overcoat::setType(string t) { type = t; }
void Overcoat::setSize(int s) { size = s; }
void Overcoat::setPrice(double p) { price = p; }

string Overcoat::getName() { return name; }
string Overcoat::getType() { return type; }
int Overcoat::getSize() { return size; }
double Overcoat::getPrice() { return price; }
int Overcoat::getId() { return id; }

void Overcoat::showInfo() {
    cout << "ID: " << id << ", Назва: " << name << ", Тип: " << type
        << ", Розмір: " << size << ", Ціна: " << price << " грн" << endl;
}

bool Overcoat::operator==(const Overcoat& other) {
    return type == other.type;
}

bool Overcoat::operator!=(const Overcoat& other) {
    return type != other.type;
}

bool Overcoat::operator>(const Overcoat& other) {
    return price > other.price;
}

bool Overcoat::operator>=(const Overcoat& other) {
    return price >= other.price;
}

bool Overcoat::operator<(const Overcoat& other) {
    return price < other.price;
}

bool Overcoat::operator<=(const Overcoat& other) {
    return price <= other.price;
}

Overcoat& Overcoat::operator++() {
    size++;
    return *this;
}

Overcoat Overcoat::operator++(int) {
    Overcoat temp = *this;
    size++;
    return temp;
}

Overcoat& Overcoat::operator--() {
    if (size > 0) size--;
    return *this;
}

Overcoat Overcoat::operator--(int) {
    Overcoat temp = *this;
    if (size > 0) size--;
    return temp;
}

ostream& operator<<(ostream& os, const Overcoat& coat) {
    os << "ID: " << coat.id << ", Назва: " << coat.name << ", Тип: " << coat.type
        << ", Розмір: " << coat.size << ", Ціна: " << coat.price << " грн";
    return os;
}

istream& operator>>(istream& is, Overcoat& coat) {
    cout << "Введіть назву: ";
    is >> coat.name;
    cout << "Введіть тип: ";
    is >> coat.type;
    cout << "Введіть розмір: ";
    is >> coat.size;
    cout << "Введіть ціну: ";
    is >> coat.price;
    return is;
}