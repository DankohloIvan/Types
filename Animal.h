#pragma once

#include <iostream>

class Animal {
public:
	Animal() = default;
	virtual void Speak() = 0;
};

class Dog : public Animal {
public:

	void Speak() override {
		std::cout << "Gaw!\n";
	}
	void Bark() {
		std::cout << "Gaw! Gaw! Gaw!\n";
	}
};

class Cat : public Animal {
public:
	void Speak() override {
		std::cout << "Meow!\n";
	}
};