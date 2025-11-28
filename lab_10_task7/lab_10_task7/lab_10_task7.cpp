#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> num = { 1, 2, 3 };

    vector<int>::iterator iter = num.begin();

    cout << "First element: " << *iter << endl;

    iter++;
    cout << "Second element: " << *iter << endl;

    vector<int>::iterator last = num.end() - 1;
    cout << "Last element: " << *last << endl;

    return 0;
}
