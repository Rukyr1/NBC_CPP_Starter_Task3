#include "Item.h"
#include <iostream>

Item::Item() : name_(""), price_(0)
{

}

Item::Item(std::string name_, int price_) : name_(name_), price_(price_)
{

}

void Item::PrintInfo() const
{
	std::cout << "-> 아이템 목록" << std::endl;
	std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << std::endl;
}