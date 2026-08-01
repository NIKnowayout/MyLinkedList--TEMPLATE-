#include "mylist.h"

template <typename T>
Node<T>::Node(T value): value(value), next(nullptr), prev(nullptr) {}

template <typename T>
MyList<T>::MyList(): head(nullptr), size(0) {}

template <typename T>
MyList<T>::~MyList() {
	if (head == nullptr) return;

	Node<T>* cur = head;
	while(cur->next){
		cur = cur->next;
		delete cur->prev;
	}

	delete cur;
	head = nullptr;
	size = 0;
}

template <typename T>
MyList<T>::MyList(const MyList& other): head(nullptr), size(other.size){
	if (!other.head) return;

	head = new Node<T>(other.head->value);
	Node<T>* cur = head;
	cur->prev = nullptr;

	Node<T>* otherCur = other.head->next;

	while(otherCur){
		cur->next = new Node<T>(otherCur->value);
		cur->next->prev = cur;

		cur = cur->next;
		otherCur = otherCur->next;
	}



}

template <typename T>
void MyList<T>::push_back(T value) {
	Node<T>* elem = new Node<T>(value);

	if (size == 0){
		head = elem;
	} else {
		Node<T>* cur = head;

		while (cur->next) {
			cur = cur->next;
		}

		cur->next = elem;
		cur->next->prev = cur;
	}

	size++;
}

template <typename T>
void MyList<T>::pop_back() {
	if (size == 0) return;

	if (size == 1) {
		delete head;
		head = nullptr;
	} else {

		Node<T>* cur = head;

		while (cur->next){
			cur = cur->next;
		}

		cur->prev->next = nullptr;
		delete cur;
	}
	size--;
}

template <typename T>
void MyList<T>::insert(size_t pos, T value){
	if (pos > size) return;
	if (pos < 0) return;
	//head
	if (pos == 0){
		MyList<T>::push_front(value);
		return;
	//center
	} else if (pos > 0 && pos < size){
		Node<T>* elem = new Node<T>(value);
		Node<T>* cur = head;
		for(size_t i = 0; i < pos; i++){
			cur = cur->next;
		}

		elem->next = cur->next;
		elem->prev = cur;
		cur->next = elem;
		elem->next->prev = elem;
		
		size++;
	//last
	} else {
		MyList<T>::push_back(value);
		return;
	}
}


template <typename T>
void MyList<T>::push_front(T value) {
	Node<T>* elem = new Node<T>(value);	
	if (size == 0) head = elem; 
	else{
		elem->next = head;
		head->prev = elem;
		head = elem;
	}
	size++;
	

}
template <typename T>
void MyList<T>::erase(size_t pos) {
	if (pos > size) return;
	if (pos < 0) return;

	if (pos == 0) {
		MyList<T>::pop_front();
		return;
	}
	else if (pos > 0 && pos < size) {
		Node<T>* cur = head;
		
		for (size_t i = 0; i < pos; i++){
			cur = cur->next;
		}

		cur->prev->next = cur->next;
		cur->next->prev = cur->prev;
		delete cur;

		size--;
	} else {
		MyList<T>::pop_back();
		return;
	}

}


template <typename T>
void MyList<T>::pop_front() {
	if (size == 0) return;
	if (size == 1){
		delete head;
		head = nullptr;
		size = 0;
		return;
	} 

	Node<T>* newhead = head->next;
	newhead->prev = nullptr;
	delete head;
	head = newhead;

	size--;
}

template <typename T>
void MyList<T>::print() const {
	if(size == 0) return;

	Node<T>* cur = head;
	
	while(cur != nullptr){
		std::cout << cur->value << std::endl;
		cur = cur->next;
	}
	std::cout << std::endl;
}

template <typename T>
const T& MyList<T>::front() const {
	if (head == nullptr) throw std::out_of_range("");

	return head->value;
}

template <typename T>
const T& MyList<T>::back() const {
	if (head == nullptr) throw std::out_of_range("");
	
	Node<T>* cur = head;
	
	while (cur->next){
		cur = cur->next;
	}

	return cur->value;
}

template <typename T>
bool MyList<T>::empty() const{
	if (size == 0) return true;
	return false;
}

template <typename T>
size_t MyList<T>::getSize() const {
	return size;
}

template <typename T> 
void MyList<T>::clear() {
	if (size == 0) return;
	
	Node<T>* cur = head;
	while (cur->next) {
		cur = cur->next;
		delete cur->prev;
	}

	delete cur;
	head = nullptr;
	size = 0;

}

template class MyList<int>;
