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

VirModel * VirModel_Add(const char * arg1);
VirModel * VirModel_Find(const char * arg1);
VirModel * VirModel_Get(const char * arg1);
long double VirModel_GetRadius();
void VirModel_InitAllLods(void);
void VirModel_InitLods(VirModel * m);
void VirModel_RestoreCount(void);
void VirModel_SaveCount(void);
#ifdef __cplusplus
}
#endif

#endif
