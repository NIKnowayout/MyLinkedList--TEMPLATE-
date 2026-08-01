#ifndef MYLIST_H
#define MYLIST_H
#include <iostream>

template <typename T>

struct Node {
	Node* next;
	Node* prev;
	T value;
	
	Node(T value);
};

template <typename T>

class MyList {
	private:
		Node<T>* head;
		size_t size;
	public:
		MyList(); //rdy
		~MyList(); //rdy
		MyList(const MyList& other); //rdy
		void push_back(T value); //rdy
		void push_front(T value); //rdy
		void pop_back(); //rdy
		void insert(size_t pos, T value); //rdy
		void erase(size_t pos); //rdy
		void print() const; //rdy
		void pop_front(); // rdy
		const T& front() const; //rdy
		const T& back() const; //rdy
		bool empty() const; //rdy
		size_t getSize() const; //rdy
		void clear(); //rdy
};

#endif


