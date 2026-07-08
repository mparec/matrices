#include <iostream>
using namespace std;

int main() {
	int m, n, A[10][10], B[10][10];
	
	cin >> m >> n;
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << "[A]" << i + 1 << j + 1 << ": "; cin >> A[i][j];
		}
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << "[B]" << i + 1 << j + 1 << ": "; cin >> B[i][j];
		}
	}
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << A[i][j] - B[i][j] << " ";
		}
		cout << '\n';
	}
	
	return 0;
}
