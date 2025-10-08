#include <vector>
#include <algorithm>
#include "overcoat.h"

class Shop {
private:
    vector<Overcoat> items;

public:
    void addItem();
    void addItem(Overcoat coat);
    void removeItem(int id);
    void showAll();
    void increaseSize(int id);
    void decreaseSize(int id);
    void findByType(string type);
    void sortByPrice();
};