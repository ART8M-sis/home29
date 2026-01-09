// home29.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <fstream>
#include <ctime>
#include <string>
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    srand(time(0));
    int choice;

    do {
        cout << "\nГра 'Вгадай число'" << endl;
        cout << "1. Почати гру" << endl;
        cout << "2. Показати історію" << endl;
        cout << "3. Вихід" << endl;
        cout << "Ваш вибір: ";
        cin >> choice;

        if (choice == 1) {
            int secret = rand() % 500 + 1; 
            int guess, tries = 0;

            cout << "\nЯ загадав число від 1 до 500!" << endl;

            do {
                cout << "Ваша спроба: ";
                cin >> guess;
                tries++;

                if (guess < secret) {
                    cout << "Більше!" << endl;
                }
                else if (guess > secret) {
                    cout << "Менше!" << endl;
                }
            } while (guess != secret);

            cout << "\nВітаю! Ви вгадали за " << tries << " спроб!" << endl;

            ofstream file("games.txt", ios::app);
            if (file.is_open()) {
                file << "Число: " << secret << ", спроби: " << tries << endl;
                file.close();
            }

        }
        else if (choice == 2) {
            ifstream file("games.txt");
            if (file.is_open()) {
                string line;
                cout << "\nІсторія ігор" << endl;
                while (getline(file, line)) {
                    cout << line << endl;
                }
                file.close();
            }
            else {
                cout << "Історія порожня" << endl;
            }
        }

    } while (choice != 3);

    cout << "Дякую за гру!" << endl;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
