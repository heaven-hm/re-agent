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
uint32_t GenericPickup_Changed();
uint32_t GenericPickup_Cleanup();
uint32_t GenericPickup_Close();
uint32_t GenericPickup_Create();
uint32_t GenericPickup_GetParams();
uint32_t GenericPickup_Hide();
uint32_t GenericPickup_Init();
uint32_t GenericPickup_LoadParameters();
uint32_t GenericPickup_OnEvent();
uint32_t GenericPickup_Setup();
uint32_t GenericPickup_Update();

#ifdef __cplusplus
}
#endif

#endif
