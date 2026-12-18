/*
 * Project I.G.I. (2000) - editrigidobjattachedtobone module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_EDITRIGIDOBJATTACHEDTOBONE_EDITRIGIDOBJATTACHEDTOBONE_H
#define IGI_EDITRIGIDOBJATTACHEDTOBONE_EDITRIGIDOBJATTACHEDTOBONE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditRigidObjAttachedToBone_Changed(EditRigidObjAttachedToBone * editRigidObjAttachedToBone);
void EditRigidObjAttachedToBone_Close(void);
uint32_t EditRigidObjAttachedToBone_Create();
void EditRigidObjAttachedToBone_GetParams(void * dataPtr, void ** dataPtr2);
uint16_t EditRigidObjAttachedToBone_GetType();
void EditRigidObjAttachedToBone_Open(void);
#ifdef __cplusplus
}
#endif

#endif
