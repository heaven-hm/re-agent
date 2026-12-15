/*
 * Project I.G.I. (2000) - iff module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_IFF_IFF_H
#define IGI_IFF_IFF_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t * Iff_FindChunk();
uint32_t * Iff_FindForm();
int32_t * Iff_FindNextChunk();
uint32_t * Iff_FindNextForm();
uint32_t Iff_Free();
uint32_t Iff_GetData();
uint32_t Iff_Parse();
uint32_t * Iff_ParseList();
uint32_t Iff_ReadLong();

#ifdef __cplusplus
}
#endif

#endif
