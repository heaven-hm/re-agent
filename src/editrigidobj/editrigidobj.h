/*
 * Project I.G.I. (2000) - editrigidobj module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_EDITRIGIDOBJ_EDITRIGIDOBJ_H
#define IGI_EDITRIGIDOBJ_EDITRIGIDOBJ_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditRigidObj_Activate(EditRigidObj * o, WorldMsg * msg);
void EditRigidObj_Attach(EditRigidObj * o);
void EditRigidObj_Close(void);
void EditRigidObj_Create(EditRigidObj * o);
void EditRigidObj_Deactivate(EditRigidObj * o, WorldMsg * msg);
void EditRigidObj_Delete(EditRigidObj * o);
void EditRigidObj_GetParams(void * arg1, void ** arg2);
uint16_t EditRigidObj_GetType();
int32_t EditRigidObj_New();
uint32_t EditRigidObj_OnEvent();
void EditRigidObj_Open(void);
uint32_t EditRigidObj_ParamsChanged();
void EditRigidObj_Run(EditRigidObj * o);
#ifdef __cplusplus
}
#endif

#endif
