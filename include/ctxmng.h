#ifndef LC_CTXMNG
#define LC_CTXMNG

#include <stdint.h>

typedef enum {
	LC_EOH,
	LC_I64,
	LC_F64,
	LC_FN,
	LC_OP,
} lc_atom_type;

typedef struct {
	uint16_t atoms_cnt;
	uint16_t len;

	lc_atom_type *hints;
	/* ... */
} lc_ctx;

#endif
