#include <iostream>
#include <cmath> 
#include <windows.h>

int main() { 
    SetConsoleOutputCP(CP_UTF8); // Установка кодировки UTF-8
    SetConsoleCP(CP_UTF8);       // Установка кодировки ввода UTF-8
    double start, end, step; 
    
    std::cout << "Введите начальное значение x: "; 
    std::cin >> start; 
    
    std::cout << "Введите конечное значение x: "; 
    std::cin >> end; 
    
    std::cout << "Введите шаг: "; 
    std::cin >> step; 
    
    for (double x = start; x <= end; x += step) {
        double y = sin(x); 
        std::cout << x << " | " << y << std::endl;
    }
    
    return 0;
}