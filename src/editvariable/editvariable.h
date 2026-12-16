/*
 * Project I.G.I. (2000) - editvariable module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_EDITVARIABLE_EDITVARIABLE_H
#define IGI_EDITVARIABLE_EDITVARIABLE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditVariable_Activate(EditVariable * v);
void EditVariable_Changed(EditVariable * v);
void EditVariable_Close(void);
void EditVariable_Create(EditVariable * v);
void EditVariable_Deactivate(EditVariable * v);
void EditVariable_Delete(EditVariable * v);
void EditVariable_GetParams(void * arg1, ParamTable ** arg2);
void EditVariable_Init(void);
void EditVariable_Run(EditVariable * v);
#ifdef __cplusplus
}
#endif

#endif
