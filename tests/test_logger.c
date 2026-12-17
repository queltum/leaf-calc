#include <stdio.h>

#include "logger.h"

int main(void) {
	int i;

	lc_enter(1);

	for (i = 0; i < 256; ++i)
		lc_warn(3);

	lc_error(4);
	printf("%d\n", log_ctx.bp);
	printf("%d\n", log_ctx.buf[log_ctx.bp].code);
	return 0;
}