/*
 * Project I.G.I. (2000) - rotatingobject module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_ROTATINGOBJECT_ROTATINGOBJECT_H
#define IGI_ROTATINGOBJECT_ROTATINGOBJECT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void RotatingObject_Changed(RotatingObject * t);
void RotatingObject_Close(void);
void RotatingObject_Create(RotatingObject * t);
void RotatingObject_Delete(RotatingObject * t);
void RotatingObject_GetParams(void * t, void ** arg2);
void RotatingObject_GetSoundInfo(RotatingObject * t, SoundInfo * arg2);
void RotatingObject_Init(void);
void RotatingObject_Run(RotatingObject * t);
void RotatingObject_Stop(RotatingObject * t);
#ifdef __cplusplus
}
#endif

#endif
