#include <stdio.h>
#include <malloc.h>
#include <ctype.h>

int my_atoi(char* buf) {
	int result = 0;

	for (int i = 0; buf[i] != '\0'; i++) {
		// 숫자가 아니면(공백, 엔터 등) 거기서 멈춤
		if (buf[i] < '0' || buf[i] > '9') break;

		result = result * 10 + (buf[i] - '0');
	}

	return result;
}

void swap(int *a, int *b) {
	int temp = *a;
	*a = *b;
	*b = temp;

	return;
}

int max(int A, int B) {
	if (A >= B) return A;
	else return B;
}

int partition(int arr[], int left, int right) {
	int pivot = arr[left];
	int low = left + 1;
	int high = right;

	while (low <= high) {
		while (low <= right && arr[low] <= pivot) {
			low++;
		}
		while (high >= left + 1 && arr[high] > pivot) {
			high--;
		}
		if (low < high) {
			swap(&arr[low], &arr[high]);
		}
	}

	swap(&arr[left], &arr[high]);

	return high;
}

void quick_sort(int* arr, int left, int right) {
	
	if (left < right) {
		// 피벗을 기준으로 반으로 가름
		int q = partition(arr, left, right);
		// 외쪽부분 정렬
		quick_sort(arr, left, q - 1);
		// 오른쪽 부분 정렬
		quick_sort(arr, q + 1, right);

	}
	return;
}

void skip_whitespace() {
	int c;
	// 1. 문자 하나씩 읽으면서 공백이면 계속 루프 
	while (1) {
		c = getchar();

		//EOF(파일끝)거나 공백이 아니면 멈춤
		if (c == EOF || !isspace(c)) {
			break;
		}
	}

	// 2. 루프가 끝났다는 건 '공백이 아닌 문자(숫자 등)'를 만났다는 뜻.
	// 그 문자를 다시 스트림(입력 대기열)으로 돌려놓음 (Backtracking)
	if (c != EOF) {
		ungetc(c, stdin);
	}

}

void get_word(char* buf) {
	skip_whitespace();

	int i = 0;
	int c;

	while (1) {
		c = getchar();

		if (c == EOF || isspace(c)) {
			break;
		}
		
		buf[i++] = char(c);
	}
	buf[i] = '\0';
}

int main() {
	int N = 0;	// 카드의 수
	int M = 0;	// 카드의 목표 합
	char buf[100];

	// 카드 의 수 들어 오는 거 입력 처리 
	get_word(buf);
	N = my_atoi(buf);
	
	// 목표 숫자 
	get_word(buf);
	M = my_atoi(buf);

	// 일단 입력 처리 부터 동적으로 처리해야 할 듯 함 
	int* input = (int*) malloc(sizeof(int) * N);
	// 실제 카드에 적힌 수를 입력 처리 
	for (int i = 0; i < N; i++) {
		get_word(buf);
		input[i] = my_atoi(buf);
	}

	// ============ 위에는 기본적인 입력 처리 끝 =========== 
	
	// quik sort
	quick_sort(input, 0, N - 1);
	int result = 0;
	
	// two pointer algorithm 사용해서 문제 풀기 
	for (int i = 0; i < N - 2; i++) {
		int left = i + 1;
		int right = N - 1;

		while (left < right) {
			int sum = input[i] + input[left] + input[right];

			if (sum <= M) {
				result = max(result, sum);

				left++;
			}
			else {
				right--;
			}
		}
	}

	printf("%d", result);
	return 0;  
}