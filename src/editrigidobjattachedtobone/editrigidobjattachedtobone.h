/*
 * Project I.G.I. (2000) - editrigidobjattachedtobone module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_EDITRIGIDOBJATTACHEDTOBONE_EDITRIGIDOBJATTACHEDTOBONE_H
#define IGI_EDITRIGIDOBJATTACHEDTOBONE_EDITRIGIDOBJATTACHEDTOBONE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditRigidObjAttachedToBone_Changed(int32_t parameter1);
void EditRigidObjAttachedToBone_Close(void);
void EditRigidObjAttachedToBone_Create(int32_t parameter1);
void EditRigidObjAttachedToBone_GetParams(uint32_t parameter1,uint32_t *parameter2);
uint16_t EditRigidObjAttachedToBone_GetType(void);
void EditRigidObjAttachedToBone_Open(void);

#ifdef __cplusplus
}
#endif

#endif
