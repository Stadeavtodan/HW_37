#include <iostream>
#include <string>
#include "MyQueue.h"
#include "FoodQueue.h"
using namespace std;

int main()
{
    myQueue::Queue<string> queue;
    queue.push_back("one");
    queue.push_back("two");
    queue.push_back("three");
    queue.push_back("four");
    queue.push_back("five");
    queue.push_back("six");
    queue.show();
    queue.pop();
    queue.pop();
    queue.push_back("seven");
    queue.show();

    cout << "Num of 'f or t': " << queue.countSym() << endl;

    cout << "\n=====================================\n\n";
    FoodQueue<Ingridients> food;
    int choice;

    while (true) {

        cout << "\nTo Do?:\n";
        cout << "1 - Add Ingridient\n";
        cout << "2 - Cook a dish\n";
        cout << "0 - exit\n";
        cin >> choice;
        if (choice == 0) { break; }
        if (choice == 1) {
            string name;
            float time;
            cout << "Enter ingredient name: ";
            cin >> name;
            cout << "Enter cook time (minutes): ";
            cin >> time;
            food.push(Ingridients(name, time));
        }
        else if (choice == 2) {
            if (food.isEmpty()) {
                cout << "dish is empty";
            }
            else {
                while (!food.isEmpty()) {
                    cout << "Cooking: ";
                    food.first().showInfo();
                    food.pop();
                }
                cout << "Dish is ready";
            }
        }
        else {
            cout << "Invalid choice";
        }
    }
}