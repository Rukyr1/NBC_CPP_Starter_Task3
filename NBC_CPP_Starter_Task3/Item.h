#pragma once
#include <iostream>
#include <string>

class Item
{
private:
	std::string name_ = "";
	int price_ = 0;

public:
	Item(); // 기본 생성자
	Item(std::string name_, int price_); // 아이템 생성 시 생성자

	void PrintInfo() const;
};

