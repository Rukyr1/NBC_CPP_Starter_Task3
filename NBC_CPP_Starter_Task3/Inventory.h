#include <iostream>

template <typename T>

class Inventory
{
public:
	Inventory(int capacity = 10) // 기본 10
	{
		if (capacity <= 0) // 0 이하면 최소 1로 자동 보정
		{
			capacity = 1;
		}

		capacity_ = capacity;
		size_ = 0;
		pItems_ = new T[capacity_]; // 메모리 할당(포인터 -> Heap)
	};

	~Inventory()
	{
		if (pItems_ != nullptr)
		{
			delete[] pItems_;
			pItems_ = nullptr;
		}
	}

	void AddItem(const T& item)
	{
		if (size_ < capacity_)
		{
			pItems_[size_] = item;
			size_++;
			std::cout << "아이템 추가 완료" << std::endl;
		}
		else
		{
			std::cout << "인벤토리가 꽉 찼습니다!" << std::endl;
		}
	}

	void RemoveLastItem()
	{
		if (size_ > 0)
		{
			size_--;
			std::cout << "마지막 아이템이 제거 되었습니다." << std::endl;
		}
		else
		{
			std::cout << "인벤토리가 비어있습니다." << std::endl;
		}
	}

	void PrintAllItems() const
	{
		if (size_ == 0)
		{
			std::cout << "비어있음" << std::endl;
			return;
		}
		for (int i = 0; i < size_; i++)
		{
			pItems_[i].PrintInfo();
		}
	}

	int GetSize() const
	{
		return size_;
	}

	int GetCapacity() const
	{
		return capacity_;
	}

private:
	T* pItems_;
	int capacity_;
	int size_;
};