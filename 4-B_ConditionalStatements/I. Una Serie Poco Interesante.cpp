#include <stdio.h>

main(){
	int i;
	int N, P, x, y;
	scanf("%d",&N);
	scanf("%d",&P);
	
	x=N;
	y=N;
	for(i=0; i<P ; i++){
		if(x==1){
			x=3;
		} else{
			x--;
		}
		
		if(y==3){
			y=1;
		} else{
			y++;
		}
	}
	printf("%d \t %d",x,y);
}
