#pragma once
#include<iostream>


template<typename T>
class List
{
public:
	List();
	~List();

	void Push_back(T data);
	void Push_front(T data);
	void Insert(T value, int index);
	void RemoveAt(int index);
	int GetSize() { return size; }
	void Pop_front();
	void Pop_back();

	T& operator[](const int index);

private:

	template<typename T>
	class Node
	{
	public:
		Node* pNext;
		T data;

		Node(T data = T(), Node* pNext = nullptr)
		{
			this->data = data;
			this->pNext = pNext;
		}
	};
	Node<T>* head;
	int size;
};

template<typename T>
inline List<T>::List()
{
	size = 0;
	head = nullptr;
}

template<typename T>
inline List<T>::~List()
{
}


template<typename T>
inline void List<T>::Push_back(T data)
{
	if (head == nullptr)
	{
		head = new Node<T>(data);
	}
	else
	{
		Node<T>* current = this->head;
		while (current->pNext != nullptr)
		{
			current = current->pNext;
		}
		current->pNext = new Node<T>(data);
	}
	size++;
}

template<typename T>
inline void List<T>::Push_front(T data)
{
	head = new Node<T>(data, head);
	size++;
}

template<typename T>
inline void List<T>::Insert(T value, int index)
{
	if (index == 0)
	{
		Push_front(value);
	}
	else
	{
		Node<T>* previos = this->head;

		for (int i = 0; i < index - 1; i++)
		{
			previos = previos->pNext;
		}

		Node<T>* newNode = new Node<T>(value, previos->pNext);
		previos->pNext = newNode;
		size++;
	}
}

template<typename T>
inline void List<T>::RemoveAt(int index)
{
	if (index == 0)
	{
		Pop_front();
	}
	else
	{
		Node<T>* previos = this->head;

		for (int i = 0; i < index - 1; i++)
		{
			previos = previos->pNext;
		}

		Node<T>* toDelete = previos->pNext;
		previos->pNext = toDelete->pNext;
		delete toDelete;
		size--;
	}
}

template<typename T>
inline void List<T>::Pop_front()
{
	Node<T>* temp = head;
	head = head->pNext;
	delete temp;
	size--;
}

template<typename T>
inline void List<T>::Pop_back()
{
	RemoveAt(size - 1);
}

template<typename T>
inline T& List<T>::operator[](const int index)
{
	int counter = 0;
	Node<T>* current = this->head;

	while (current != nullptr)
	{
		if (counter == index)
		{
			return current->data;
		}
		else
		{
			current = current->pNext;
			counter++;
		}
	}
}
