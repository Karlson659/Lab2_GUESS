#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "1. Загадайте будь-яке ціле число.    ";
    cout << "   (Натисніть Enter, коли будете готові)";
    cin.get();
    cout << "\n2. Виконайте наступні операції в думці/на папері:" << endl;
    cout << "   a) Помножте загадане число на 10." << endl;
    cout << "   b) Поділіть отримане число на 2." << endl;
    cout << "   c) Додайте до результату Ваше загадане число." << endl;
    cout << "   d) Поділіть отриману суму на 3." << endl;
    cout << "   e) Додайте 4." << endl;
    cout << "   f) Поділіть отриману суму на 2." << endl;
    cout << "   g) Відніміть 2." << endl;
    int final_result = 0;
    cout << "\n3. Тепер, введіть, яке число у Вас вийшло в результаті: ";
    if (!(cin >> final_result)) {
        cerr << "\nПомилка: це не число." << endl;
        return 1;
    }
    cout << "\n4. Я називаю (відгадую) задумане число." << endl;
    cout << "   Обмірковую..." << endl;
    Sleep(2000);
    int guessed_number = final_result;
    cout << "Ви загадали число: " << guessed_number << endl;
    cout << "Дякую за гру! Натисніть Enter, щоб вийти.";
    cin.ignore(256, '\n');
    cin.get();
    return 0;
}