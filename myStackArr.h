#pragma once
#include <iostream>
using namespace std;

template <typename T>
class myStackArr {
	T* arr;
	int size;
	int capacity;
public:
	myStackArr(int capacity = 10) 
	{
		this->capacity = capacity;
		arr = new T[capacity];
		size = 0;
	}

	~myStackArr()
	{
		delete[] arr;
	}

	bool isEmpty()const
	{
		return size == 0;
	}

	T top() const
	{
		if (isEmpty())throw out_of_range("Stack is empty!");
		return arr[size - 1];
	}

	void push(const T& value) {
		if (size == capacity) {
			capacity *= 2;
			T* temp = new T[capacity];

			for (int i = 0; i < size; i++) {
				temp[i] = arr[i];
			}

			delete[] arr;
			arr = temp;
		}

		arr[size++] = value;
	}

	void pop() {
		if (isEmpty()) {
			throw out_of_range("Stack is empty!");
		}

		size--;
	}

	void show() {
		if (isEmpty()) {
			cout << "Stack is empty!" << endl;
			return;
		}

		cout << "Stack: ";
		for (int i = size - 1; i >= 0; i--) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}
};