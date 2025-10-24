#include <iostream>
#include <ctime>
using namespace std;
int main() {

    int num_students;
    cout << "Enter number of students (1-100): "<<endl;
    cin >> num_students;
    if (num_students < 1 || num_students > 100) {
        cout<<"Invalid input"<<endl;
    }
return 0;
}
