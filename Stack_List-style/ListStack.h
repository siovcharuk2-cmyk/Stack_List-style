#pragma once
#include "Node.h"
#include <iostream>

template <typename T>
class ListStack
{
private:
	Node<T>* head;

	void deleteAll()
	{
		while (head != nullptr)
		{
			Node<T>* temp = head;
			head = head->next;
			delete temp;
		}
	}

public:
	ListStack() : head{ nullptr }
	{
	}

	~ListStack()
	{
		deleteAll();
	}

	void push(const T& value)
	{
		Node<T>* nodePtr = new Node<T>(value);
		nodePtr->next = head;
		head = nodePtr;
	}

	void pop()
	{
		if (head != nullptr)
		{
			Node<T>* nodePtr = head;
			head = head->next;
			delete nodePtr;
		}
	}

	T& top()
	{
		if(head==nullptr)
			throw std::exception("Stack is empty");
		return head->value;
	}

	bool empty() const
	{
		if (head == nullptr) return true;
		return false;
	}

	int size() const
	{
		int count = 0;
		for (Node<T>* nodePtr = head;
			nodePtr != nullptr;
			nodePtr = nodePtr->next)
		{
			count++;
		}
		return count;
	}
};