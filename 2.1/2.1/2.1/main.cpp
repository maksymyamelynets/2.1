#include "Time.h"
#include <iostream>

using namespace std;

int main() {
    Time t1;                  // Без аргументів
    Time t2(2, 45);           // Ініціалізації
    Time t3 = t2;             // Копіювання

    cout << "t1 (default): " << t1 << endl;
    cout << "t2 (init): " << t2 << endl;
    cout << "t3 (copy): " << t3 << endl;
    cout << "------------------------------------" << endl;

    // 2. Тест введення та виведення
    Time t4;
    cout << "Please enter time:" << endl;
    cin >> t4;

    cout << "You entered: " << t4 << endl;
    cout << "Total minutes: " << t4.minutes() << endl;
    cout << "------------------------------------" << endl;

    // 3. Тест інкрементів та декрементів
    cout << "Original t4: " << t4 << endl;

    // Префіксні (модифікують first)
    cout << "Prefix ++t4 (adds hour): " << ++t4 << endl;
    cout << "Prefix --t4 (subs hour): " << --t4 << endl;

    // Постфіксні (модифікують second)
    cout << "Postfix t4++ (adds minute): " << t4++ << endl;
    cout << "After postfix t4++: " << t4 << endl;

    cout << "Postfix t4-- (subs minute): " << t4-- << endl;
    cout << "After postfix t4--: " << t4 << endl;

    return 0;
}