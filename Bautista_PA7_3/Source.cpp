//Miguel Bautista
//CISP-1010 W01
//Programmming Assignment7 Question-3
//30 November 2025
//Description: Bubble Sort
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void swapFunction(int& a, int& b);
void bubbleSort(int array[], int size);
void printArray(int array[], int size);

int main() {
    const int SIZE = 25;
    int values[SIZE];
    string fileName = "PA7.txt";
    ifstream inputFile(fileName);

    if (!inputFile) {
        cout << "File does not exist" << endl;
        return 1;
    }

    for (int i = 0; i < SIZE; i++) {
        inputFile >> values[i];
    }

    inputFile.close();

    bubbleSort(values, SIZE);
    printArray(values, SIZE);

    return 0;
}

void swapFunction(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void bubbleSort(int array[], int size) {
    int maxElement, index;

    for (maxElement = size - 1; maxElement > 0; maxElement--) {
        for (index = 0; index < maxElement; index++) {
            if (array[index] > array[index + 1]) {
                swapFunction(array[index], array[index + 1]);
            }
        }
    }
}

void printArray(int array[], int size) {
    for (int i = 0; i < size; i++) {
        cout << array[i] << endl;
    }
}