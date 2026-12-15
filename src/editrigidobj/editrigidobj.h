/*
 * Project I.G.I. (2000) - editrigidobj module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_EDITRIGIDOBJ_EDITRIGIDOBJ_H
#define IGI_EDITRIGIDOBJ_EDITRIGIDOBJ_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditRigidObj_Activate(int32_t parameter1,int32_t parameter2);
void EditRigidObj_Attach(int32_t parameter1);
void EditRigidObj_Close(void);
void EditRigidObj_Create(int32_t parameter1);
void EditRigidObj_Deactivate(int32_t parameter1,uint32_t *parameter2);
void EditRigidObj_Delete(int32_t parameter1);
void EditRigidObj_GetParams(uint32_t parameter1,uint32_t *parameter2);
uint16_t EditRigidObj_GetType(void);
int32_t EditRigidObj_New(uint32_t parameter1,char *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6);
void EditRigidObj_OnEvent(int32_t parameter1,int32_t *parameter2);
void EditRigidObj_Open(void);
void EditRigidObj_ParamsChanged(int32_t parameter1);
void EditRigidObj_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
