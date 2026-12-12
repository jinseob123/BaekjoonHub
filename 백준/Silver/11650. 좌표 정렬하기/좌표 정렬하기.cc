#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct xy {
	int x;
	int y;
};

int main() {
	int N;
	cin >> N;
	vector <xy> XY(N);
	for (int i = 0; i < N; i++) cin >> XY[i].x >> XY[i].y;
	
	sort(XY.begin(), XY.end(), [](const xy& a, const xy& b) {
		if (a.x == b.x) {
			return a.y < b.y;
		}
		return a.x < b.x;
		});

	for (int i = 0; i < N; i++) cout << XY[i].x << " " << XY[i].y << "\n";

	return 0;
}