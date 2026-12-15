/*
 * Project I.G.I. (2000) - virmodel module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_VIRMODEL_VIRMODEL_H
#define IGI_VIRMODEL_VIRMODEL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t * VirModel_Add(char *parameter1);
int32_t VirModel_Find(char *parameter1);
long double VirModel_GetRadius(int32_t *parameter1);
void VirModel_InitAllLods(void);
void VirModel_InitLods(int32_t *parameter1);
void VirModel_RestoreCount(void);
void VirModel_SaveCount(void);

#ifdef __cplusplus
}
#endif

#endif
