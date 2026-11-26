#include <iostream>
#include <vector>

using namespace std;

template<typename T>
void display(T a) {
    cout << a << "\n";
}

template<typename T>
void display(vector<T> v) {
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << "\n";
}

int main() {
    double a = 2.5;
    string b = "ASD";
    vector<int> c = {2,4,5,6,8};

    display(c);
    return 0;
}
