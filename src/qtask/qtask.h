/*
 * Project I.G.I. (2000) - qtask module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_QTASK_QTASK_H
#define IGI_QTASK_QTASK_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void QTaskList_Add(int32_t *parameter1,int32_t parameter2);
void QTaskList_Free(uint32_t parameter1);
void QTaskList_New(int32_t parameter1);
void QTaskList_Remove(int32_t *parameter1,int32_t parameter2);
void QTask_CloseEvent(void);
void QTask_FindType(uint32_t *parameter1);
void QTask_OpenEvent(void);
void QTask_ProcessLOCALconfigqsc(int32_t parameter1);
void QTask_RemoveEventCallback(uint16_t parameter1,uint32_t parameter2,uint32_t parameter3);
void QTask_TriggerEvent(uint16_t parameter1,int32_t parameter2,uint32_t parameter3);
void QTask_UnableToAllocateEven(uint16_t parameter1);
void Qtask_Update(void);
uint32_t QvmAsm_Assemble(uint32_t parameter1,uint32_t parameter2);
void QvmAsm_Init(void);
void QvmAsm_OpBranch(uint32_t *parameter1,int32_t *parameter2,uint8_t parameter3);
void QvmAsm_OpCall(int32_t *parameter1,int32_t *parameter2);
void QvmAsm_OpPlain(uint32_t *parameter1,int32_t parameter2,uint8_t parameter3);
void QvmAsm_OpPush(uint32_t *parameter1,int32_t parameter2);
uint32_t QvmAsm_ParseHex(char *parameter1);
void QvmAsm_RegisterOps(void);
int32_t QvmDis_GetText(int32_t parameter1,int32_t parameter2);
void QvmDis_OpBranch(uint32_t *parameter1,int32_t *parameter2);
void QvmDis_OpCall(uint32_t *parameter1,int32_t *parameter2);
void QvmDis_OpPlain(uint32_t *parameter1);
void QvmDis_OpPush(uint32_t *parameter1,int32_t *parameter2);
void QvmDis_OpPushF(uint32_t *parameter1,int32_t *parameter2);
void QvmDis_OpPushIndexed(uint32_t *parameter1,int32_t *parameter2,int32_t parameter3);
void QvmDis_OpPushW(uint32_t *parameter1,int32_t *parameter2);
void QvmDis_RegisterOps(void);
void QvmDis_WriteString(uint32_t parameter1,char *parameter2);
void QvmLex_AddRule(uint32_t parameter1,char *parameter2,uint32_t parameter3,uint32_t parameter4);
void QvmLex_Free(int32_t parameter1);
void QvmLex_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void QvmLex_InitRules(uint32_t *parameter1);
uint32_t QvmLex_Scan(int32_t parameter1,int32_t *parameter2);
void Qvm_CallHandler(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4);
void Qvm_DumpStack(int32_t parameter1);
void Qvm_Execute(int32_t *parameter1);
void Qvm_Free(int32_t parameter1);
uint32_t Qvm_GetArg(int32_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5);
uint32_t Qvm_GetArgLine(void);
uint32_t Qvm_GetIntArg(uint32_t parameter1,uint32_t parameter2);
long double Qvm_GetRealArg(uint32_t parameter1,uint32_t parameter2);
int32_t Qvm_GetString(int32_t parameter1,int32_t parameter2);
uint8_t * Qvm_GetStringArg(uint32_t parameter1,uint32_t parameter2,uint8_t *parameter3,uint32_t parameter4);
void Qvm_Init(void);
void Qvm_InvokeDataSymbolLoad(uint32_t *parameter1,int32_t *parameter2);
uint32_t * Qvm_Load(uint32_t parameter1,int32_t parameter2,int32_t parameter3);
void Qvm_OpAssign(int32_t parameter1);
void Qvm_OpBinary(uint32_t parameter1,float parameter2,float parameter3,uint8_t *parameter4,uint8_t *parameter5,uint8_t *parameter6, int32_t parameter7,int32_t parameter8,uint8_t parameter9);
void Qvm_OpBlk(int32_t *parameter1);
void Qvm_OpBranch(int32_t *parameter1);
void Qvm_OpBrk(int32_t parameter1);
void Qvm_OpCall(int32_t *parameter1);
void Qvm_OpIllegal(int32_t parameter1);
void Qvm_OpName(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Qvm_OpNop(int32_t parameter1);
void Qvm_OpNotImplemented(void);
void Qvm_OpPop(int32_t parameter1);
void Qvm_OpPush(int32_t *parameter1);
void Qvm_OpPush0(int32_t parameter1);
void Qvm_OpPush1(int32_t parameter1);
void Qvm_OpPushB(int32_t *parameter1);
void Qvm_OpPushF(int32_t *parameter1);
void Qvm_OpPushIndexed(int32_t *parameter1);
void Qvm_OpPushM(int32_t parameter1);
void Qvm_OpPushS(int32_t *parameter1);
void Qvm_OpPushW(int32_t *parameter1);
void Qvm_OpUnary(int32_t *parameter1);
uint32_t Qvm_Pop(int32_t parameter1,int32_t *parameter2,int32_t *parameter3,uint32_t *parameter4);
int32_t Qvm_PopNumber(int32_t *parameter1,int32_t *parameter2,float *parameter3);
int32_t Qvm_PopNumbers(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t parameter5);
uint32_t Qvm_PopString(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,int32_t *parameter4);
uint32_t Qvm_PopSymbol(char *parameter1,uint32_t parameter2);
void Qvm_ProcessRigidObject(int32_t parameter1,uint32_t *parameter2);
void Qvm_PushAddress(int32_t parameter1,uint32_t parameter2);
void Qvm_PushFloat(int32_t parameter1,uint32_t parameter2);
void Qvm_PushInt(int32_t parameter1,uint32_t parameter2);
void Qvm_PushString(int32_t parameter1,char *parameter2,uint32_t parameter3);
void Qvm_PushSymbol(int32_t parameter1,uint32_t parameter2);
void Qvm_RestoreStack(int32_t parameter1);
int32_t Qvm_Run(int32_t *parameter1);
void Qvm_SaveStack(int32_t parameter1);
void Qvm_SetHandler(int32_t parameter1,int32_t parameter2,uint32_t parameter3);
void SmoothQTask_Activate(int32_t parameter1);
void SmoothQTask_Close(void);
void SmoothQTask_Create(int32_t parameter1);
void SmoothQTask_Deactivate(int32_t parameter1);
void SmoothQTask_Delete(int32_t parameter1);
void SmoothQTask_GetParams(uint32_t parameter1,uint32_t *parameter2);
void SmoothQTask_Open(void);
void SmoothQTask_ParamsChanged(int32_t parameter1,char *parameter2);
void SmoothQTask_Run(int32_t parameter1);
void TaskEvent_Alloc2(uint16_t parameter1);
void TaskEvent_Free(uint32_t parameter1);
void TaskEvent_Free2(uint32_t parameter1);
void TaskEvent_MapSlot(uint8_t parameter1,int32_t parameter2);
void TaskEvent_ResetAll(void);
void TaskEvent_Set(uint16_t parameter1,uint32_t parameter2);
void TaskEvent_Set2(uint16_t parameter1,int32_t parameter2);
void TaskEvent_UnmapSlot(uint32_t parameter1);
void TaskEvent_WarnLeaks(void);
uint32_t * TaskNote_Find(int32_t parameter1);
void TaskNote_Free(int32_t parameter1);
uint8_t * TaskNote_GetText(uint32_t parameter1);
void TaskRef_Add(int32_t parameter1);
uint32_t TaskRef_Hash(uint32_t parameter1);
void TaskRef_Remove(int32_t *parameter1);
uint32_t TaskType_Find(uint8_t *parameter1);
void TaskType_Free(uint32_t parameter1);
uint32_t TaskType_GetMask(uint32_t parameter1);
uint32_t TaskType_GetName(uint32_t parameter1);
uint32_t TaskType_IsA(uint16_t parameter1,uint16_t parameter2);
int32_t TaskType_IsUsed(int32_t parameter1);
uint32_t TaskType_New(uint32_t parameter1,uint32_t parameter2,uint16_t parameter3,int32_t parameter4);
void TaskType_ResetAll(void);
void TaskType_SetFlags(uint32_t parameter1,uint32_t parameter2);
void TaskType_UpdateMasks(void);
void TaskType_WarnLeaks(void);
void TaskTypes_Close(void);
void TaskTypes_Open(void);
uint32_t * Task_Alloc(uint32_t parameter1,uint16_t parameter2);
void Task_Broadcast(int32_t parameter1,uint32_t parameter2,uint32_t parameter3);
void Task_BroadcastChildren(int32_t parameter1,uint32_t parameter2,uint32_t parameter3);
void Task_BroadcastType(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4);
void Task_ClearGlobalFlags(uint32_t parameter1);
void Task_ClearPair(uint32_t *parameter1,uint32_t *parameter2);
void Task_DeclareParameters(uint32_t *parameter1);
void Task_DeleteChildren(int32_t parameter1);
void Task_FalseHandler(uint32_t parameter1,uint8_t *parameter2);
int32_t Task_FindAncestor(int32_t parameter1,uint32_t parameter2);
uint32_t Task_FindById(int32_t parameter1);
uint32_t * Task_FindChild(int32_t parameter1,int16_t parameter2);
int32_t Task_FindLastChild(int32_t parameter1,int16_t parameter2);
int32_t * Task_FindNext(int32_t *parameter1,int16_t parameter2);
int32_t Task_FindPrev(int32_t parameter1,int16_t parameter2);
int32_t * Task_FindWeapon(int32_t parameter1,int32_t parameter2);
uint32_t Task_GetCount(void);
int32_t Task_GetId(int32_t parameter1);
void Task_GetName(char *parameter1,int32_t parameter2);
uint16_t Task_GetRootType(void);
void Task_InitSystem(void);
void Task_MoveAfter(int32_t parameter1,int32_t parameter2);
int32_t Task_New(int32_t parameter1,uint32_t parameter2,uint32_t parameter3);
int32_t Task_NewHead(int32_t parameter1,uint32_t parameter2,uint32_t parameter3);
void Task_New_004F0780(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Task_Nothing(void);
void Task_ReturnZero(uint32_t parameter1,uint32_t *parameter2);
uint32_t Task_RunScript(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3);
void Task_SetGlobalFlags(uint32_t parameter1);
void Task_SetUnusedRoot(uint32_t parameter1);
void Task_ShutdownSystem(void);
void Task_Unlink(int32_t parameter1);
void Task_YesHandler(uint32_t parameter1,uint8_t *parameter2);
int32_t Timer_GetMs(void);
void Timer_Open(void);

#ifdef __cplusplus
}
#endif

#endif
