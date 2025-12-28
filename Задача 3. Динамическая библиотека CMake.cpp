// Задача 3. Динамическая библиотека CMake.cpp: определяет точку входа для приложения.
//

#include <iostream>
#include <string>
#include "MyDynamicLibrary.h"

int main()
{
	std::string MyName;
	std::cout << "Enter a name: ";
	std::cin >> MyName;
	MyDynamicLibrary::Leaver nameDynamic{};
	std::cout << "Hello, " << nameDynamic.leave(MyName) << " !";
	return EXIT_SUCCESS;
}
