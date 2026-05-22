#include "ListStack.h"
#include <iostream>

int main()
{
	ListStack<int> s;

	while (true)
	{
		short user_choice;

		std::cout <<
			"======== MENU ========\n" <<
			"1. Push\n" <<
			"2. Pop\n" <<
			"3. Top\n" <<
			"4. Empty\n" <<
			"5. Size\n" <<
			"0. Exit\n" <<
			"> ";
		std::cin >> user_choice;

		switch (user_choice)
		{
		case 1:
			int value;
			std::cout << "Enter value: ";
			std::cin >> value;
			s.push(value);
			break;

		case 2:
			s.pop();
			std::cout << "Element deleted\n";
			break;

		case 3:
			try
			{
				std::cout << s.top() << std::endl;
			}
			catch (std::exception e)
			{
				std::cout << e.what() << std::endl;
			}
				
			break;

		case 4:
			if (s.empty()) std::cout << "Stack is empty\n";
			else std::cout << "Stack is not empty\n";
			break;

		case 5:
			std::cout << s.size() << std::endl;
			break;

		case 0:
			return 0;

		default:
			std::cout << "Unknown option!\n";
			break;
		}
	}
}