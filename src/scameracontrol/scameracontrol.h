/*
 * Project I.G.I. (2000) - scameracontrol module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_SCAMERACONTROL_SCAMERACONTROL_H
#define IGI_SCAMERACONTROL_SCAMERACONTROL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SCameraControl_AddSymbols(int32_t parameter1);
void SCameraControl_Close(void);
void SCameraControl_Create(int32_t parameter1,uint32_t parameter2);
void SCameraControl_Delete(int32_t parameter1);
void SCameraControl_GetParams(uint32_t parameter1,uint32_t *parameter2);
void SCameraControl_Open(void);
void SCameraControl_ParamsChanged(int32_t parameter1,uint32_t parameter2);
void SCameraControl_RemoveSymbols(int32_t parameter1);
void SCameraControl_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
