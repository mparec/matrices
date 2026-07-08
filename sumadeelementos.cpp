#include <iostream>
using namespace std;

int main() {
	int m, n, S = 0;
	int matriz[10][10];
	cin >> m >> n;
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> matriz[i][j];
			S += matriz[i][j];
		}
	}

	cout << S;
	
	return 0;
}
