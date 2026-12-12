#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void win() {
    printf("\n[+] HEAP OVERFLOW SUCCESSFUL! You hijacked the function pointer!\n");
    exit(0);
}

void lose() {
    printf("[-] You lose. The function pointer was not overwritten.\n");
}

struct obj {
    char buf[16];
    void (*func_ptr)();
};

int main() {
    struct obj *o = malloc(sizeof(struct obj));
    o->func_ptr = lose;
    
    unsigned char payload[] = "AAAAAAAAAAAAAAAA\xbd\x61\x55\x56";
    
    int i = 0;
    while (payload[i] != '\0') {
        o->buf[i] = payload[i];
        i++;
    }
    o->buf[i] = '\0';
    
    printf("[*] Pointer points to: %p\n", o->func_ptr);
    o->func_ptr();
    return 0;
}
