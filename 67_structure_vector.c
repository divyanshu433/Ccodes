#include <stdio.h>

typedef struct vector{
    int i;
    int j;
}v;

v sumvector(v v1,v v2){
    v v3;
    v3.i = v1.i + v2.i;
    v3.j = v1.j + v2.j;
    return v3;
}
int main(){
    v v1,v2;
    printf("Enter vector 1 :\n");
    scanf("%d",&v1.i);
    scanf("%d",&v1.j);
    
    printf("Enter vector 2 :\n");
    scanf("%d",&v2.i);
    scanf("%d",&v2.j);

    v v3 = sumvector(v1,v2);
    printf("The final vector v3 is %di %dj\n",v3.i,v3.j);
    return 0;
}