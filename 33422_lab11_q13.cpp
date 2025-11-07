

#include <iostream>
using namespace std;

void updatemarks(int& marks) {
	marks = marks + 10;
}
int main()
{
	int marks;
	cout << "Enter marks: ";
	cin >> marks;
	updatemarks(marks);
	cout <<"Updated marks: "<< marks << "\n";

}
