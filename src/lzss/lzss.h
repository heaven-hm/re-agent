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

int32_t Lzss_AddString(int32_t arg1,int32_t arg2,uint32_t arg3,int16_t *arg4);
void Lzss_Compress(uint32_t arg1,int32_t arg2,uint32_t *arg3,uint32_t arg4);
void Lzss_ContractNode(int32_t arg1,int16_t arg2,int16_t arg3);
void Lzss_Decompress(uint32_t arg1,uint32_t arg2,uint32_t *arg3);
int32_t Lzss_FindNextNode(int32_t arg1,int16_t arg2);
void Lzss_InitTree(uint32_t *arg1,int16_t arg2);
void Lzss_Register(void);
void Lzss_ReplaceNode(int32_t arg1,int16_t arg2,int16_t arg3);

#ifdef __cplusplus
}
#endif

#endif
