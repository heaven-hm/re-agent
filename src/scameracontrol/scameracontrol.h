/*
 * Project I.G.I. (2000) - scameracontrol module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SCAMERACONTROL_SCAMERACONTROL_H
#define IGI_SCAMERACONTROL_SCAMERACONTROL_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SCameraControl_AddSymbols(SCameraControl * c);
void SCameraControl_Close(void);
void SCameraControl_Create(SCameraControl * c, void * arg2);
void SCameraControl_Delete(SCameraControl * c);
void SCameraControl_GetParams(Task * t, void ** arg2);
void SCameraControl_Open(void);
void SCameraControl_ParamsChanged(SCameraControl * c, void * arg2);
void SCameraControl_RemoveSymbols(SCameraControl * c);
void SCameraControl_Run(SCameraControl * c);
#ifdef __cplusplus
}
#endif

#endif
