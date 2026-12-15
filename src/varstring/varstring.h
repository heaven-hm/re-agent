/*
 * Project I.G.I. (2000) - varstring module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_VARSTRING_VARSTRING_H
#define IGI_VARSTRING_VARSTRING_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void VarString_AddRef(int32_t parameter1,int32_t parameter2);
void VarString_Bind(uint32_t *parameter1,uint32_t parameter2);
void VarString_CheckRefs(int32_t parameter1);
long double VarString_EvalReal(int32_t parameter1,uint32_t parameter2);
void VarString_Free(int32_t *parameter1);
bool VarString_HasExpr(int32_t *parameter1);
void VarString_Init(uint32_t *parameter1);
int32_t VarString_ParseId(char *parameter1);

#ifdef __cplusplus
}
#endif

#endif
