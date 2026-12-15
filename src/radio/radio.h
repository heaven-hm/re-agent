/*
 * Project I.G.I. (2000) - radio module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_RADIO_RADIO_H
#define IGI_RADIO_RADIO_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Radio_Activate(int32_t parameter1);
void Radio_Changed(int32_t parameter1,uint32_t parameter2);
void Radio_Close(void);
void Radio_Create(int32_t parameter1,uint32_t parameter2);
void Radio_Deactivate(int32_t parameter1);
void Radio_Delete(int32_t parameter1);
void Radio_GetParams(uint32_t parameter1,uint32_t *parameter2);
void Radio_Init(void);
void Radio_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
