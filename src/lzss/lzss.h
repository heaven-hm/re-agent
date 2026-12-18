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

int Lzss_AddString(LzssNode * lzssNode, const uint8_t * bytePtr, short int16Value, short * int16Ptr);
void Lzss_Compress(void * dataPtr, int len, uint8_t ** src, BitStream * bitStream);
void Lzss_ContractNode(LzssNode * lzssNode, short int16Value, short int16Value2);
void Lzss_Decompress(void * dataPtr, BitStream * bitStream, uint8_t ** dst);
void Lzss_DeleteString(LzssNode * lzssNode, short int16Value);
int Lzss_FindNextNode(LzssNode * lzssNode, short int16Value);
void Lzss_InitTree(LzssNode * lzssNode, short int16Value);
void Lzss_Register(void);
void Lzss_ReplaceNode(LzssNode * lzssNode, short int16Value, short int16Value2);
#ifdef __cplusplus
}
#endif

#endif
