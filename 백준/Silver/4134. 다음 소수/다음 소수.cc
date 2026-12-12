#include <iostream>
#include <math.h>
#define MAX 10000001
using namespace std;

bool buf[MAX] = { false };

int main() {
	int T = NULL;
	cin >> T;

	while (T--) {
		long long x = NULL;
		cin >> x;
		long long a = sqrt(x);
		long long c = pow(a + 1, 2);
		bool flag = false;

		for(long long i = x; ; i++)
		{
			if (x == 0 || x == 1 || x == 2) { cout << 2<<"\n"; break; }

			for (int j = 2; j <= a + 1; j++) 
			{
				if (i % j == 0) break;
			
				if (j == a + 1) 
				{
					cout << i << "\n";
					flag = true;
					break;
				}
			}
			if (flag == true) break;
		}
		
	}


	return 0;
}