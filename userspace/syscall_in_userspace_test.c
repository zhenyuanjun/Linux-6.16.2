#include <unistd.h>
#include <stdio.h>
#include <string.h>
int main(){
    syscall(468);
    printf("my_syscall returned 0\n");
    return 0;
}
