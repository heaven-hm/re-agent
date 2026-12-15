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

int32_t Chunk_Data();
int32_t * Chunk_Find();
int32_t Chunk_FirstChild();
uint32_t Chunk_FormType();
uint32_t Chunk_GetInfo();
uint32_t Chunk_Id();
int32_t Chunk_Next();

#ifdef __cplusplus
}
#endif

#endif
