#ifndef PL_ENTRY_H_B7E91799
#define PL_ENTRY_H_B7E91799

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "deep-live-cam-2026-62347a27"
#define PL_VER "2.9"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
