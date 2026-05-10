#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> dq;

    dq.push_back(10);   
    dq.push_front(5);   
    dq.push_back(20);   
    dq.push_front(49);


    cout << "Deque elements: ";
    for (int x : dq)
        cout << x << " ";
    cout << endl;

    dq.pop_front();     
    dq.pop_back();      

    cout << "\tAfter popping front and rear: ";
    for (int x : dq)
        cout << x << " ";
    cout << endl;

    cout << "Front: " << dq.front() << ", Rear: " << dq.back() << endl;

    return 0;
}
