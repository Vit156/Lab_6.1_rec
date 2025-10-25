#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void CreateRecursive(int p[], const int size, const int Low, const int High, int i);

void PrintRecursive(int p[], const int size, int i);

int CountRecursive(int p[], const int size, int i);

int SumRecursive(int p[], const int size, int i);

void ReplaceRecursive(int p[], const int size, int i);

int main() {

    srand((unsigned)time(NULL));

    const int N = 24;
    const int LOW = -10;
    const int HIGH = 14;

    int p[N];


    // Виклики (Create, Print, Count, Sum, Replace)

    CreateRecursive(p, N, LOW, HIGH, 0);

    cout << "Initial array (Recursive):" << endl << "------------------------------------------------------------------------------------------------" << endl;
    PrintRecursive(p, N, 0);
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "" << endl;

    int countResult = CountRecursive(p, N, 0);
    cout << "Count of elements satisfying the criteria (Recursive): " << countResult << endl;
    cout << "" << endl;

    int sumResult = SumRecursive(p, N, 0);
    cout << "Sum of elements satisfying the criteria (Recursive): " << sumResult << endl;
    cout << "" << endl;

    ReplaceRecursive(p, N, 0);

    cout << "Array after replacement (Recursive):" << endl << "------------------------------------------------------------------------------------------------" << endl;
    PrintRecursive(p, N, 0);
    cout << "------------------------------------------------------------------------------------------------" << endl;

    return 0;
}

void CreateRecursive(int p[], const int size, const int Low, const int High, int i) {
    if (i == size) {
        return; 
    }

    p[i] = Low + rand() % (High - Low + 1);

    CreateRecursive(p, size, Low, High, i + 1);
}

void PrintRecursive(int p[], const int size, int i) {

    if (i == size) {
        cout << endl; 
        return;      
    }

    cout << setw(4) << p[i];

    PrintRecursive(p, size, i + 1);
}

int CountRecursive(int p[], const int size, int i) {
    if (i == size) {
        return 0; 
    }

    if ((p[i] > 0) || (i % 2 == 0)) {
        return 1 + CountRecursive(p, size, i + 1);
    }
    else {
        return CountRecursive(p, size, i + 1);
    }
}

int SumRecursive(int p[], const int size, int i) {
    if (i == size) {
        return 0;
    }

    if ((p[i] > 0) || (i % 2 == 0)) {
        return p[i] + SumRecursive(p, size, i + 1);
    }
    else {
        return SumRecursive(p, size, i + 1);
    }
}

void ReplaceRecursive(int p[], const int size, int i) {
    if (i == size) {
        return;
    }

    if ((p[i] > 0) || (i % 2 == 0)) {
        p[i] = 0;
    }

    ReplaceRecursive(p, size, i + 1);
}