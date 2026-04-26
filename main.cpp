#include <iostream>
#include <vector>
#include <memory>

using namespace std;

template <typename T>// queue
class Queue{
private:
    vector<T>data;

public:
    Queue(){}

    void push(const T& val){
        data.push_back(val);
    }

    T pop(){
        if (is_empty()){
            cout << "Error: Queue is empty!" << endl;
            exit(1);
        }
        T front = data.front();
        data.erase(data.begin());
        return front;
    }

    bool is_empty()const{return data.empty();}
};

template <typename T>// quack
class Quack{
private:
    vector<T>data;

public:
    Quack(){}

    void push_back(const T& val){
        data.push_back(val);
    }

    void push_front(const T& val){
        data.insert(data.begin(), val);
    }

    T pop_back(){
        if (is_empty()){
            cout << "Error: Quack is empty!" << endl;
            exit(1);
        }
        T val = data.back();
        data.pop_back();
        return val;
    }

    T pop_front(){
        if (is_empty()){
            cout << "Error: Quack is empty!" << endl;
            exit(1);
        }
        T val = data.front();
        data.erase(data.begin());
        return val;
    }

    bool is_empty()const{return data.empty();}
};

int main(){
    Queue<int> qe;
    qe.push(17);
    qe.push(67);
    qe.push(88);
    cout << qe.pop() << endl;// 17
    cout << qe.pop() << endl;// 67

    Quack<string> qk;
    qk.push_back("philippines");
    qk.push_front("ball");
    qk.push_back("jericho");
    cout << qk.pop_front() << endl;// ball
    cout << qk.pop_back()  << endl;// jericho
    cout << qk.pop_front() << endl;// philippines

    return 0;
}
