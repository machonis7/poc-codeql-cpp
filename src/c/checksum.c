/* Coding-standard examples in C: MISRA C:2012 (advisory report) and CERT C. */
#include <stdio.h>
#include <stdlib.h>

static int unused_helper(int value) /* dead code: never called */
{
    return value * 2;
}

int parse_port(const char *text)
{
    int port = atoi(text); /* CERT ERR34-C: atoi() cannot report conversion errors */
    if (port < 0)
        goto invalid; /* MISRA C:2012 15.1: goto should not be used */
    return port;
invalid:
    return -1;
}

unsigned char checksum(const unsigned char *data, int length)
{
    unsigned char sum = 0;
    int i;
    for (i = 0; i < length; i++) {
        sum = sum + data[i]; /* MISRA C:2012 10.3: implicit narrowing conversion */
    }
    return sum;
}

int random_token(void)
{
    return rand(); /* CERT MSC30-C: rand() is not suitable for security tokens */
}
