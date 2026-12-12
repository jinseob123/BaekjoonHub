#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	std::cin.tie(NULL);

	int arr[10];

	for (int i = 0; i < 10; i++) {
		cin >> arr[i];
		arr[i] = arr[i] % 42;
	}

	for (int i = 0; i < 10; i++) {
		for (int j = i + 1; j < 10; j++) {
			if (arr[i] == arr[j]) arr[i] = -1;
		}
	}

	int count = 0;
	for (int i = 0; i < 10; i++) {
		if (arr[i] != -1) count++;
	}
	if (count == 0) count = 1;

	cout << count;
}

