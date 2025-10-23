#include <iostream>
using namespace std;

struct Marks {
float math;
float science;
float english;
};

struct Student {
int rollNo;
char name[20];
Marks marks;
};

int main() {
Student students[5];
float avg[5];
int i, maxIndex = 0, minIndex = 0;

for(i = 0; i < 5; i++) {
cout << "Enter roll number: ";
cin >> students[i].rollNo;
cout << "Enter name: ";
cin >> students[i].name;
cout << "Enter marks (math science english): ";
cin >> students[i].marks.math >> students[i].marks.science >> students[i].marks.english;

avg[i] = (students[i].marks.math + students[i].marks.science + students[i].marks.english) / 3;
}

for(i = 1; i < 5; i++) {
if(avg[i] > avg[maxIndex]) maxIndex = i;
if(avg[i] < avg[minIndex]) minIndex = i;
}

cout << "\nHighest average marks:\n";
cout << "Roll No: " << students[maxIndex].rollNo << "\n";
cout << "Name: " << students[maxIndex].name << "\n";

cout << "\nLowest average marks:\n";
cout << "Roll No: " << students[minIndex].rollNo << "\n";
cout << "Name: " << students[minIndex].name << "\n";

return 0;
}

	

	
