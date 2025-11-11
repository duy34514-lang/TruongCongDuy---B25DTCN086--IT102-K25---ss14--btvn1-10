#include <stdio.h>
int nhapgiatriIndex ( int arrays[] , int size ) {
	int i ;
    for ( i=0 ; i<size ; i++ ) {
    	printf ("[%d] = ", i );
    	scanf ("%d" , &arrays[i]);
	}
	return 0;
}
int inValue ( int arrays[] , int size ) {
	int i ;
	printf ("mang sau khi nhap la\n");
	for ( i=0 ; i<size ; i++ ){
		printf ("%d  " , arrays[i] ) ;
	}
	printf ("\n") ;
}
int themIdexValue ( int arrays[] , int size ) {
	int i , index , value ;
	printf ("nhap vi tri ban muon them :");
	scanf ("%d" , &index );
	printf ("gia tri ban muon them vao ");
	scanf ("%d" , &value ); 
	size = size + 1 ;
	arrays[size] ;
	while ( index > index-1 || index < 0) {
		printf ("nhap lai vi tri :") ;
		scanf ("%d" , &index ) ;
	}
	for ( i=size-1 ; i>index ; i-- ) {
		arrays[i] = arrays[i-1] ;
		}
	arrays[i-1] = value ;
}
int erase ( int arrays[] , int size ) {
	int erase , i ;
	printf ("so ban muon xoa la :") ;
	scanf ("%d" , &erase) ;
	for ( i=erase ; i<size ; i++ ) {
		arrays[i]=arrays[i+1] ;
	}
	size = size -1 ;
	arrays[size] ;
}
int updateArrays ( int arrays[] , int size ) {
	int vitri , giatri ;
	printf ("vi tri ban muon cap nhat :");
	scanf (" %d" , &vitri) ;
	printf ("so ban muon cap nhat ") ;
	scanf (" %d" , &giatri) ;
	arrays[vitri] = giatri ;
}
int sapxep ( int arrays[] , int size ) {
	char a ;
	int j , i , temp;
	printf ("\n") ;
    printf ("chon chuc nang :\na: sap xep giam dan \nb:sap xep tang dan\n") ;
    scanf (" %c" , &a) ;
    switch ( a ) {
    	case 'a' :
    		for ( i=0 ; i<size-1 ; i++ ) {
    			for ( j=0 ; j <size-1-i ; j++ ) {
    				if (arrays[j] < arrays[j+1]){
    					temp = arrays[j] ;
    					arrays[j] = arrays[j+1] ;
    					arrays[j+1] = temp ;
					}
				}
			}
    		break ;
    	case 'b' :
    		for ( i=0 ; i<size-1 ; i++ ) {
    			for ( j=i ; j<size-1-i ; j++ ) {
    				if (arrays[j] > arrays[j+1]){
    					temp = arrays[j] ;
    					arrays[j] = arrays[j+1] ;
    					arrays[j+1] = temp ;
					}
				}
			}
    		break ;
	}
}
int search ( int arrays[] , int size ){
	int flagArrange ;
	int i , search , low , mid , high ;
	char b ;
	printf ("chon chuc nang \n");
	scanf (" %c" , &b) ;
	printf ("so ban muon tim :");
	scanf (" %d" , &search ) ;
	switch ( b ) {
		case 'a' :
		    for ( i=0 ; i<size ; i++ ){
		        if ( arrays[i] = search ) {
		    	printf ("so %d o vi tri %d" , search , i+1 );
		    }
	    }
			break ;
	    case 'b' :
	    	if ( flagArrange == 0 ) {
		    	printf ("vui long chon a\n");
		    	break ;
			}
	    	while ( arrays[mid] != search && low < high ){
	    	    mid = ( low + high ) / 2 ;
	    	    if (mid < arrays[mid] ) {
	    	    	high = mid -1 ;
			    } 
			    if (mid > arrays[mid] ) {
	    	    	low = mid + 1 ;
	    	    }
			}
			printf ("so %d o vi tri %d" , search , i+1 );
	    	break ;
	}
}

int main(){
	int function , flag=0 , flagArrange=0;
	int arrays[100] , size = 0 ;
	do {
	printf ("******************MENU*****************\n");
	printf ("1: nhap so phan tu gia tri \n");
	printf ("2: in ra cac phan tu dang quan ly\n");
	printf ("3: them phen tu vao vi tri chi dinh \n");
	printf ("4: sua mot phan tu o vi ri chi dinh\n");
	printf ("5: xoa phan tu\n");
	printf ("6: sap xep cac phan tu\n");
	printf ("7: tim kiem phan tu\n");
	printf ("8: thoat\n");
	printf ("=======================================\n");
	printf ("chon chuc nang :");
	scanf ("%d" , &function) ;
	switch ( function ) {
		case 1 :
			printf ("nhap kich thuoc mang :");
			scanf ("%d" , &size ) ;
			nhapgiatriIndex ( arrays , size ) ;
			flag = 1;
			break ;
		case 2 :
		    if ( flag == 0 ) {
		    	printf ("vui long chon 1\n");
		    	break ;
			}
			inValue ( arrays , size ) ;
			break ;
		case 3 :
			if ( flag == 0 ) {
		    	printf ("vui long chon 1\n");
		    	break ;
			}
			themIdexValue ( arrays , size ) ;
			break ;
		case 4 :
			if ( flag == 0 ) {
		    	printf ("vui long chon 1\n");
		    	break ;
			}
			updateArrays ( arrays , size ) ;
			break ;
		case 5 :
			if ( flag == 0 ) {
		    	printf ("vui long chon 1\n");
		    	break ;
			}
			erase ( arrays , size ) ;
			break ;
		case 6 :
			if ( flag == 0 ) {
		    	printf ("vui long chon 1\n");
		    	break ;
			}
			sapxep (arrays , size ) ;
			flagArrange = 1 ;
			break ;
		case 7 :
			if ( flag == 0 ) {
		    	printf ("vui long chon 1\n");
		    	break ;
			}
			search ( arrays , size ) ;
			break ;
	}
} while ( function != 8) ;
	return 0;
}
