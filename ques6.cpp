#include <iostream>
using namespace std;

class PriorityQueue {
    int arr[100];
    int size;

public:
    PriorityQueue() { size = 0; }

    // Insert new element
    void insert(int x) {
        int i = size;
        arr[i] = x;
        size++;

        // Fix upward
        while (i != 0 && arr[(i - 1)/2] < arr[i]) {
            swap(arr[i], arr[(i - 1)/2]);
            i = (i - 1)/2;
        }
    }

    // Delete and return max element
    int deleteMax() {
        if (size == 0) {
            cout << "Queue empty\n";
            return -1;
        }

        int root = arr[0];
        arr[0] = arr[size - 1];
        size--;

        // Heapify downward
        int i = 0;
        while (true) {
            int left = 2*i + 1;
            int right = 2*i + 2;
            int largest = i;

            if (left < size && arr[left] > arr[largest])
                largest = left;
            if (right < size && arr[right] > arr[largest])
                largest = right;

            if (largest == i) break;

            swap(arr[i], arr[largest]);
            i = largest;
        }

        return root;
    }

    void display() {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.insert(40);
    pq.insert(20);
    pq.insert(60);
    pq.insert(10);
    pq.insert(50);

    cout << "Priority Queue (Heap): ";
    pq.display();

    cout << "Deleted max: " << pq.deleteMax() << endl;

    cout << "After deletion: ";
    pq.display();

    return 0;
}
