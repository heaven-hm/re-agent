/*
 * Project I.G.I. (2000) - radio module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_RADIO_RADIO_H
#define IGI_RADIO_RADIO_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Radio_Activate();
uint32_t Radio_Changed();
uint32_t Radio_Close();
uint32_t Radio_Create();
uint32_t Radio_Deactivate();
uint32_t Radio_Delete();
uint32_t Radio_GetParams();
uint32_t Radio_Init();
uint32_t Radio_Run();

#ifdef __cplusplus
}
#endif

#endif
