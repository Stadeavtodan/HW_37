#pragma once
#include <iostream>
using std::cout;
using std::endl;

namespace myQueue {
	template <typename T>
	class Node {
	public:
		T info;
		Node* next;
		Node* prev;

		Node(T value) {
			info = value;
			next = prev = nullptr;
		}
	};

	//Queueue - FIFO = first in, first out
	template <typename U>
	class Queue {
	protected:
		Node<U>* head;
		Node<U>* current;
	public:
		Queue() {
			head = current = nullptr;
		}
		~Queue() {
			while (!isEmpty()) {
				pop();
			}
		}

		bool isEmpty()const {
			return head == nullptr;
		}

		U first()const {
			if (isEmpty()) { throw "Queue is empty"; }
			return head->info;
		}

		void push_back(U value) {
			Node<U>* el = new Node<U>(value);

			if (isEmpty()) {
				head = current = el;
			}
			else {
				current->next = el;
				el->prev = current;
				current = el;
			}
		}
		void pop() {
			if (!isEmpty()) {
				if (head == current) {
					delete head;
					head = current = nullptr;
				}
				else {
					Node<U>* d = head;
					head = head->next;
					head->prev = nullptr;
					delete d;
				}
			}
		}

		void show()const {
			if (isEmpty()) { cout << "Queue is empty"; }
			else {
				Node<U>* p = head;
				while (p != nullptr) {
					cout << p->info << " ";
					p = p->next;
				}
				cout << endl;
			}
		}

		int countSym()const {
			int count = 0;
			Node<U>* p = head;
			while (p) {
				if (p->info[0] == 'f' || p->info[0] == 't') {
					count++;
				}
				p = p->next;
			}
			return count;
		}
	};
}
