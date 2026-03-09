#include <stdio.h>
#include <linux/kernel.h>
#include <sys/syscall.h>
#include <unistd.h>

int main() {
    long int checkcall = syscall(451);
    printf("System call: sys_helloworld returned %ld \n", checkcall);
    return 0;
}
