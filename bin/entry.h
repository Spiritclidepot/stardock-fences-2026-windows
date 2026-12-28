#ifndef PL_ENTRY_H_E760E58D
#define PL_ENTRY_H_E760E58D

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "fences-2026-1bb665b1"
#define PL_VER "7.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
