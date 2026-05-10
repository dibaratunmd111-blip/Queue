#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Queue {
    Node* front, * rear;
public:
    Queue() { front = rear = nullptr; }

    void enqueue(int val) {
        Node* temp = new Node();
        temp->data = val;
        temp->next = nullptr;
        if (rear == nullptr) front = rear = temp;
        else {
            rear->next = temp;
            rear = temp;
        }
    }

    void dequeue() {
        if (front == nullptr) cout << "Queue is empty!" << endl;
        else {
            Node* temp = front;
            front = front->next;
            if (front == nullptr) rear = nullptr;
            delete temp;
        }
    }

    int peek() {
        if (front != nullptr) return front->data;
        else return -1;
    }

};

int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << "Front: " << q.peek() << endl;
    q.dequeue();
    cout << "Front after dequeue: " << q.peek() << endl;
}

