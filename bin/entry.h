#ifndef PL_ENTRY_H_C63D6AA5
#define PL_ENTRY_H_C63D6AA5

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "nemo-guardrails-2026-9fd6248a"
#define PL_VER "0.25.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
