/*
 * File:memory.h
 * memory functions pseudo definition header
 */
/*
 * $PSLibId: Run-time Library Release 4.7$
 */

#ifndef _MEMORY_H
#define _MEMORY_H

#if defined(_LANGUAGE_C_PLUS_PLUS)||defined(__cplusplus)||defined(c_plusplus)
extern "C" {
#endif
#if (__STDC_VERSION__ >= 202311L)
/* C23 reads () as (void), so these need the standard prototypes. */
#include <stddef.h>
extern void *memcpy (void *, const void *, size_t);
extern void *memmove(unsigned char *, const unsigned char *, int);
extern int   memcmp (const void *, const void *, size_t);
extern void *memchr (const unsigned char *, unsigned char, int);
extern void *memset (void *, int, size_t);
#else
/* To avoid conflicting */
extern void *memcpy (/*  unsigned char *, unsigned char *, int  */);
extern void *memmove(unsigned char *, const unsigned char *, int);
/* To avoid conflicting */
extern int   memcmp (/*  unsigned char *, unsigned char *, int  */);
extern void *memchr (const unsigned char *, unsigned char, int);
extern void *memset (/* unsigned char *, unsigned char, int */);
#endif /* (__STDC_VERSION__ >= 202311L) */

extern void *bcopy(const unsigned char *, unsigned char *, int); /* src,dest */
extern void *bzero(unsigned char *, int);
extern int   bcmp (const unsigned char *, const unsigned char *, int);
#if defined(_LANGUAGE_C_PLUS_PLUS)||defined(__cplusplus)||defined(c_plusplus)
}
#endif

#endif  /* _MEMORY_H */





