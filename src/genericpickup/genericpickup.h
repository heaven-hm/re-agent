/*
 * Project I.G.I. (2000) - genericpickup module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GENERICPICKUP_GENERICPICKUP_H
#define IGI_GENERICPICKUP_GENERICPICKUP_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void GenericPickup_Action(int32_t parameter1,int32_t parameter2);
void GenericPickup_Changed(int32_t parameter1);
void GenericPickup_Cleanup(int32_t parameter1,uint32_t parameter2);
void GenericPickup_Close(void);
void GenericPickup_GetParams(uint32_t parameter1,uint32_t *parameter2);
void GenericPickup_Hide(int32_t parameter1,uint32_t parameter2);
void GenericPickup_Init(void);
void GenericPickup_LoadParameters(int32_t parameter1);
void GenericPickup_OnEvent(int32_t parameter1);
void GenericPickup_Setup(int32_t parameter1);
void GenericPickup_Update(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
