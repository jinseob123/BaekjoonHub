#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <malloc.h>
#include <algorithm>


// 메모리 때문에 계수 정렬 사용해야 한다함 
int main() {
	int arr[10001];
	int num;

	scanf("%d", &num);
	
	for (int i = 0; i < 10001; i++) {
		arr[i] = 0;
	}

	for (int i = 0; i < num; i++) {
		int input = 0;
		scanf("%d", &input);
		
		arr[input] += 1;

	}

	for (int i = 0; i < 10001; i++) {
		if (arr[i] != 0) {
			for (arr[i]; arr[i] > 0; arr[i]--) {
				printf("%d \n", i);
			}
		}
		
	}


	return 0;
}