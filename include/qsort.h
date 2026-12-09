/*
 * File:qsort.h
 * memory functions pseudo definition header
 */
/*
 * $PSLibId: Run-time Library Release 4.7$
 */

#ifndef _QSORT_H
#define _QSORT_H

#include <stddef.h>

#if defined(_LANGUAGE_C_PLUS_PLUS)||defined(__cplusplus)||defined(c_plusplus)
extern "C" {
#endif
#if (__STDC_VERSION__ >= 202311L)
extern void qsort(void *, size_t, size_t, int (*)(const void *, const void *));
#else
extern void qsort(void *, size_t, size_t, int (*)());
#endif /* (__STDC_VERSION__ >= 202311L) */
#if defined(_LANGUAGE_C_PLUS_PLUS)||defined(__cplusplus)||defined(c_plusplus)
}
#endif

#endif  /* _QSORT_H */

