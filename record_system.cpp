#include <iostream>
#include <string>
using namespace std;
struct Student {
int id;
string name;
int age;
};
int main () {
Student s1;
cout << "Enter Student ID: ";
cin>> s1.id;
cout<< "enter student name: ";
cin>> s1.name;
cout << "enter student age: ";
cin >> s1.age:
cout << "ID: " << s1.id << endl;
cout << "ID: " << s1.name << endl;
cout << "age: " << s1.age << endl;
return 0;
}