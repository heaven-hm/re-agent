/*
 * Project I.G.I. (2000) - virmodel module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_VIRMODEL_VIRMODEL_H
#define IGI_VIRMODEL_VIRMODEL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t * VirModel_Add();
int32_t VirModel_Find();
uint32_t * VirModel_Get();
long double VirModel_GetRadius();
uint32_t VirModel_InitAllLods();
uint32_t VirModel_InitLods();
uint32_t VirModel_RestoreCount();
uint32_t VirModel_SaveCount();

#ifdef __cplusplus
}
#endif

#endif
