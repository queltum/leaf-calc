#ifndef LC_LOGGER
#define LC_LOGGER

#include <stdint.h>

#define LC_LOG_BUFSZ 128

#define LC_LOG 0
#define LC_WRN 1
#define LC_ERR 2
#define LC_IGN 3

typedef struct {
	uint16_t   id:	8;
	uint16_t code:	6;
	uint16_t type:	2;
} lc_log;

// typedef struct {
// 	uint8_t bp;
// 	uint8_t ip;
// 	uint8_t ids[14];
// 	lc_log buf[LC_LOG_BUFSZ];
// } lc_log_ctx;

// extern lc_log_ctx log_ctx;

// #define lc_log_push(t, c) (				\
// 	log_ctx.buf[++log_ctx.bp] = (lc_log){	\
// 		.id = (log_ctx.curr_id), 			\
// 		.code = (c), 						\
// 		.type = (t),						\
// 	}										\
// )

// #define lc_login(i) (log_ctx.curr_id = (i))
// #define lc_logout() (log_ctx.curr_id = 0)

// #define lc_log(c) lc_log_push(LC_LOG, (c))
// #define lc_warn(c) lc_log_push(LC_WRN, (c))
// #define lc_error(c)	lc_log_push(LC_ERR, (c))
// #define lc_ignored(c) lc_log_push(LC_IGN, (c))

extern void lc_log(uint8_t code);
extern void lc_warn(uint8_t code);
extern void lc_error(uint8_t code);
extern void lc_ignored(uint8_t code);

extern void lc_login(uint8_t id);
extern void lc_logout();

#endif
