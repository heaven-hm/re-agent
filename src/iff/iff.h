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

IffNode * Iff_FindChunk(IffNode * arg1, int id);
IffNode * Iff_FindForm(IffNode * n, int arg2);
IffNode * Iff_FindNextChunk(IffNode * n, int id);
IffNode * Iff_FindNextForm(IffNode * n, int arg2);
void Iff_Free(IffNode * n);
void * Iff_GetData(IffNode * n);
IffNode * Iff_Parse(unsigned char * arg1);
IffNode * Iff_ParseList(unsigned char * arg1, int arg2, IffNode * arg3);
uint32_t Iff_ReadLong();

#ifdef __cplusplus
}
#endif

#endif
