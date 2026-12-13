// with four functions on a uint_t, set, clear, toggle and test a bit by position //

# include<stdint.h>
# include<stdio.h>

uint32_t set(uint32_t reg){
    return reg | (1u << 2);
}

uint32_t clear(uint32_t reg){
    return reg & ~ (1u << 1);
}

uint32_t toggle(uint32_t reg){
    return reg ^ (1u << 4);
}

uint32_t test(uint32_t reg){
    return ((reg & (1u << 1)) != 0);
}

void print_binary(uint32_t value){

    for (int i = 31; i >= 0; i--) {
        printf("%u", (value >> i) & 1);
    }
    printf("\n");
}

int main(void) {
    uint32_t reg = 42;

    printf("42 = ");
    print_binary(reg);

    printf("46 = ");
    print_binary(set(reg));

    printf("40 = ");
    print_binary(clear(reg));

    printf("58 = ");
    print_binary(toggle(reg));

    printf("1 is yes, 0 is no: %u\n", test(reg));

    return 0;
}
