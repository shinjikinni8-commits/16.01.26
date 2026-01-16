#include <iostream>
#include <thread>
#include <windows.h>
using namespace std;

void printNumbers()
{
    for (int i = 1; i <= 100; i++) {
        cout << "Number: " << i << endl;
        Sleep(200);
    }
}

void printLetters()
{
    for (char c = 'A'; c <= 'Z'; c++) {
        cout << "Letter: " << c << endl;
        Sleep(500);
    }
}

int main()
{
    cout << "Starting threads...\n\n";

    thread t1(printNumbers);
    thread t2(printLetters);

    t1.join();
    t2.join();

    int a, b;
    cout << "All threads finished!\n\n";

    cout << "Enter start number (a): ";
    cin >> a;
    cout << "Enter end number (b): ";
    cin >> b;

    long long sum = 0;
    for (int i = a; i <= b; i++) {
        sum += i;
    }

    cout << "\nSum from " << a << " to " << b << " = " << sum << endl;

    cout << "\nProgram completed.\n";
    return 0;
}