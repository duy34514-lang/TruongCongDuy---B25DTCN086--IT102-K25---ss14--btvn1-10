#include <stdio.h>
int tong ( int x , int y) {
	int c ;
	c = x + y ;
	printf ("%d + %d = %d " ,x,y, c) ;
}
int main(){
	int x , y ;
	scanf("%d %d" , &x ,&y) ;
	tong ( x, y) ;
	return 0;
}
