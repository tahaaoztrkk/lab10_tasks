#include <iostream>
#include <vector>
using namespace std;

int main() {

	vector<int> numbers {1, 2, 3, 4, 5};
	numbers.at(1) = 9;
		numbers.at(4) = 7;

	for (int i : numbers) {
		cout << i;
	}
}