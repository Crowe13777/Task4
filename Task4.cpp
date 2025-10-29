#include <iostream>
#include <vector>
#include <sstream>

// Шаблонная функция для простых чисел
template <typename T>
T square(const T& value) {
    return value * value;
}

// Шаблонная функция для векторов
template <typename T>
std::vector<T> square(const std::vector<T>& vec) {
    std::vector<T> result;
    for (const auto& value : vec) {
        result.push_back(square(value)); // Используем функцию для простого числа
    }
    return result;
}

// Функция для вывода вектора
template <typename T>
void printVector(const std::vector<T>& vec) {
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i];
        if (i != vec.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << std::endl;
}

int main() {
    // Пример работы с простым числом
    int num;
    std::cout << "[IN]: ";
    std::cin >> num;
    std::cout << "[OUT]: " << square(num) << std::endl;

    // Пример работы с вектором
    std::string input;
    std::cout << "[IN]: ";
    std::cin.ignore(); // Игнорируем предыдущий ввод
    std::getline(std::cin, input);

    std::vector<int> vec;
    std::stringstream ss(input);
    std::string item;
    while (std::getline(ss, item, ',')) {
        vec.push_back(std::stoi(item)); // Преобразуем строку в число
    }

    std::vector<int> squaredVec = square(vec);
    std::cout << "[OUT]: ";
    printVector(squaredVec);

    return 0;
}