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

void EditRigidObj_Activate(int32_t arg1,int32_t arg2);
void EditRigidObj_Attach(int32_t arg1);
void EditRigidObj_Close(void);
void EditRigidObj_Create(int32_t arg1);
void EditRigidObj_Deactivate(int32_t arg1,uint32_t *arg2);
void EditRigidObj_Delete(int32_t arg1);
void EditRigidObj_GetParams(uint32_t arg1,uint32_t *arg2);
uint16_t EditRigidObj_GetType(void);
int32_t EditRigidObj_New(uint32_t arg1,char *arg2,uint32_t *arg3,uint32_t *arg4, uint32_t *arg5,uint32_t *arg6);
void EditRigidObj_OnEvent(int32_t arg1,int32_t *arg2);
void EditRigidObj_Open(void);
void EditRigidObj_ParamsChanged(int32_t arg1);
void EditRigidObj_Run(int32_t arg1);

#ifdef __cplusplus
}
#endif

#endif
