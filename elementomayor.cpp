#include <iostream>
using namespace std;

int main() {
	int m, n, matriz[10][10];
	
	cin >> m >> n;
	
	int mayor_fil = 0;
	int mayor_col = 0;
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> matriz[i][j];
		}
	}
	
	for (int i = 1; i < m; i++) {
		for (int j = 1; j < n; j++) {
			if (matriz[mayor_fil][mayor_col] < matriz[i][j]) {
				mayor_fil = i;
				mayor_col = j;
			}
		}
	}
	
	cout << "POSICION DEL MAYOR ELEMENTO: " << mayor_fil + 1 << "x" << mayor_col + 1;
	
	return 0;
}
