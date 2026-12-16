/*
 * Project I.G.I. (2000) - lzss module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_LZSS_LZSS_H
#define IGI_LZSS_LZSS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int Lzss_AddString(LzssNode * arg1, const uint8_t * arg2, short arg3, short * arg4);
void Lzss_Compress(void * arg1, int len, uint8_t ** src, BitStream * arg4);
void Lzss_ContractNode(LzssNode * arg1, short arg2, short arg3);
void Lzss_Decompress(void * arg1, BitStream * in, uint8_t ** dst);
void Lzss_DeleteString(LzssNode * arg1, short p);
int Lzss_FindNextNode(LzssNode * arg1, short arg2);
void Lzss_InitTree(LzssNode * arg1, short r);
void Lzss_Register(void);
void Lzss_ReplaceNode(LzssNode * arg1, short arg2, short arg3);
#ifdef __cplusplus
}
#endif

#endif
