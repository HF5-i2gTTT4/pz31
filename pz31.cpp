#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    setlocale(0, "");
    // 1. Вектор INT
    vector<int> vectorInt;
    for (int i = 1; i <= 10; ++i) {
        vectorInt.push_back(i * 3);   // 3, 6, 9, ..., 30
    }

    // 2. Вектор SHORT
    vector<short> vectorShort;
    for (short i = 1; i <= 10; ++i) {
        vectorShort.push_back(i * 2); // 2, 4, 6, ..., 20
    }

    // 3. Вектор LONG
    vector<long> vectorLong;
    for (long i = 1; i <= 10; ++i) {
        vectorLong.push_back(i * 1000); // 1000, 2000, ..., 10000
    }

    // 4. Вектор FLOAT
    vector<float> vectorFloat;
    for (int i = 1; i <= 10; ++i) {
        vectorFloat.push_back(i * 1.5f); // 1.5, 3.0, 4.5, ..., 15.0
    }

    // 5. Вектор DOUBLE
    vector<double> vectorDouble;
    for (int i = 1; i <= 10; ++i) {
        vectorDouble.push_back(i * 0.7); // 0.7, 1.4, 2.1, ..., 7.0
    }

    // 6. Вектор CHAR
    vector<char> vectorChar;
    for (char c = 'a'; c <= 'j'; ++c) {
        vectorChar.push_back(c);       // a, b, c, ..., j
    }

    // 7. Вектор BOOL
    vector<bool> vectorBool;
    for (int i = 0; i < 10; ++i) {
        vectorBool.push_back(i % 2 == 0); // true, false, true, false, ...
    }

    // 8. Вектор STRING
    vector<string> vectorString;
    vectorString.push_back("ноль");
    vectorString.push_back("один");
    vectorString.push_back("два");
    vectorString.push_back("три");
    vectorString.push_back("четыре");
    vectorString.push_back("пять");
    vectorString.push_back("шесть");
    vectorString.push_back("семь");
    vectorString.push_back("восемь");
    vectorString.push_back("девять");

    // Вывод всех векторов
    cout << "[+] Вектор INT:\n";
    for (size_t i = 0; i < vectorInt.size(); ++i) {
        cout << "[+] vectorInt[" << i << "] | значение: " << vectorInt[i] << "\n";
    }

    cout << "\n[+] Вектор SHORT:\n";
    for (size_t i = 0; i < vectorShort.size(); ++i) {
        cout << "[+] vectorShort[" << i << "] | значение: " << vectorShort[i] << "\n";
    }

    cout << "\n[+] Вектор LONG:\n";
    for (size_t i = 0; i < vectorLong.size(); ++i) {
        cout << "[+] vectorLong[" << i << "] | значение: " << vectorLong[i] << "\n";
    }

    cout << "\n[+] Вектор FLOAT:\n";
    for (size_t i = 0; i < vectorFloat.size(); ++i) {
        cout << "[+] vectorFloat[" << i << "] | значение: " << vectorFloat[i] << "\n";
    }

    cout << "\n[+] Вектор DOUBLE:\n";
    for (size_t i = 0; i < vectorDouble.size(); ++i) {
        cout << "[+] vectorDouble[" << i << "] | значение: " << vectorDouble[i] << "\n";
    }

    cout << "\n[+] Вектор CHAR:\n";
    for (size_t i = 0; i < vectorChar.size(); ++i) {
        cout << "[+] vectorChar[" << i << "] | значение: " << vectorChar[i] << "\n";
    }

    cout << "\n[+] Вектор BOOL:\n";
    for (size_t i = 0; i < vectorBool.size(); ++i) {
        cout << "[+] vectorBool[" << i << "] | значение: "
            << (vectorBool[i] ? "true" : "false") << "\n";
    }

    cout << "\n[+] Вектор STRING:\n";
    for (size_t i = 0; i < vectorString.size(); ++i) {
        cout << "[+] vectorString[" << i << "] | значение: " << vectorString[i] << "\n";
    }
    int _;
    cin >> _;
    return 0;
}
