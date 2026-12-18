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

void SCameraControl_AddSymbols(SCameraControl * sCameraControl);
void SCameraControl_Close(void);
void SCameraControl_Create(SCameraControl * sCameraControl, void * dataPtr);
void SCameraControl_Delete(SCameraControl * sCameraControl);
void SCameraControl_GetParams(Task * task2, void ** dataPtr);
void SCameraControl_Open(void);
void SCameraControl_ParamsChanged(SCameraControl * sCameraControl, void * dataPtr);
void SCameraControl_RemoveSymbols(SCameraControl * sCameraControl);
void SCameraControl_Run(SCameraControl * sCameraControl);
#ifdef __cplusplus
}
#endif

#endif
