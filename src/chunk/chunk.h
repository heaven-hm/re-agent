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

int32_t Chunk_Data(int32_t arg1,int32_t arg2);
int32_t * Chunk_Find(int32_t *arg1,int32_t arg2);
int32_t Chunk_FirstChild(int32_t arg1);
uint32_t Chunk_FormType(int32_t arg1);
void Chunk_GetInfo(uint32_t *arg1,uint32_t *arg2,int32_t arg3);
uint32_t Chunk_Id(uint32_t *arg1);
int32_t Chunk_Next(int32_t arg1);

#ifdef __cplusplus
}
#endif

#endif
