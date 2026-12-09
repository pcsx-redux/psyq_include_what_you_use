/*
 * File:stdlib.h
*/
/*
 * $PSLibId: Run-time Library Release 4.7$
 */

#ifndef _STDLIB_H
#define _STDLIB_H

#include <stddef.h>
#include <abs.h>
#include <convert.h>
#include <malloc.h>
#include <qsort.h>
#include <rand.h>

#if defined(_LANGUAGE_C_PLUS_PLUS)||defined(__cplusplus)||defined(c_plusplus)
extern "C" {
#endif

#if (__STDC_VERSION__ >= 202311L)
extern void *bsearch(const unsigned char *, const unsigned char *,
				 size_t, size_t, int (*)(const void *, const void *));
#else
extern void *bsearch(const unsigned char *, const unsigned char *,
				 size_t, size_t, int (*)());
#endif /* (__STDC_VERSION__ >= 202311L) */
extern void exit(int);

#if defined(_LANGUAGE_C_PLUS_PLUS)||defined(__cplusplus)||defined(c_plusplus)
}
#endif

#endif /* _STDLIB_H */
