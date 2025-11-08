#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> s;
    s.insert(10);
    s.insert(5);
    s.insert(20);
    s.insert(10);  // duplicate ignored

    cout << "Set elements: ";
    for (int x : s) {            // range-based for (C++11+)
        cout << x << " ";
    }
    cout << endl;
    return 0;
}

