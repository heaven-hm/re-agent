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

void * Chunk_Data(Chunk * c, Chunk * arg2);
Chunk * Chunk_Find(Chunk * c, unsigned int id);
Chunk * Chunk_FirstChild(Chunk * c);
unsigned int Chunk_FormType(Chunk * c);
void Chunk_GetInfo(unsigned int * arg1, unsigned int * arg2, Chunk * c);
uint32_t Chunk_Id(Chunk * c);
Chunk * Chunk_Next(Chunk * c);
#ifdef __cplusplus
}
#endif

#endif
