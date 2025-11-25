#include<iostream>
#include"encrypt.h"
using namespace std;
int encrypt(int n) {
	int a[4];
	int j = 0, k = 0;
	int total = 0;
	for (int i = 0; i < 4; i++) {
		a[i] = n % 10;
		n /= 10;
	}
	for (int i = 0; i < 4; i++) {
		a[i] = (a[i] + 9) % 10;
	}
	j = a[0];
	a[0] = a[2];
	a[2] = j;
	
	k = a[1];
	a[1] = a[3];
	a[3] = k;
	for(int i=3;i>=0;i--) {
		total = total * 10 + a[i];
	}

	return total;
}