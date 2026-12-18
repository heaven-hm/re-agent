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

void RotatingObject_Changed(RotatingObject * rotatingObject);
void RotatingObject_Close(void);
void RotatingObject_Create(RotatingObject * rotatingObject);
void RotatingObject_Delete(RotatingObject * rotatingObject);
void RotatingObject_GetParams(void * dataPtr, void ** dataPtr2);
void RotatingObject_GetSoundInfo(RotatingObject * rotatingObject, SoundInfo * soundInfo);
void RotatingObject_Init(void);
void RotatingObject_Run(RotatingObject * rotatingObject);
void RotatingObject_Stop(RotatingObject * rotatingObject);
#ifdef __cplusplus
}
#endif

#endif
