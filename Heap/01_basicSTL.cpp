#include<iostream>
#include<queue>

using namespace std;

int main(){
    priority_queue<int> a;       // Max Heap

    a.push(5);
    a.push(3);
    a.push(10);
    a.push(9);
    a.push(4);

    cout << a.top() << "\n";

    priority_queue<int, vector<int>, greater<int>> b;   // Min Heap

    b.push(5);
    b.push(3);
    b.push(6);
    b.push(1);
    b.push(8);

    cout << b.top() << "\n";
    
    return 0;
}