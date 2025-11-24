#include <iostream>
#include <vector>
using namespace std;

class Stack {
private:
    vector<int> items;

public:
    void push(int x) {
        items.push_back(x);
    }

    int pop() {
        if(items.empty()) return -1;
        int val = items.back();
        items.pop_back();
        return val;
    }

    bool isEmpty() {
        return items.empty();
    }
};

int main() {
    Stack s;
    s.push(1);
    s.push(2);
    cout << s.pop();
    return 0;
}
