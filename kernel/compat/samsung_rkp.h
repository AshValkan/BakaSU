/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef __KSU_SAMSUNG_RKP_H
#define __KSU_SAMSUNG_RKP_H

#include <linux/jump_label.h>
#include <linux/types.h>

DECLARE_STATIC_KEY_FALSE(ksu_rkp_key);

void ksu_samsung_rkp_init(void);
void ksu_samsung_rkp_exit(void);

int ksu_rkp_branch_patch(void *dst, void *src);
void *ksu_rkp_get_stub(void *fn);
#ifdef __aarch64__
void ksu_rkp_branch_exit(void);
#endif

static inline bool ksu_samsung_rkp_enabled(void)
{
    return static_branch_unlikely(&ksu_rkp_key);
}

#endif
