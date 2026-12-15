/*
 * Project I.G.I. (2000) - qtask module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_QTASK_QTASK_H
#define IGI_QTASK_QTASK_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t QTaskList_Add();
uint32_t QTaskList_Free();
uint32_t QTaskList_New();
uint32_t QTaskList_Remove();
uint32_t QTask_CloseEvent();
uint32_t QTask_FindType();
uint32_t QTask_OpenEvent();
uint32_t QTask_ProcessLOCALconfigqsc();
uint32_t QTask_RemoveEventCallback();
uint32_t QTask_TriggerEvent();
uint32_t QTask_UnableToAllocateEven();
uint32_t Qtask_Update();
uint32_t QvmAsm_Assemble();
uint32_t QvmAsm_Init();
uint32_t QvmAsm_OpBranch();
uint32_t QvmAsm_OpCall();
uint32_t QvmAsm_OpPlain();
uint32_t QvmAsm_OpPush();
uint32_t QvmAsm_ParseHex();
uint32_t QvmAsm_RegisterOps();
int32_t QvmDis_GetText();
uint32_t QvmDis_OpBranch();
uint32_t QvmDis_OpCall();
uint32_t QvmDis_OpPlain();
uint32_t QvmDis_OpPush();
uint32_t QvmDis_OpPushF();
uint32_t QvmDis_OpPushIndexed();
uint32_t QvmDis_OpPushW();
uint32_t QvmDis_RegisterOps();
uint32_t QvmDis_WriteString();
uint32_t QvmLex_AddRule();
uint32_t QvmLex_Free();
uint32_t QvmLex_Init();
uint32_t QvmLex_InitRules();
uint32_t QvmLex_Scan();
uint32_t Qvm_CallHandler();
uint32_t Qvm_DumpStack();
uint32_t Qvm_Execute();
uint32_t Qvm_Free();
uint32_t Qvm_GetArg();
uint32_t Qvm_GetArgLine();
uint32_t Qvm_GetIntArg();
long double Qvm_GetRealArg();
int32_t Qvm_GetString();
uint8_t * Qvm_GetStringArg();
uint32_t Qvm_Init();
uint32_t Qvm_InvokeDataSymbolLoad();
uint32_t * Qvm_Load();
uint32_t Qvm_OpAssign();
uint32_t Qvm_OpBinary();
uint32_t Qvm_OpBlk();
uint32_t Qvm_OpBranch();
uint32_t Qvm_OpBrk();
uint32_t Qvm_OpCall();
uint32_t Qvm_OpIllegal();
uint32_t Qvm_OpName();
uint32_t Qvm_OpNop();
uint32_t Qvm_OpNotImplemented();
uint32_t Qvm_OpPop();
uint32_t Qvm_OpPush();
uint32_t Qvm_OpPush0();
uint32_t Qvm_OpPush1();
uint32_t Qvm_OpPushB();
uint32_t Qvm_OpPushF();
uint32_t Qvm_OpPushIndexed();
uint32_t Qvm_OpPushM();
uint32_t Qvm_OpPushS();
uint32_t Qvm_OpPushW();
uint32_t Qvm_OpUnary();
uint32_t Qvm_Pop();
int32_t Qvm_PopNumber();
int32_t Qvm_PopNumbers();
uint32_t Qvm_PopString();
uint32_t Qvm_PopSymbol();
uint32_t Qvm_ProcessRigidObject();
uint32_t Qvm_PushAddress();
uint32_t Qvm_PushFloat();
uint32_t Qvm_PushInt();
uint32_t Qvm_PushString();
uint32_t Qvm_PushSymbol();
uint32_t Qvm_RestoreStack();
int32_t Qvm_Run();
uint32_t Qvm_SaveStack();
uint32_t Qvm_SetHandler();
uint32_t SmoothQTask_Activate();
uint32_t SmoothQTask_Close();
uint32_t SmoothQTask_Create();
uint32_t SmoothQTask_Deactivate();
uint32_t SmoothQTask_Delete();
uint32_t SmoothQTask_GetParams();
uint32_t SmoothQTask_Open();
uint32_t SmoothQTask_ParamsChanged();
uint32_t SmoothQTask_Run();
uint32_t TaskEvent_Alloc2();
uint32_t TaskEvent_Free();
uint32_t TaskEvent_Free2();
uint32_t TaskEvent_MapSlot();
uint32_t TaskEvent_ResetAll();
uint32_t TaskEvent_Set();
uint32_t TaskEvent_Set2();
uint32_t TaskEvent_UnmapSlot();
uint32_t TaskEvent_WarnLeaks();
uint32_t * TaskNote_Find();
uint32_t TaskNote_Free();
uint8_t * TaskNote_GetText();
uint32_t TaskRef_Add();
uint32_t TaskRef_Hash();
uint32_t TaskRef_Remove();
uint32_t TaskType_Find();
uint32_t TaskType_Free();
uint32_t TaskType_GetMask();
uint32_t TaskType_GetName();
uint32_t TaskType_IsA();
int32_t TaskType_IsUsed();
uint32_t TaskType_New();
uint32_t TaskType_ResetAll();
uint32_t TaskType_SetFlags();
uint32_t TaskType_UpdateMasks();
uint32_t TaskType_WarnLeaks();
uint32_t TaskTypes_Close();
uint32_t TaskTypes_Open();
uint32_t * Task_Alloc();
uint32_t Task_Broadcast();
uint32_t Task_BroadcastChildren();
uint32_t Task_BroadcastType();
uint32_t Task_ClearGlobalFlags();
uint32_t Task_ClearPair();
uint32_t Task_DeclareParameters();
uint32_t Task_DeleteChildren();
uint32_t Task_FalseHandler();
int32_t Task_FindAncestor();
uint32_t Task_FindById();
uint32_t * Task_FindChild();
int32_t Task_FindLastChild();
int32_t * Task_FindNext();
int32_t Task_FindPrev();
int32_t * Task_FindWeapon();
uint32_t Task_GetCount();
int32_t Task_GetId();
uint32_t Task_GetName();
uint16_t Task_GetRootType();
uint32_t Task_InitSystem();
uint32_t Task_MoveAfter();
int32_t Task_New();
int32_t Task_NewHead();
uint32_t Task_New_004F0780();
uint32_t Task_Nothing();
uint32_t Task_ReturnZero();
uint32_t Task_RunScript();
uint32_t Task_SetGlobalFlags();
uint32_t Task_SetUnusedRoot();
uint32_t Task_ShutdownSystem();
uint32_t Task_Unlink();
uint32_t Task_YesHandler();
int32_t Timer_GetMs();
uint32_t Timer_Open();

#ifdef __cplusplus
}
#endif

#endif
