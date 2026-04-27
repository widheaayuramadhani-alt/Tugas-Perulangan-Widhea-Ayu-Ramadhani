#include <iostream>
using namespace std;
int main(){
	int baris = 5;
	int a = 1;
	do {
		int b = 1;
		int hasil = 1;
		int Ganjil = 1;
	do{
		cout <<Ganjil;
		hasil*= Ganjil;
		if (b < a){
			cout << " * ";
		}
		Ganjil += 2;
		b++;
	}while (b <= a);
	cout << " = " << hasil << endl;
	a++;
	}while(a<=baris);
	return 0;
	}
	
