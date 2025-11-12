#include <stdio.h>

void gridPointerOps(){
    int grid[3][4]={ {1,2,3,4},{5,6,7,8},{9,10,11,12} };
    int *ptr=&grid[0][0];
    int *ptr2=&grid[1][0];
    int i;

    printf("%d\n",*ptr);
    printf("%d\n",*(ptr+5));
    printf("%d\n",ptr[6]);
    printf("%d\n",ptr2[2]);
    printf("%d\n",ptr2[-1]);

    for(i=0;i<12;i++){
        if(*(ptr+i)%3==0) printf("%d ",*(ptr+i));
    }
    printf("\n");
    printf("%d\n",*(*(grid+2)+3));
}

int main(){
    gridPointerOps();
    return 0;
}

