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

void Radio_Activate(Radio * radio);
void Radio_Changed(Radio * radio, void * dataPtr);
void Radio_Close(void);
void Radio_Create(Radio * radio, void * dataPtr);
void Radio_Deactivate(Radio * radio);
void Radio_Delete(Radio * radio);
void Radio_GetParams(void * dataPtr, void ** dataPtr2);
void Radio_Init(void);
void Radio_Run(Radio * radio);
#ifdef __cplusplus
}
#endif

#endif
