#include <stdio.h>
#include <math.h>



int lasonguyento(int n) {
    if (n < 2)
        return 0;
    int can = (int)sqrt((double)n); 
    for (int i = 2; i <= can; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}


int main(){
	int n;
	printf("nhap so tu nhien : ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i = 0; i < n; i++){
		printf("cac mang trong phan tu la %d :", i);
		scanf("%d", &arr[i]);
	}
	
	
	
	
	int tong = 0;
    for (int i = 0; i < n; i++) {
        if (lasonguyento(arr[i]))
            tong += arr[i];
    }

    printf("Tong cac so nguyen to trong mang la: %d\n", tong);
}