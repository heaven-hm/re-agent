/*
 * Project I.G.I. (2000) - varstring module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_VARSTRING_VARSTRING_H
#define IGI_VARSTRING_VARSTRING_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t VarString_AddRef();
uint32_t VarString_Bind();
uint32_t VarString_CheckRefs();
long double VarString_EvalReal();
uint32_t VarString_Free();
bool VarString_HasExpr();
uint32_t VarString_Init();
int32_t VarString_ParseId();

#ifdef __cplusplus
}
#endif

#endif
