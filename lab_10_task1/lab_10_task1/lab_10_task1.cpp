
#include <iostream>
using namespace std;
#include <vector>

int main() {
	vector<int> scores;

	scores.push_back(0);
	scores.push_back(1);
	scores.push_back(2);

	for (int i: scores) {
		cout << i<<endl;
	}
	cout<<scores.size();

}
