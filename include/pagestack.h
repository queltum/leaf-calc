#ifndef LC_PAGESTACK
#define LC_PAGESTACK

typedef struct {
	void *page_p;

	unsigned commited;
	unsigned reserved;
} lc_pagestack_ctx;

extern void lc_pagestack_push(lc_pagestack_ctx *ctx);
extern void lc_pagestack_drop(lc_pagestack_ctx *ctx);

extern void lc_pagestack_commit(lc_pagestack_ctx *ctx);
extern void lc_pagestack_reserve(lc_pagestack_ctx *ctx);
extern void lc_pagestack_decommit(lc_pagestack_ctx *ctx);
extern void lc_pagestack_release(lc_pagestack_ctx *ctx);

#endif
