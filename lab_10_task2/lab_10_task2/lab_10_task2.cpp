
#include <iostream>
using namespace std;
#include <vector>
int main()
{
    vector<int> scores {88, 67, 79, 84};
    for (int i = 0; i < scores.size(); i++) {
        cout << scores[i]<<endl;
    }

    for (int i : scores) {
        cout << i;
    }
}

