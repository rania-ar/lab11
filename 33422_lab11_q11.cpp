

#include <vector>
#include <iostream>
using namespace std;
void reverse(vector<int>num, int size) {
	int value = 0;
	cout << "Enter numbers: ";
	for (int i = 0; i < size; i++) {
		cin >> value;
		num.push_back(value);
	}
	for (int i = num.size() - 1;i >= 0;i--) {
		cout << num[i] << "\t";
	}

}
int main()
{
	vector<int>number;
	int count = 0;
	cout << "Enter count: " << "\n";
	cin >> count;
	reverse(number, count);
}
