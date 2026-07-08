#include <iostream>
using namespace std;

int main() {
	int n;
	int matriz[10][10];

	cin >> n;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> matriz[i][j];
		}
	}
	
	int S = 0;
	
	for (int i = 0; i < n; i++) {
		S += matriz[i][i];
	}
	
	cout << S;
	return 0;
}
