#include <stdio.h>
#include <string.h>



uint32_t n = 0;


void div_convert(uint32_t n, int base, char *out) {
    char temp[65];
    int pos = 0;

    if (!valid_base(base)) {
        strcpy(out, "Error");
        return;
    }

    if (n == 0) {
        strcpy(out, "0");
        return;
    }

    while (n > 0) {
        int remainder = n % base;
        n = n / base;
        temp[pos++] = digit_to_char(remainder);
    
        if (remainder < 10)
            temp[pos++] = '0' + remainder;
        else
            temp[pos++] = 'A' + (remainder - 10);
    }

    for (int i = 0; i < pos; i++) {
        out[i] = temp[pos - 1 - i];
    }
    out[pos] = '\0';
}
    


void sub_convert(uint32_t n, int base, char *out) {
    if (!valid_base(base)) {
        strcpy(out, "Error");
        return;
    }

    if (n == 0) {
        strcpy(out, "0");
        return;
    }

    
    uint32_t power = 1;
    while (power <= n / (uint32_t)base) {
        power *= (uint32_t)base;
    }

    void print_tables(uint32_t n) {
char bin[33], oct[12], hex[9];

// Original number
div_convert(n, 2, bin);
div_convert(n, 8, oct);
div_convert(n, 16, hex);
printf("Original: Binary=%s Octal=%s Decimal=%u Hex=%s\n",
 bin, oct, n, hex);

 
 uint32_t shifted = n << 3;
 div_convert(shifted, 2, bin);
 div_convert(shifted, 8, oct);
 div_convert(shifted, 16, hex);
 printf("Left Shift by 3: Binary=%s Octal=%s Decimal=%u Hex=%s\n",
 bin, oct, shifted, hex);


uint32_t masked = n & 0xFF;
 }

int main(int argc, char **argv) {
     FILE *file = fopen("A1_tests.txt", "r");
     if (file==NULL){
        printf("Error: Could not Open file\n")
        return 1;
     }
     char line[256];
     while (fgets(line, sizeof(line), file) != NULL){

     }
     fclose(file);
}