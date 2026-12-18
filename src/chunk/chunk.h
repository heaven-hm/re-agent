/*
 * Project I.G.I. (2000) - chunk module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_CHUNK_CHUNK_H
#define IGI_CHUNK_CHUNK_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void * Chunk_Data(Chunk * chunk, Chunk * chunk2);
Chunk * Chunk_Find(Chunk * chunk2, unsigned int uintValue);
Chunk * Chunk_FirstChild(Chunk * chunk);
unsigned int Chunk_FormType(Chunk * chunk);
void Chunk_GetInfo(unsigned int * uintPtr, unsigned int * uintPtr2, Chunk * chunk);
uint32_t Chunk_Id(Chunk * chunk);
Chunk * Chunk_Next(Chunk * chunk);
#ifdef __cplusplus
}
#endif

#endif
