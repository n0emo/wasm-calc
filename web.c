#include "web.h"

static uint8_t *bump_pointer = &__heap_base;

void *allocate(int32_t size)
{
    uint8_t *ptr = bump_pointer;
    bump_pointer += size;
    return (void *) ptr;
}

char *itoa(int32_t value, char *str, int32_t base)
{
    static const char *alphabet = "0123456789abcdefghijklmnopqrstuvwxyz";

    if (base < 2 || base > 36) return (char *) 0;

    if (value == 0) {
        str[0] = '0';
        str[1] = 0;
        return str;
    }

    uint32_t index = 0;
    while (value) {
        str[index] = alphabet[value % base];
        value /= base;
        index++;
    }

    for (uint32_t i = 0; i < index / 2; i++) {
        char t = str[i];
        str[i] = str[index - i - 1];
        str[index - i - 1] = t;
    }
    str[index] = 0;

    return str;
}

unsigned long strlen(const char *s)
{
    uint32_t len;
    while (*s) {
        s++;
        len++;
    }
    return len;
}
