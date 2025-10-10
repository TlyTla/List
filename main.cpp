#include <iostream>
#include <string>
#include<Windows.h>
#include"List.h"


List<int> list;


void Start();
void System();

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);


	Start();

	return 0;
}


void Start()
{
	while (true)
	{

		int index, value;
		std::string number;
		std::cout << "1 - Добавление в конец.\n2 - Добавление в начало.\n3 - Вывести весь список.\n4 - Добавление в середину списка.\n5 - Удалить по идексу.\n6 - Удалить начальный элемент.\n7 - Удалить конечный элемент.\n8 - Сколько элементов в списке.\n";
		std::cout << "Введите номер: ";
		std::cin >> number;

		if (number == "1")
		{
			std::cout << "Введите данные: ";
			std::cin >> value;
			list.Push_back(value);
			system("cls");
		}
		else if (number == "2")
		{
			std::cout << "Введите данные: ";
			std::cin >> value;
			list.Push_front(value);
			system("cls");
		}
		else if (number == "3")
		{
			if (list.GetSize() == 0)
			{
				std::cout << "\nСписок пуст.\n";
			}
			else
			{
				std::cout << "\nid\tданные\n";
				for (int i = 0; i < list.GetSize(); i++)
				{
					std::cout << i << "\t" << list[i] << "\n";
				}
			}
			System();
		}
		else if (number == "4")
		{
			std::cout << "Введите индекс: \n";
			std::cin >> index;
			std::cout << "Введите данные: ";
			std::cin >> value;
			list.Insert(value, index);
			system("cls");
		}
		else if (number == "5")
		{
			std::cout << "Введите индекс: ";
			std::cin >> index;
			list.RemoveAt(index);
			system("cls");
		}
		else if (number == "6")
		{
			list.Pop_front();
			std::cout << "Элемент удален.\n";
			System();
		}
		else if (number == "7")
		{
			list.Pop_back();
			std::cout << "Элемент удален.\n";
			System();
		}
		else if (number == "8")
		{
			std::cout << "Элементов в списке: " << list.GetSize() << std::endl;
			System();

		}
		else
		{
			std::cout << "Неверный ввод!!!!!\n";
			System();
		}
	}
}

void System()
{
	system("pause");
	system("cls");
}

