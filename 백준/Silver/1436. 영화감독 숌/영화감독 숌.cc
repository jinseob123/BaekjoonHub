#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
// 666을 찾아보자 

int main() {
	int N;
	scanf("%d", &N);
	int result = 666;
	int target = 1;
	
	while (1) {
		// 666이 들어가는  
		if (result % 1000 == 666 ||
			(result / 10) % 1000 == 666 ||
			(result / 100) % 1000 == 666 ||
			(result / 1000) % 1000 == 666 ||
			(result / 10000) % 1000 == 666 ||
			(result / 100000) % 1000 == 666 ||
			(result / 1000000) % 1000 == 666
			) {
			if (N == target) {
				break;
			}
			else {
				target++;
			}

		}
		//666이 없으면 +1 하자 
		result++;
	}


	printf("%d", result);

	return 0;
}