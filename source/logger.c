#include "logger.h"

static struct {
	uint8_t bp;
	uint8_t curr_id;

	lc_log buf[LC_LOG_BUFSZ - 1];
} ctx = {
	.bp = 0,
	.curr_id = 0;
};

void lc_tag(uint8_t id) {
	ctx.curr_id = id;
}

void lc_log(uint8_t code) {
	ctx.buf[ctx.bp++] = (lc_log){
		.id = ctx.curr_id,
		.code = code,
		.type = LC_LOG,
	};

	if (ctx.bp == LC_LOG_BUFSZ)
		ctx.bp = 0;
}

