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

void QTaskList_Add(QTaskList * list, void * task);
void QTaskList_Free(QTaskList * l);
QTaskList * QTaskList_New(int arg1);
void QTaskList_Remove(QTaskList * l, void * arg2);
int QvmAsm_Assemble(const char * arg1, const char * arg2);
void QvmAsm_Init(void);
uint32_t QvmAsm_Log();
void QvmAsm_OpBranch(int * arg1, QvmAsm * a, int op);
void QvmAsm_OpCall(int * arg1, QvmAsm * a);
void QvmAsm_OpPlain(int * arg1, QvmAsm * a, int op);
void QvmAsm_OpPush(int * arg1, QvmAsm * a);
uint32_t QvmAsm_ParseHex();
void QvmAsm_RegisterOps(void);
const char * QvmDis_GetText(QvmTable * t, int arg2);
void QvmDis_OpBranch(QvmDis * d, QvmImage * vm);
void QvmDis_OpCall(QvmDis * d, QvmImage * vm);
void QvmDis_OpPlain(QvmDis * d);
void QvmDis_OpPush(QvmDis * d, QvmImage * vm);
void QvmDis_OpPushF(QvmDis * d, QvmImage * vm);
void QvmDis_OpPushIndexed(QvmDis * d, QvmImage * vm, int op);
void QvmDis_OpPushW(QvmDis * d, QvmImage * vm);
void QvmDis_RegisterOps(void);
void QvmDis_WriteString(void * f, const char * s);
void QvmLex_AddRule(List * arg1, const char * arg2, int id, int arg4);
void QvmLex_Free(QvmLexer * arg1);
void QvmLex_Init(QvmLexer * arg1, List * arg2, QvmReader * arg3);
void QvmLex_InitRules(List * arg1);
int QvmLex_Scan(QvmToken * arg1, QvmLexer * arg2);
void Qvm_CallHandler(int op, int arg2, void * a, void * b);
void Qvm_DumpStack(Qvm * vm);
void Qvm_Execute(Qvm * vm);
void Qvm_Free(Qvm * qvm);
int Qvm_GetArg(void * arg1, int arg2, QvmArgs * arg3, int arg4, int arg5);
uint32_t Qvm_GetArgLine();
int Qvm_GetIntArg(QvmArgs * arg1, int arg2);
long double Qvm_GetRealArg();
char * Qvm_GetString(QvmStrings * tablePtr, int index);
char * Qvm_GetStringArg(QvmArgs * args, int index, char * buf, int size);
void Qvm_Init(void);
uint32_t Qvm_InvokeDataSymbolLoad();
Qvm * Qvm_Load(const char * arg1, int arg2, int arg3);
void Qvm_OpAssign(Qvm * vm);
uint32_t Qvm_OpBinary();
void Qvm_OpBlk(Qvm * qvm);
void Qvm_OpBranch(Qvm * vm);
void Qvm_OpBrk(Qvm * qvm);
void Qvm_OpCall(Qvm * vm);
void Qvm_OpIllegal(Qvm * qvm);
void Qvm_OpName(char * arg1, Qvm * vm, unsigned int op);
void Qvm_OpNop(Qvm * qvm);
void Qvm_OpNotImplemented(void);
void Qvm_OpPop(Qvm * qvm);
void Qvm_OpPush(Qvm * qvm);
void Qvm_OpPush0(Qvm * qvm);
void Qvm_OpPush1(Qvm * qvm);
void Qvm_OpPushB(Qvm * qvm);
void Qvm_OpPushF(Qvm * vm);
void Qvm_OpPushIndexed(Qvm * vm);
void Qvm_OpPushM(Qvm * qvm);
void Qvm_OpPushS(Qvm * vm);
void Qvm_OpPushW(Qvm * qvm);
void Qvm_OpUnary(Qvm * vm);
int Qvm_Pop(Qvm * qvm, int * value, int * size, int * type);
int Qvm_PopNumber(Qvm * vm, int * i, float * f);
int Qvm_PopNumbers(Qvm * vm, int * ib, int * ia, float * fb, float * fa);
int Qvm_PopString(Qvm * vm, char ** arg2, int * len, int arg4);
int Qvm_PopSymbol(Qvm * vm, ScriptSymbol ** arg2);
uint32_t Qvm_ProcessRigidObject();
void Qvm_PushAddress(Qvm * qvm, int value);
void Qvm_PushFloat(Qvm * vm, float v);
void Qvm_PushInt(Qvm * qvm, int value);
void Qvm_PushString(Qvm * vm, const char * s, int arg3);
void Qvm_PushSymbol(Qvm * qvm, ScriptSymbol * symbol);
void Qvm_RestoreStack(Qvm * qvm);
int Qvm_Run(Qvm * vm);
void Qvm_SaveStack(Qvm * qvm);
void Qvm_SetHandler(int opcode, int slot, void * handler);
void SmoothQTask_Activate(SmoothQTask * t);
void SmoothQTask_Close(void);
void SmoothQTask_Create(SmoothQTask * t);
void SmoothQTask_Deactivate(SmoothQTask * t);
void SmoothQTask_Delete(SmoothQTask * t);
void SmoothQTask_GetParams(void * arg1, void ** arg2);
void SmoothQTask_Open(void);
void SmoothQTask_ParamsChanged(SmoothQTask * t, char * arg2);
void SmoothQTask_Run(SmoothQTask * t);
uint32_t TaskEvent_Alloc();
int TaskEvent_Alloc2(uint16_t arg1);
uint32_t TaskEvent_Free(uint32_t index);
uint32_t TaskEvent_Free2(uint32_t index);
void TaskEvent_MapSlot(uint8_t arg1, int arg2);
void TaskEvent_ResetAll(void);
void TaskEvent_Set(uint16_t arg1, uint8_t arg2);
void TaskEvent_Set2(uint16_t arg1, int arg2);
void TaskEvent_UnmapSlot(uint8_t arg1);
void TaskEvent_WarnLeaks(void);
TaskNote * TaskNote_Find(Task * arg1);
void TaskNote_Free(TaskNote * arg1);
const char * TaskNote_GetText(Task * arg1);
Task ** TaskRef_Add(Task * arg1);
uint32_t TaskRef_Hash();
void TaskRef_Remove(Task ** arg1);
uint16_t TaskType_Find(const char * arg1);
void TaskType_Free(uint16_t type);
uint16_t TaskType_GetMask(uint16_t arg1);
const char * TaskType_GetName(uint16_t type);
char TaskType_IsA(uint16_t arg1, uint16_t arg2);
int32_t TaskType_IsUsed(int32_t type);
uint32_t TaskType_New();
void TaskType_ResetAll(void);
void TaskType_SetFlags(uint16_t type, uint32_t flags);
uint32_t TaskType_SetHandler();
uint32_t TaskType_SetHandler2();
void TaskType_UpdateMasks(void);
void TaskType_WarnLeaks(void);
void TaskTypes_Close(void);
void TaskTypes_Open(void);
Task * Task_Alloc(Task * arg1, uint16_t arg2);
void Task_Broadcast(Task * arg1, uint8_t arg2, void * arg3);
void Task_BroadcastChildren(Task * arg1, uint8_t arg2, void * arg3);
void Task_BroadcastType(Task * arg1, uint8_t arg2, uint16_t arg3, void * arg4);
void Task_ClearGlobalFlags(uint32_t arg1);
uint32_t Task_ClearPair();
ScriptValue * Task_DeclareParameters(ScriptValue * arg1);
void Task_Delete(Task * arg1);
void Task_DeleteChildren(Task * arg1);
void Task_FalseHandler(void * arg1, char * arg2);
Task * Task_FindAncestor(Task * start, uint16_t type);
Task * Task_FindById(int id);
Task * Task_FindChild(Task * arg1, uint16_t arg2);
Task * Task_FindLastChild(Task * arg1, uint16_t arg2);
Task * Task_FindNext(Task * arg1, uint16_t arg2);
Task * Task_FindPrev(Task * arg1, uint16_t arg2);
void * Task_FindWeapon(void * arg1, int id);
int Task_GetCount(void);
int Task_GetId(Task * arg1);
void Task_GetName(char * arg1, Task * arg2);
uint16_t Task_GetRootType();
void Task_InitSystem(void);
void Task_MoveAfter(Task * task, Task * after);
int32_t Task_New();
Task * Task_NewHead(Task * arg1, uint16_t arg2, void * arg3);
uint32_t Task_New_004F0780();
uint32_t Task_Nothing();
void Task_ReturnZero(void * arg1, int * arg2);
uint32_t Task_RunScript();
void Task_SetGlobalFlags(uint32_t arg1);
void Task_SetUnusedRoot(int arg1);
void Task_ShutdownSystem(void);
void Task_Unlink(Task * start);
void Task_YesHandler(void * o, char * arg2);
int32_t Timer_GetMs();
void Timer_Open(void);
#ifdef __cplusplus
}
#endif

#endif
