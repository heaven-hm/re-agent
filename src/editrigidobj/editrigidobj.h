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

uint32_t EditRigidObj_Activate();
uint32_t EditRigidObj_Attach();
uint32_t EditRigidObj_Close();
uint32_t EditRigidObj_Create();
uint32_t EditRigidObj_Deactivate();
uint32_t EditRigidObj_Delete();
uint32_t EditRigidObj_GetParams();
uint16_t EditRigidObj_GetType();
int32_t EditRigidObj_New();
uint32_t EditRigidObj_OnEvent();
uint32_t EditRigidObj_Open();
uint32_t EditRigidObj_ParamsChanged();
uint32_t EditRigidObj_Run();

#ifdef __cplusplus
}
#endif

#endif
