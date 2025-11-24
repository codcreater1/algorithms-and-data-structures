#include <iostream>
#include <vector>
using namespace std;

vector<int> quickSort(vector<int> arr) {
    if(arr.size() <= 1) return arr;

    int pivot = arr[arr.size() / 2];
    vector<int> left, mid, right;

    for(int x : arr){
        if(x < pivot) left.push_back(x);
        else if(x == pivot) mid.push_back(x);
        else right.push_back(x);
    }

    vector<int> sorted = quickSort(left);
    sorted.insert(sorted.end(), mid.begin(), mid.end());
    vector<int> rightSorted = quickSort(right);
    sorted.insert(sorted.end(), rightSorted.begin(), rightSorted.end());

    return sorted;
}

int main() {
    vector<int> arr = {9, 3, 2, 8};
    arr = quickSort(arr);

    for(int x : arr) cout << x << " ";
    return 0;
}
