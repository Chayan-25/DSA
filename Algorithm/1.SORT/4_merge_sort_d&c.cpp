#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& ab, int low, int high) {

    vector<int> temp;

    int mid = (high + low) / 2;

    int i = low;
    int j = mid + 1;

    while(i <= mid && j <= high) {

        if(ab[i] <= ab[j]) {
            temp.push_back(ab[i]);
            i++;
        }
        else {
            temp.push_back(ab[j]);
            j++;
        }
    }

    while(i <= mid) {
        temp.push_back(ab[i]);
        i++;
    }

    while(j <= high) {
        temp.push_back(ab[j]);
        j++;
    }

    i = 0;

    for(int z = low; z <= high; z++) {
        ab[z] = temp[i];
        i++;
    }
}

void mergesort(vector<int>& ab, int low, int high) {

    if(low >= high) {
        return;
    }

    int mid = (high + low) / 2;

    mergesort(ab, low, mid);
    mergesort(ab, mid + 1, high);

    merge(ab, low, high);
}

int main() {

    vector<int> ab = {5, 2, 8, 1, 3};

    mergesort(ab, 0, ab.size() - 1);

    for(int x : ab) {
        cout << x << " ";
    }

    return 0;
}