/*
 * Project I.G.I. (2000) - editvariable module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_EDITVARIABLE_EDITVARIABLE_H
#define IGI_EDITVARIABLE_EDITVARIABLE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditVariable_Activate(int32_t parameter1);
void EditVariable_Changed(int32_t parameter1);
void EditVariable_Close(void);
void EditVariable_Create(int32_t parameter1);
void EditVariable_Deactivate(int32_t parameter1);
void EditVariable_Delete(int32_t parameter1);
void EditVariable_GetParams(uint32_t parameter1,uint32_t *parameter2);
void EditVariable_Init(void);
void EditVariable_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
