#include<iostream>
#include"encrypt.h"
#include"decrypt.h"
using namespace std;
int main() {
	int n = 0;
	cout << "请输入一个四位整数：";
	cin >> n;

	int encrypted = encrypt(n);
	cout << "加密后的数字是：" << encrypted << endl;

	int decrypted = decrypt(encrypted);
	cout << "解密后的数字是：" << decrypted << endl;

	return 0;
}
