#include <iostream>
#include <vector>
#include <algorithm>
#include "sort.h"

std::vector<int> readArray() {
    int n;
    std::cout << "Введіть кількість елементів: ";
    std::cin >> n;

    std::vector<int> arr;
    if (n > 0) {
        arr.resize(n);
        std::cout << "Введіть " << n << " чисел (напр. 303 45 12): ";
        for (int i = 0; i < n; i++) {
            std::cin >> arr[i];
        }
    }
    return arr;
}

int getSortChoice() {
    int choice = 1;
    std::cout << "Оберіть порядок сортування:\n";
    std::cout << "  1: Від меньшого до більшого (за зростанням)\n";
    std::cout << "  2: Від більшого до меньшого (за спаданням)\n";
    std::cout << "Ваш вибір (1 або 2): ";
    std::cin >> choice;
    return (choice == 2) ? 2 : 1;
}

int main() {
    
    std::cout << "--- Counting Sort (Частина 1) ---" << std::endl;
    std::vector<int> arr1 = readArray();
    int choice1 = getSortChoice();
    
    std::cout << "Початковий масив:   ";
    printArray(arr1);
    
    countingSort(arr1);

    if (choice1 == 2) {
        std::reverse(arr1.begin(), arr1.end());
        std::cout << "За спаданням:     ";
    } else {
        std::cout << "За зростанням:    ";
    }
    printArray(arr1);
    std::cout << "------------------------------------" << std::endl;


    std::cout << "--- Radix Sort (Частина 2) ---" << std::endl;
    std::vector<int> arr2 = readArray();
    int choice2 = getSortChoice();

    std::cout << "Початковий масив:   ";
    printArray(arr2);

    radixSort(arr2);
    
    if (choice2 == 2) {
        std::reverse(arr2.begin(), arr2.end());
        std::cout << "За спаданням:     ";
    } else {
        std::cout << "За зростанням:    ";
    }
    printArray(arr2);
    std::cout << "------------------------------------" << std::endl;

    return 0;
}