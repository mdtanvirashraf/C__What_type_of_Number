#include <stdio.h>

int main() {
    int a;
    printf("ENTER A DACYMALL NUMBER: ");
    scanf("%d",&a);
    if(a<0)
    {
        printf("This number %d is \" NAGATIVE \"",a);
    }
    else if(a>0)
    {
        printf("This number %d is \" POSSATIVE \"",a);
    
    }
    else
    {
        printf("This number %d is \" ZERO \"",a);
    }
    return 0;
}
