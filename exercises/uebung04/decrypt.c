#include <stdio.h>

// Entschlüssen der Nachricht
int decrypt_message(int encrypted) {
    // TODO
}

int main() {
    long int encrypted = 0x14AAAAAABC;
    int decrypted = decrypt_message(encrypted);

    printf("Decrypted: 0x%06X\n", decrypted);

    return 0;
}
