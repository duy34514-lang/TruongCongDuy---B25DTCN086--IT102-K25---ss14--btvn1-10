#include <stdio.h>
int SNT ( int a ) {
	int i ;
	if ( a < 2) return 0;
	for ( i=2 ; i<a/2 ; i++ ) {
		if ( a % i == 0) return 0;
	}
	return 1;
}
int main() {
	int a ;
	printf ("nhap mot so: ");
	scanf ("%d" , &a) ;
	if (SNT(a) == 1 ) printf ( "%d la so nguyen to " , a ) ;
	if (SNT(a) == 0 ) printf ( "%d khong la so nguyen to " , a ) ;
	return 0;
}
