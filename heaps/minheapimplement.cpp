#include <iostream>
#include <vector>
using namespace std;

class MinHeap {

    vector<int> arr;

public:

    // INSERT
    void insert(int val) {

        arr.push_back(val);

        int i = arr.size() - 1;

        while(i > 0) {

            int parent = (i - 1) / 2;

            if(arr[parent] <= arr[i])
                break;

            swap(arr[parent], arr[i]);

            i = parent;
        }
    }


    // GET MINIMUM
    int getMin() {

        if(arr.empty())
            return -1;

        return arr[0];
    }


    // DELETE MINIMUM
    void extractMin() {

        if(arr.empty())
            return;

        // root ko last element se replace
        arr[0] = arr.back();

        // last element remove
        arr.pop_back();

        // heap property restore
        if(!arr.empty())
            heapifyDown(0);
    }


    // HEAPIFY DOWN
    void heapifyDown(int i) {

        int n = arr.size();

        while(true) {

            int left = 2*i + 1;
            int right = 2*i + 2;

            int smallest = i;

            if(left < n && arr[left] < arr[smallest])
                smallest = left;

            if(right < n && arr[right] < arr[smallest])
                smallest = right;

            if(smallest == i)
                break;

            swap(arr[i], arr[smallest]);

            i = smallest;
        }
    }


    // DISPLAY
    void print() {

        for(int x : arr)
            cout << x << " ";

        cout << endl;
    }
};