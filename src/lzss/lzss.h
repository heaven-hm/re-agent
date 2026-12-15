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

int32_t Lzss_AddString();
uint32_t Lzss_Compress();
uint32_t Lzss_ContractNode();
uint32_t Lzss_Decompress();
uint32_t Lzss_DeleteString();
int32_t Lzss_FindNextNode();
uint32_t Lzss_InitTree();
uint32_t Lzss_Register();
uint32_t Lzss_ReplaceNode();

#ifdef __cplusplus
}
#endif

#endif
