#include <iostream>
using namespace std;

int heap[100001];
int heapSize = 0;

void push(int x) {
    heap[++heapSize] = x;
    int idx = heapSize;

    while (idx > 1) {
        int parent = idx / 2;
        if (heap[parent] <= heap[idx]) break;

        int temp = heap[parent];
        heap[parent] = heap[idx];
        heap[idx] = temp;

        idx = parent;
    }
}

int pop() {
    if (heapSize == 0) return 0;

    int minValue = heap[1];
    heap[1] = heap[heapSize--];

    int idx = 1;

    while (true) {
        int left = idx * 2;
        int right = idx * 2 + 1;
        int smallest = idx;

        if (left <= heapSize && heap[left] < heap[smallest]) {
            smallest = left;
        }

        if (right <= heapSize && heap[right] < heap[smallest]) {
            smallest = right;
        }

        if (smallest == idx) break;

        int temp = heap[idx];
        heap[idx] = heap[smallest];
        heap[smallest] = temp;

        idx = smallest;
    }

    return minValue;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int N;
	cin >> N;

	while (N--) {
		long long num;
		cin >> num;

		if (num == 0) {
			cout << pop() << '\n';
		}
		else {
			push(num);
		}
	}

	return 0;
}