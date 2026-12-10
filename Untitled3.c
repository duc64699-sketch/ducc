// tinh tong cac so le, tinh tong cac so chan co trong mang
#include <stdio.h>
int main () {
	int a[5] = {5,-7,9,10,-20};
	// so chan: la so chia het cho 2
	// so le: la so khong chia het cho 2
	
	int  odd = 0; // tong cua cac so le
	int even = 0; // tong cua cac so chan 
	for (int i=0; i<5; i++) {
		if (a[i] % 2 == 0) {
			even = even + a[i];
		} else {
		 odd = odd + a[i];
		}
	}
	printf ("odd: %d\n", odd);
	printf ("even: %d\n", even);
}