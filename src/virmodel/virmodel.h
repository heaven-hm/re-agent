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

VirModel * VirModel_Add(const char * text);
VirModel * VirModel_Find(const char * text);
VirModel * VirModel_Get(const char * text);
long double VirModel_GetRadius();
void VirModel_InitAllLods(void);
void VirModel_InitLods(VirModel * virModel);
void VirModel_RestoreCount(void);
void VirModel_SaveCount(void);
#ifdef __cplusplus
}
#endif

#endif
