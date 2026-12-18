/*
 * Project I.G.I. (2000) - genericpickup module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GENERICPICKUP_GENERICPICKUP_H
#define IGI_GENERICPICKUP_GENERICPICKUP_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t GenericPickup_Action();
void GenericPickup_Changed(GenericPickup * genericPickup);
uint32_t GenericPickup_Cleanup();
void GenericPickup_Close(void);
void GenericPickup_Create(GenericPickup * genericPickup);
void GenericPickup_GetParams(void * dataPtr, void ** dataPtr2);
void GenericPickup_Hide(GenericPickup * genericPickup, void * arg);
void GenericPickup_Init(void);
uint32_t GenericPickup_LoadParameters();
uint32_t GenericPickup_OnEvent();
uint32_t GenericPickup_Setup();
uint32_t GenericPickup_Update();

#ifdef __cplusplus
}
#endif

#endif
