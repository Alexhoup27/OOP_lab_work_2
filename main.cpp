#include <iostream>
#include <stack>

template<class T>
class New_Dec{
private:
    std::stack<T> front;
    std::stack<T> back;
public:
    bool empty(){
        return front.empty() && back.empty();
    }
    void push_front(T data){
        front.push(data);
    }
    void push_back(T data){
        back.push(data);
    }
    T pop_front(T data){
        T to_return = front.top();
        front.pop();
        return to_return;
    }
    T pop_back(T data){
        T to_return = back.top();
        back.pop();
        return to_return;
    }
};
int main(){
    std::cout<<"Hello world!";
    return 0;
}