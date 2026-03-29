#include <iostream>
#include <windows.h>

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int arr[10] = { 5,62,25,45,15,83,132,8,78,100 };
	int min = arr[0];
	int max = arr[0];

	std::cout << "Массив: " ;
	for (int element : arr)
	{
		std::cout << element << " " ;
	}
	
	//ПОиск минимального значения массива

	std::cout << "\nМинимальный элемент: ";
	for (int i = 0; i < 10; ++i)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
	}
	std::cout << min << " ";

	
	//ПОиск максимального значения массива

	std::cout << "\nМаксимальный элемент: ";
	for (int i = 0; i < 10; ++i) 
	{
		if (arr[i] > max) 
		{
			max = arr[i];
		}		
	}
	std::cout << max;

	return EXIT_SUCCESS;
}