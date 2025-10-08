#include "shop.h"

void Shop::addItem() {
    Overcoat coat;
    cin >> coat;
    items.push_back(coat);
    cout << "Додано!" << endl;
}

void Shop::addItem(Overcoat coat) {
    items.push_back(coat);
}

void Shop::removeItem(int id) {
    for (int i = 0; i < items.size(); i++) {
        if (items[i].getId() == id) {
            items.erase(items.begin() + i);
            cout << "Видалено!" << endl;
            return;
        }
    }
    cout << "Не знайдено!" << endl;
}

void Shop::showAll() {
    if (items.empty()) {
        cout << "Магазин порожній!" << endl;
        return;
    }
    for (int i = 0; i < items.size(); i++) {
        cout << items[i] << endl;
    }
}

void Shop::increaseSize(int id) {
    for (int i = 0; i < items.size(); i++) {
        if (items[i].getId() == id) {
            ++items[i];
            cout << "Розмір збільшено!" << endl;
            return;
        }
    }
    cout << "Не знайдено!" << endl;
}

void Shop::decreaseSize(int id) {
    for (int i = 0; i < items.size(); i++) {
        if (items[i].getId() == id) {
            --items[i];
            cout << "Розмір зменшено!" << endl;
            return;
        }
    }
    cout << "Не знайдено!" << endl;
}

void Shop::findByType(string type) {
    bool found = false;
    for (int i = 0; i < items.size(); i++) {
        if (items[i].getType() == type) {
            cout << items[i] << endl;
            found = true;
        }
    }
    if (!found) cout << "Не знайдено!" << endl;
}

void Shop::sortByPrice() {
    for (int i = 0; i < items.size() - 1; i++) {
        for (int j = 0; j < items.size() - i - 1; j++) {
            if (items[j] > items[j + 1]) {
                swap(items[j], items[j + 1]);
            }
        }
    }
    cout << "Відсортовано за ціною!" << endl;
}