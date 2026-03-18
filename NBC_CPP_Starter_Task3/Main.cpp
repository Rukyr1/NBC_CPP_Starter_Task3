#include <iostream>
#include "Inventory.h"
#include "Item.h"
#include <string>

int main()
{
	Inventory<Item> myInventory;
	std::string name;
	int price;

	while (true)
	{
		std::cout << "         < INVENTORY > " << std::endl;
		std::cout << "[1]추가 [2]삭제 [3]목록 [4]종료" << std::endl;

		int choice;
		std::cin >> choice;

		switch (choice)
		{
		case 1:

			std::cout << "이름: ", std::cin >> name;
			std::cout << "가격: ", std::cin >> price;

			myInventory.AddItem(Item(name, price));
			break;
		case 2:
			myInventory.RemoveLastItem();
			break;
		case 3:
			myInventory.PrintAllItems();
			break;
		case 4:
			return 0;
		default:
			std::cout << "잘못된 입력입니다." << std::endl;
			break;
		}
	}

	return 0;
}