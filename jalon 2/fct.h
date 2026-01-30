#ifndef FCT_H
#define FCT_H

#include <stddef.h>
typedef struct token {
    token_type type;
    union {
        double cst;
        s_cell *ref;
        void (*operator)(my_stack_t *eval);
    } value;
} s_token;