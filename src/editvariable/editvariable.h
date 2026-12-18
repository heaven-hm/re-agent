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

void EditVariable_Activate(EditVariable * editVariable);
void EditVariable_Changed(EditVariable * editVariable);
void EditVariable_Close(void);
void EditVariable_Create(EditVariable * editVariable);
void EditVariable_Deactivate(EditVariable * editVariable);
void EditVariable_Delete(EditVariable * editVariable);
void EditVariable_GetParams(void * dataPtr, ParamTable ** paramTablePtr);
void EditVariable_Init(void);
void EditVariable_Run(EditVariable * editVariable);
#ifdef __cplusplus
}
#endif

#endif
