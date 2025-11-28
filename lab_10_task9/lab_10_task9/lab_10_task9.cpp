#include <iostream>
#include <vector>
using namespace std;

int main() {
    int arr[5] = { 12, 7, 9, 21, 13 };

    vector<int> v(arr, arr + 5);
    v.pop_back();   
    v.push_back(15);

    cout << "Vector elements: ";
    for (int num : v) {
        cout << num << " ";
    }
    cout << endl;

    cout << "Total size: " << v.size() << endl;

    return 0;
}
