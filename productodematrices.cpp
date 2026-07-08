#include <iostream>
using namespace std;

int main() {
	int m, n, p;
	int A[10][10], B[10][10], C[10][10];
	
	cin >> m >> n >> p;
	
	//Matriz A
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++){
			cout << "[A]" << i + 1 << j + 1 << ": "; cin >> A[i][j];	
		}
	}
	
	//Matriz B
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < p; j++){
			cout << "[B]" << i + 1 << j + 1 << ": "; cin >> B[i][j];
		}
	}
	
	//Matriz C
	for (int i = 0 ; i < m; i++) {
		for (int j = 0; j < p; j++) {
			C[i][j] = 0;
			for (int k = 0; k < n; k++) {
				C[i][j] += A[i][k] * B[k][j];
			}
		}
	}
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < p; j++){
			cout << C[i][j] << " ";
		}
		cout << '\n';
	}
	
	return 0;
}
