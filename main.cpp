#include <iostream>
#include <vector>
using namespace std;

template <typename T>
class Stack {
private:
    vector<T> data;  

public:
    
    void push(const T& value) {
        data.push_back(value);
    }

   
    T pop() {
        if (data.empty()) {
            throw out_of_range("Stack is empty");
        }
        T value = data.back();
        data.pop_back();
        return value;
    }

   
    bool isEmpty() const {
        return data.empty();
    }

    
    size_t size() const {
        return data.size();
    }

    
    T top() const {
        if (data.empty()) {
            throw out_of_range("Stack is empty");
        }
        return data.back();
    }
};


int main() {
    Stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top: " << s.top() << endl;      
    cout << "Popped: " << s.pop() << endl;   
    cout << "Now top: " << s.top() << endl;  

    return 0;
}
