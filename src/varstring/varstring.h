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

void VarString_AddRef(VarString * v, Task * arg2);
void VarString_Bind(VarString * v, Task * arg2);
void VarString_CheckRefs(VarString * v);
long double VarString_EvalReal(VarString * v, Task * arg2);
void VarString_Free(VarString * v);
char VarString_HasExpr(VarString * v);
void VarString_Init(VarString * v);
int32_t VarString_ParseId();

#ifdef __cplusplus
}
#endif

#endif
