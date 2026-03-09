#include <iostream>
using namespace std;

class Student {
protected:
    int rollNo;

public:
       Student(int r) {
        rollNo = r;
    }

    virtual void display() {
        cout << "Roll Number: " << rollNo << endl;
    }
};


class Result : public Student {
private:
    int marks;

public:
       Result(int r, int m) : Student(r) {
        marks = m;
    }

    void display() {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
       Result r1(101, 95);
       Student* ptr;
    ptr = &r1;
        ptr->display();
    return 0;
}