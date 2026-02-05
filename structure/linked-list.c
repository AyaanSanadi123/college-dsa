#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct a {
    int usn;
    char *name;
    struct a *ptr;
};
// struct b {
//     int usn;
//     char name [10];
//     struct b *ptr;
// };
int main(){

    struct a a1;
    struct a a2;
    a1.usn = 123;
    char myName[] = "Ayaan";
    a1.name = (char *)malloc((strlen(myName)+1));
    strcpy(a1.name,myName); // strcpy is (destination,src)
    a1.ptr = &a2;

   
    printf("%p\n",a1.ptr);
    printf("%p\n",&a2);
    printf("%s",a1.name);

    free(a1.name);
    a1.name = NULL;

    return 0;   
}