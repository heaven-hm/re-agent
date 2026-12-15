/*
 * Project I.G.I. (2000) - lzss module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_LZSS_LZSS_H
#define IGI_LZSS_LZSS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t Lzss_AddString(int32_t parameter1,int32_t parameter2,uint32_t parameter3,int16_t *parameter4);
void Lzss_Compress(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3,uint32_t parameter4);
void Lzss_ContractNode(int32_t parameter1,int16_t parameter2,int16_t parameter3);
void Lzss_Decompress(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3);
int32_t Lzss_FindNextNode(int32_t parameter1,int16_t parameter2);
void Lzss_InitTree(uint32_t *parameter1,int16_t parameter2);
void Lzss_Register(void);
void Lzss_ReplaceNode(int32_t parameter1,int16_t parameter2,int16_t parameter3);

#ifdef __cplusplus
}
#endif

#endif
