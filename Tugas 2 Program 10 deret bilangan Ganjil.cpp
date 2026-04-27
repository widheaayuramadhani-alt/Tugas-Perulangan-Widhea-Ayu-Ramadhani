#include <iostream>
using namespace std;
int main(){
	int a = 0;
	int b = 1 ;
	int bilangan = 1;
	cout <<"bilangan ganjil : " <<endl;
	do{
		a += bilangan; 
		cout << bilangan;
	if(b < 10){
		cout << " + ";
	}
	bilangan += 2;
	b++;
		}while (b <= 10);
		cout << " = " << a << endl;
		return 0;
	}
		
