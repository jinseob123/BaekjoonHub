#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>



int main()
{
	int num = 0;
	int size[6];
	int T = 0 ;
	int P = 0;

	int A = 0;
	int B = 0;
	int C = 0;

	scanf("%d", &num);
	for (int i = 0; i < 6; i++) {
		scanf("%d", &size[i]);
	}
	scanf("%d", &T);
	scanf("%d", &P);

	for (int i = 0; i < 6; i++) {
		if (size[i] == 0) {

		}
		else {
			float q = 0;
			int w = 0;
			if ((q = (size[i] % T)) == 0) {
				w = (size[i] / T) + 0;
			}
			else {
				w = (size[i] / T) + 1;
			}

			A += w;
		}
		
	}

	B = num / P;
	C = num - (B * P);

	printf("%d\n", A);
	printf("%d %d", B, C);

}
