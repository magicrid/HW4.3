#include <iostream>

int main()
{

    setlocale(LC_ALL, "RU");

    int num{ 0 };

    std::cout << "Введите целое число: ";
    std::cin >> num;
    for (int i = 0; i <= 10; i++)
    {
        std::cout << num << " x " << i << " = " << num * i << std::endl;
    }

    return EXIT_SUCCESS;
}
