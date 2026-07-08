#include <iostream>
using namespace std;

int main() {
	int m, n, K;
	int matriz[10][10];
	cin >> m >> n;
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << "[A]" << i + 1 << j + 1 << ": "; cin >> matriz[i][j];
		}
	}
	
	cout << "INGRESE UN ESCALAR: "; cin >> K;
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << matriz[i][j] * K << " ";
		}
		cout << '\n';
	}
	
	return 0;
}
