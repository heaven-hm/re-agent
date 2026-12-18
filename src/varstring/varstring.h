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

void VarString_AddRef(VarString * varString, Task * task2);
void VarString_Bind(VarString * varString, Task * task2);
void VarString_CheckRefs(VarString * varString);
long double VarString_EvalReal(VarString * varString, Task * task2);
void VarString_Free(VarString * varString);
char VarString_HasExpr(VarString * varString);
void VarString_Init(VarString * varString);
int32_t VarString_ParseId();

#ifdef __cplusplus
}
#endif

#endif
