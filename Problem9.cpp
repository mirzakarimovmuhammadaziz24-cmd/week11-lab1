#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> vec;
    cout << "Enter the elements:" << endl;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        vec.push_back(num);
    }
    vector<int> filtered;
    for (int i = 0; i < vec.size(); i++) {
        if (vec[i] > 0) {
            filtered.push_back(vec[i]);
        }
    }
    sort(filtered.begin(), filtered.end());
    cout << "\nSorted elements (zeros and negatives removed):" << endl;
    for (int i = 0; i < filtered.size(); i++) {
        cout << filtered[i] << " ";
    }
    cout << endl;

    return 0;
}