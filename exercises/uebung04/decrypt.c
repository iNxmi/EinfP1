#include <stdio.h>

long long decrypt_message(long long encrypted) {
    long long result = encrypted;

    result >>= 8;
    result &= 0xFFFFFF;
    result ^= 0x3F0011;
    result ^= 0x555555;

    return result;
}

int main() {
    long long encrypted = 0x16AAAAAABC;
    long long decrypted = decrypt_message(encrypted);

    printf("Decrypted: 0x%06llX\n", decrypted);

    return 0;
}
