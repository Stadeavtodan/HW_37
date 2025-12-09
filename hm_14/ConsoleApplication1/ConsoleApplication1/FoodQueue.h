#pragma once
#include "Ingridients.h"

template <typename U>
class FoodQueue {
private:
	class Node {
	public:
		U info;
		Node* next;
		Node* prev;

		Node(U value) {
			info = value;
			next = prev = nullptr;
		}
	};
	Node* head;
	Node* current;

public:
	FoodQueue() { head = current = nullptr; }
	~FoodQueue() { while (!isEmpty()) { pop(); } }

	bool isEmpty()const {
		return head == nullptr;
	}

	U first()const {
		if (isEmpty()) { throw "Queue is empty"; }
		return head->info;
	}

	void push(U value) {
		Node* el = new Node(value);
		if (isEmpty()) {
			head = current = el;
			return;
		}

		Node* p = head;
		while (p && !(value < p->info)) { p = p->next; }

		if (!p) {
			current->next = el;
			el->prev = current;
			current = el;
		}
		else if (p == head) {
			el->next = head;
			head->prev = el;
			head = el;
		}
		else {
			el->next = p;
			el->prev = p->prev;
			p->prev->next = el;
			p->prev = el;
		}
	}

	void pop() {
		if (isEmpty()) return;
		if (head == current) {
			delete head;
			head = current = nullptr;
		}
		else {
			Node* doomed = head;
			head = head->next;
			head->prev = nullptr;
			delete doomed;
		}
	}

	void show()const {
		Node* p = head;
		while (p) {
			p->info.showInfo();
			p = p->next;
		}
	}
};