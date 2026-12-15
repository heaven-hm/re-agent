/*
 * Project I.G.I. (2000) - genericphysicsobj module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GENERICPHYSICSOBJ_GENERICPHYSICSOBJ_H
#define IGI_GENERICPHYSICSOBJ_GENERICPHYSICSOBJ_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void GenericPhysicsObj_Close(void);
void GenericPhysicsObj_Collide(uint32_t parameter1);
void GenericPhysicsObj_Create(uint32_t parameter1);
void GenericPhysicsObj_Delete(uint32_t parameter1);
void GenericPhysicsObj_Explode(int32_t parameter1,int32_t parameter2);
void GenericPhysicsObj_GetParams(uint32_t parameter1,uint32_t *parameter2);
void GenericPhysicsObj_Hit(int32_t parameter1,int32_t parameter2);
void GenericPhysicsObj_Init(int32_t parameter1);
int32_t GenericPhysicsObj_New (uint32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,char *parameter4, uint32_t *parameter5);
void GenericPhysicsObj_Open(void);
void GenericPhysicsObj_ParamsChanged(int32_t parameter1);
void GenericPhysicsObj_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
