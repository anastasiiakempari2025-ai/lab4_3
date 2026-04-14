#include "ArraySystem.h"
#include <iostream>

int main() {
    // Команда: Створення масиву вказівників (Поліморфні об'єкти)
    Array* list[2];

    // --- ВВІД ДЛЯ OCTAL ---
    int s1;
    std::cout << ">>> OCTAL NUMBER INPUT" << std::endl;
    std::cout << "Enter number of digits: "; std::cin >> s1;
    Octal* oct = new Octal(s1);
    for (int i = 0; i < s1; i++) {
        int val;
        std::cout << "Enter digit for index " << i << " (0-7): "; std::cin >> val;
        (*oct)[i] = (unsigned char)val;
    }
    list[0] = oct;

    // --- ВВІД ДЛЯ HEX ---
    int s2;
    std::cout << "\n>>> HEX NUMBER INPUT" << std::endl;
    std::cout << "Enter number of digits: "; std::cin >> s2;
    Hex* hex = new Hex(s2);
    for (int i = 0; i < s2; i++) {
        int val;
        std::cout << "Enter digit for index " << i << " (0-15): "; std::cin >> val;
        (*hex)[i] = (unsigned char)val;
    }
    list[1] = hex;

    // --- ВИВІД ТА ПОЛІМОРФІЗМ ---
    std::cout << "\n--- SYSTEM RESULTS ---" << std::endl;
    for (int i = 0; i < 2; i++) {
        // Команда: Вивід справжнього типу об'єкта
        std::cout << "Object [" << i << "] Type: " << list[i]->getType() << std::endl;

        std::cout << "Value: ";
        list[i]->display();
        std::cout << "\n-----------------------" << std::endl;
    }

    // Очищення пам'яті
    for (int i = 0; i < 2; i++) delete list[i];

    return 0;
}