#include <iostream>
using namespace std;

int main(){
	int n;
	int matriz[10][10];
	cin >> n;
	
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			if (j >= i) {
				matriz[i][j] = 1;
			} else {
				matriz[i][j] = 0;
			}
		}
	}
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			cout << matriz[i][j] << " ";
		}
		cout << '\n';
	}
	
	return 0;
}
