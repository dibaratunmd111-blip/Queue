#include <iostream>
using namespace std;
#define MAX 5

class Queue {
    int arr[MAX];
    int front, rear;
public:
    Queue() { front = -1; rear = -1; }

    bool isEmpty() { return front == -1 || front > rear; }
    bool isFull() { return rear == MAX - 1; }

    void enqueue(int val) {
        if (isFull()) cout << "Queue Overflow!" << endl;
        else {
            if (front == -1) front = 0;
            arr[++rear] = val;
        }
    }

    void dequeue() {
        if (isEmpty()) cout << "Queue Underflow!" << endl;
        else front++;
    }

    int peek() {
        if (!isEmpty()) return arr[front];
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
