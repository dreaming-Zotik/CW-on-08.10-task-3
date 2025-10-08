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
    if (s % 2 == 0) {
        size = s;
    }
    else {
        size = s + 1;
    }
    price = p;
    id = counter++;
}

void Overcoat::setName(string n) { name = n; }
void Overcoat::setType(string t) { type = t; }
void Overcoat::setSize(int s) {
    if (s % 2 == 0) {
        size = s;
    }
    else {
        size = s + 1;
        cout << "Розмір змінено на парний: " << size << endl;
    }
}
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
    if (size % 2 == 0) {
        size += 2;
    }
    else {
        size++;
    }
    return *this;
}

Overcoat Overcoat::operator++(int) {
    Overcoat temp = *this;
    if (size % 2 == 0) {
        size += 2;
    }
    else {
        size++;
    }
    return temp;
}

Overcoat& Overcoat::operator--() {
    if (size > 2) {
        if (size % 2 == 0) {
            size -= 2;
        }
        else {
            size--;
        }
    }
    return *this;
}

Overcoat Overcoat::operator--(int) {
    Overcoat temp = *this;
    if (size > 2) {
        if (size % 2 == 0) {
            size -= 2;
        }
        else {
            size--;
        }
    }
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
    if (coat.size % 2 != 0) {
        coat.size++;
        cout << "Розмір змінено на парний: " << coat.size << endl;
    }
    cout << "Введіть ціну: ";
    is >> coat.price;
    return is;
}