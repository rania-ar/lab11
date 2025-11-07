
#include <vector>
#include <iostream>
using namespace std;
void valuesinsert(vector<int>num, int size) {
	int value = 0;
	cout << "Enter numbers: ";
	for (int i = 0; i < size; i++) {
		cin >> value;
		num.push_back(value);

	}
	int sum = 0;
	for (int i : num) {
		sum = sum + i;
	}
	cout << sum;
}
int main()
{
	vector<int>number;
	int count = 0;
	cout << "Enter count: "<<"\n";
	cin >> count;
	valuesinsert(number,count);
}
