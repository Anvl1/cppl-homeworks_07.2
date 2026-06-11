#include <iostream>
#include <set>
#include <vector>
#include <algorithm>

int main() 
{
    int n;
    std::cout << "[IN]:\n";
    std::cin >> n;

    // Используем set для хранения уникальных чисел
    std::set<int> uniqueNumbers;

    // Чтение чисел и добавление их в set
    for (int i = 0; i < n; ++i)
    {
        int number;
        std::cin >> number;
        uniqueNumbers.insert(number);
    }

    // Переносим уникальные числа в вектор для сортировки
    std::vector<int> sortedNumbers(uniqueNumbers.begin(), uniqueNumbers.end());

    // Сортируем вектор в порядке убывания
    std::sort(sortedNumbers.rbegin(), sortedNumbers.rend());

    std::cout << "[OUT]:\n";
    // Вывод результата
    for (const int& number : sortedNumbers)
    {
        std::cout << number << std::endl;
    }

    return 0;
}