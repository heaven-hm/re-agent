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

uint32_t * Iff_FindChunk(int32_t arg1,int32_t arg2);
uint32_t * Iff_FindForm(uint32_t *arg1,int32_t arg2);
int32_t * Iff_FindNextChunk(int32_t *arg1,int32_t arg2);
uint32_t * Iff_FindNextForm(uint32_t *arg1,int32_t arg2);
void Iff_Free(uint32_t *arg1);
uint32_t Iff_GetData(int32_t arg1);
uint32_t Iff_Parse(uint32_t arg1);
uint32_t * Iff_ParseList(uint32_t *arg1,int32_t arg2,uint32_t arg3);
uint32_t Iff_ReadLong(uint8_t *arg1);

#ifdef __cplusplus
}
#endif

#endif
