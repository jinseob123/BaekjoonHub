#include <iostream>
#include <ctime>

#define HEAP_SIZE 100001

using namespace std;

typedef struct {
	int key;
} element;

typedef struct {
	element heap[HEAP_SIZE];
	int heapsize;
} Heap;

void heapPush(Heap* h, int item){
	
	int idx = ++(h->heapsize);

	while ((idx != 1) && (h->heap[idx / 2].key < item)) {
		h->heap[idx] = h->heap[idx / 2];
		idx /= 2;
	}

	h->heap[idx].key = item;

}

int heappop(Heap* h) {
	if (h->heapsize == 0) return 0;

	element item = h->heap[1];
	element temp = h->heap[(h->heapsize)--];
	int parent = 1;
	int child = 2;

	while (child <= h->heapsize) {
		if (child < h->heapsize && h->heap[child].key < h->heap[child + 1].key)
			child++;
		if (temp.key > h->heap[child].key) break;

		h->heap[parent] = h->heap[child];
		parent = child;
		child *= 2;
	}

	h->heap[parent] = temp;
	return item.key;
}

void heapinit(Heap* h) { h->heapsize = 0; }

int main() {

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int N;
	cin >> N;
	Heap h;

	heapinit(&h);

	while (N--) {
		int num;
		cin >> num;

		if (num == 0) {
			cout << heappop(&h)<< '\n';
		}
		else {
			heapPush(&h, num);
		}
	}

	return 0;
}