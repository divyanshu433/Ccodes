#include <stdio.h>

struct date{
    int dd;
    int mm;
    int yyyy;
};

int compare(struct date d1, struct date d2){
    if ((d1.yyyy == d2.yyyy) && (d1.mm == d2.mm) && (d1.dd == d2.dd)){
        return 0;
    }
    if (d1.yyyy > d2.yyyy){
        return 1;
    }
    else if(d1.yyyy == d2.yyyy){
        if (d1.mm > d2.mm){
            return 1;
        }
        else if(d1.mm == d2.mm){
            if (d1.dd > d2.dd){
                return 1;
            }
            else{
                return -1;
            }
        }
        else{
            return -1;
        }
    }
    else{
        return -1;
    }
}

int main(){
    struct date d1 ={12, 04, 2004};
    struct date d2 ={05, 07, 2001};
    printf("%d",compare(d1,d2));
    return 0;
}








