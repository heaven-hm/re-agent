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

void Radio_Activate(Radio * r);
void Radio_Changed(Radio * r, void * arg2);
void Radio_Close(void);
void Radio_Create(Radio * r, void * arg2);
void Radio_Deactivate(Radio * r);
void Radio_Delete(Radio * r);
void Radio_GetParams(void * arg1, void ** arg2);
void Radio_Init(void);
void Radio_Run(Radio * r);
#ifdef __cplusplus
}
#endif

#endif
