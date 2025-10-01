#include "Animal.h"

// 2

void modify(char* str) {
	str[0] = 'H';
}

// 3

void isDog(Animal* animal) {
	if (Dog* dog = dynamic_cast<Dog*>(animal)) {
		dog->Bark();
	}
	else {
		std::cout << "Not a dog!\n";
	}
}

int main() {
	// 1

	/*
	double number;
	std::cout << "Enter number: ";
	std::cin >> number;
	std::cout 
		<< "Double: " << number << '\n' 
		<< "Integer: " << static_cast<int>(number) << '\n';
	*/
	
	// 2
	
	/*
	const char* text = "hello\0";
	modify(const_cast<char*>(text));
	*/

	// Тип данних const char* - при визначині зберiгаеться у пам`ятi, яка доступна тілки для читання, а не змінення даних
	// Навіть при перевтворені у змінну, буде мати ту саму пам'ять, тому не вийде змінити змінну, так програма паде

	// 3

	Cat* cat = new Cat();
	Dog* dog = new Dog();

	isDog(cat);

	return 0;
}