#include "shop.h"

int main() {
    Shop shop;
    int choice = 1;

    while (choice != 0) {
        cout << "\n=== Магазин верхнього одягу ===" << endl;
        cout << "1. Додати одяг" << endl;
        cout << "2. Показати весь одяг" << endl;
        cout << "3. Видалити одяг" << endl;
        cout << "4. Збільшити розмір" << endl;
        cout << "5. Зменшити розмір" << endl;
        cout << "6. Пошук за типом" << endl;
        cout << "7. Сортувати за ціною" << endl;
        cout << "0. Вихід" << endl;
        cout << "Вибір: ";
        cin >> choice;

        if (choice == 1) {
            shop.addItem();
        }
        else if (choice == 2) {
            shop.showAll();
        }
        else if (choice == 3) {
            int id;
            cout << "Введіть ID: ";
            cin >> id;
            shop.removeItem(id);
        }
        else if (choice == 4) {
            int id;
            cout << "Введіть ID: ";
            cin >> id;
            shop.increaseSize(id);
        }
        else if (choice == 5) {
            int id;
            cout << "Введіть ID: ";
            cin >> id;
            shop.decreaseSize(id);
        }
        else if (choice == 6) {
            string type;
            cout << "Введіть тип: ";
            cin >> type;
            shop.findByType(type);
        }
        else if (choice == 7) {
            shop.sortByPrice();
        }
        else if (choice == 0) {
            cout << "До побачення!" << endl;
        }
        else {
            cout << "Невірний вибір!" << endl;
        }
    }

    return 0;
}