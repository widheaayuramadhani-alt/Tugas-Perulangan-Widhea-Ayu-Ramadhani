#include <iostream>
using namespace std;
int main(){
	int baris = 5;
	int a = 1;
	do {
		int b = 1;
		int c  = 0;
	do{
		int Genap = b * 2;
		cout <<Genap;
		c += Genap;
		if (b < a){
			cout << " + ";
		}
		b++;
	}while (b <= a);
	cout << " = " << c << endl;
	a++;
	}while(a<=baris);
	return 0;
	}
