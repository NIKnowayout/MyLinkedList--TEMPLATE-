#include "mylist.h"
#include <iostream>

void printMenu() {
    std::cout << "\n========== МЕНЮ ==========\n";
    std::cout << "1. push_back\n";
    std::cout << "2. push_front\n";
    std::cout << "3. pop_back\n";
    std::cout << "4. pop_front\n";
    std::cout << "5. insert\n";
    std::cout << "6. erase\n";
    std::cout << "7. front\n";
    std::cout << "8. back\n";
    std::cout << "9. print\n";
    std::cout << "10. size\n";
    std::cout << "11. empty\n";
    std::cout << "12. clear\n";
    std::cout << "13. copy\n";
    std::cout << "0. Exit\n";
    std::cout << "Выберите: ";
}

int main() {
    MyList<int> list;
    int choice;
    int value;
    size_t pos;

    while (true) {
        printMenu();
        std::cin >> choice;

        switch (choice) {
            case 0:
                std::cout << "bye\n";
                return 0;

            case 1:
                std::cout << "value: ";
                std::cin >> value;
                list.push_back(value);
                break;

            case 2:
                std::cout << "value: ";
                std::cin >> value;
                list.push_front(value);
                break;

            case 3:
                list.pop_back();
                std::cout << "pop_back done\n";
                break;

            case 4:
                list.pop_front();
                std::cout << "pop_front done\n";
                break;

            case 5:
                std::cout << "pos: ";
                std::cin >> pos;
                std::cout << "value: ";
                std::cin >> value;
                list.insert(pos, value);
                break;

            case 6:
                std::cout << "pos: ";
                std::cin >> pos;
                list.erase(pos);
                break;

            case 7:
                try {
                    std::cout << "front: " << list.front() << "\n";
                } catch (...) {
                    std::cout << "list is empty\n";
                }
                break;

            case 8:
                try {
                    std::cout << "back: " << list.back() << "\n";
                } catch (...) {
                    std::cout << "list is empty\n";
                }
                break;

            case 9:
                list.print();
                break;

            case 10:
                std::cout << "size: " << list.getSize() << "\n";
                break;

            case 11:
                std::cout << (list.empty() ? "empty" : "not empty") << "\n";
                break;

            case 12:
                list.clear();
                std::cout << "cleared\n";
                break;

            case 13:
                {
                    MyList<int> copy(list);
                    std::cout << "copy:\n";
                    copy.print();
                }
                break;

            default:
                std::cout << "wrong choice\n";
                break;
        }
    }

    return 0;
}
