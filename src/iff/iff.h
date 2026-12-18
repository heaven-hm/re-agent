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

IffNode * Iff_FindChunk(IffNode * iffNode, int intValue);
IffNode * Iff_FindForm(IffNode * iffNode, int intValue);
IffNode * Iff_FindNextChunk(IffNode * iffNode, int intValue);
IffNode * Iff_FindNextForm(IffNode * iffNode, int intValue);
void Iff_Free(IffNode * iffNode);
void * Iff_GetData(IffNode * iffNode);
IffNode * Iff_Parse(unsigned char * bytePtr);
IffNode * Iff_ParseList(unsigned char * bytePtr, int intValue, IffNode * iffNode);
uint32_t Iff_ReadLong();

#ifdef __cplusplus
}
#endif

#endif
