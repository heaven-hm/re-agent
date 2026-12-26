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
void QTaskList_Free(QTaskList * qTaskList);
QTaskList * QTaskList_New(int intValue);
void QTaskList_Remove(QTaskList * qTaskList, void * dataPtr);
int QvmAsm_Assemble(const char * text, const char * text2);
void QvmAsm_Init(void);
uint32_t QvmAsm_Log();
void QvmAsm_OpBranch(int * intPtr, QvmAsm * qvmAsm, int intValue);
void QvmAsm_OpCall(int * intPtr, QvmAsm * qvmAsm);
void QvmAsm_OpPlain(int * intPtr, QvmAsm * qvmAsm, int intValue);
void QvmAsm_OpPush(int * intPtr, QvmAsm * qvmAsm);
uint32_t QvmAsm_ParseHex();
void QvmAsm_RegisterOps(void);
const char * QvmDis_GetText(QvmTable * qvmTable, int intValue);
void QvmDis_OpBranch(QvmDis * qvmDis, QvmImage * qvmImage);
void QvmDis_OpCall(QvmDis * qvmDis, QvmImage * qvmImage);
void QvmDis_OpPlain(QvmDis * qvmDis);
void QvmDis_OpPush(QvmDis * qvmDis, QvmImage * qvmImage);
void QvmDis_OpPushF(QvmDis * qvmDis, QvmImage * qvmImage);
void QvmDis_OpPushIndexed(QvmDis * qvmDis, QvmImage * qvmImage, int intValue);
void QvmDis_OpPushW(QvmDis * qvmDis, QvmImage * qvmImage);
void QvmDis_RegisterOps(void);
void QvmDis_WriteString(void * dataPtr, const char * text2);
void QvmLex_AddRule(List * list, const char * text, int intValue, int intValue2);
void QvmLex_Free(QvmLexer * qvmLexer);
void QvmLex_Init(QvmLexer * qvmLexer, List * list, QvmReader * qvmReader);
void QvmLex_InitRules(List * list);
int QvmLex_Scan(QvmToken * qvmToken, QvmLexer * qvmLexer);
void Qvm_CallHandler(int intValue, int intValue2, void * dataPtr, void * dataPtr2);
void Qvm_DumpStack(Qvm * qvm);
void Qvm_Execute(Qvm * qvm);
void Qvm_Free(Qvm * qvm);
int Qvm_GetArg(void * dataPtr, int intValue, QvmArgs * qvmArgs, int intValue5, int intValue6);
uint32_t Qvm_GetArgLine();
int Qvm_GetIntArg(QvmArgs * qvmArgs, int intValue);
long double Qvm_GetRealArg();
char * Qvm_GetString(QvmStrings * tablePtr, int index);
char * Qvm_GetStringArg(QvmArgs * args, int index, char * buf, int size);
void Qvm_Init(void);
uint32_t Qvm_InvokeDataSymbolLoad();
Qvm * Qvm_Load(const char * text, int intValue, int intValue2);
void Qvm_OpAssign(Qvm * qvm);
uint32_t Qvm_OpBinary();
void Qvm_OpBlk(Qvm * qvm);
void Qvm_OpBranch(Qvm * qvm);
void Qvm_OpBrk(Qvm * qvm);
void Qvm_OpCall(Qvm * qvm);
void Qvm_OpIllegal(Qvm * qvm);
void Qvm_OpName(char * text, Qvm * qvm, unsigned int uintValue);
void Qvm_OpNop(Qvm * qvm);
void Qvm_OpNotImplemented(void);
void Qvm_OpPop(Qvm * qvm);
void Qvm_OpPush(Qvm * qvm);
void Qvm_OpPush0(Qvm * qvm);
void Qvm_OpPush1(Qvm * qvm);
void Qvm_OpPushB(Qvm * qvm);
void Qvm_OpPushF(Qvm * qvm);
void Qvm_OpPushIndexed(Qvm * qvm);
void Qvm_OpPushM(Qvm * qvm);
void Qvm_OpPushS(Qvm * qvm);
void Qvm_OpPushW(Qvm * qvm);
void Qvm_OpUnary(Qvm * qvm);
int Qvm_Pop(Qvm * qvm, int * value, int * size, int * type);
int Qvm_PopNumber(Qvm * qvm, int * intPtr, float * floatPtr);
int Qvm_PopNumbers(Qvm * qvm, int * intPtr, int * intPtr2, float * floatPtr, float * floatPtr2);
int Qvm_PopString(Qvm * qvm, char ** text, int * len, int intValue);
int Qvm_PopSymbol(Qvm * qvm, ScriptSymbol ** scriptSymbolPtr);
uint32_t Qvm_ProcessRigidObject();
void Qvm_PushAddress(Qvm * qvm, int value);
void Qvm_PushFloat(Qvm * qvm, uint32_t value_bits);
void Qvm_PushInt(Qvm * qvm, int value);
void Qvm_PushString(Qvm * qvm, const char * text2, int intValue);
void Qvm_PushSymbol(Qvm * qvm, ScriptSymbol * symbol);
void Qvm_RestoreStack(Qvm * qvm);
int Qvm_Run(Qvm * qvm);
void Qvm_SaveStack(Qvm * qvm);
void Qvm_SetHandler(int opcode, int slot, void * handler);
void SmoothQTask_Activate(SmoothQTask * smoothQTask);
void SmoothQTask_Close(void);
void SmoothQTask_Create(SmoothQTask * smoothQTask);
void SmoothQTask_Deactivate(SmoothQTask * smoothQTask);
void SmoothQTask_Delete(SmoothQTask * smoothQTask);
void SmoothQTask_GetParams(void * dataPtr, void ** dataPtr2);
void SmoothQTask_Open(void);
void SmoothQTask_ParamsChanged(SmoothQTask * smoothQTask, char * text);
void SmoothQTask_Run(SmoothQTask * smoothQTask);
uint32_t TaskEvent_Alloc(uint16_t type);
int TaskEvent_Alloc2(uint16_t uint16Value);
uint32_t TaskEvent_Free(uint32_t index);
uint32_t TaskEvent_Free2(uint32_t index);
void TaskEvent_MapSlot(uint8_t byteValue, int intValue);
void TaskEvent_ResetAll(void);
void TaskEvent_Set(uint16_t uint16Value, uint8_t byteValue);
void TaskEvent_Set2(uint16_t uint16Value, int intValue);
void TaskEvent_UnmapSlot(uint8_t byteValue);
void TaskEvent_WarnLeaks(void);
TaskNote * TaskNote_Find(Task * task2);
void TaskNote_Free(TaskNote * taskNote);
const char * TaskNote_GetText(Task *task);
Task ** TaskRef_Add(Task * task2);
uint32_t TaskRef_Hash();
void TaskRef_Remove(Task ** taskPtr);
uint16_t TaskType_Find(const char * text);
void TaskType_Free(uint16_t type);
uint16_t TaskType_GetMask(uint16_t uint16Value);
const char * TaskType_GetName(uint16_t type);
char TaskType_IsA(uint16_t uint16Value, uint16_t uint16Value2);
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
Task * Task_Alloc(Task * task, uint16_t uint16Value);
void Task_Broadcast(Task * task2, uint8_t byteValue, void * dataPtr);
void Task_BroadcastChildren(Task * task2, uint8_t byteValue, void * dataPtr);
void Task_BroadcastType(Task * task2, uint8_t byteValue, uint16_t uint16Value, void * dataPtr);
void Task_ClearGlobalFlags(uint32_t uintValue);
uint32_t Task_ClearPair();
ScriptValue * Task_DeclareParameters(ScriptValue * scriptValue);
void Task_Delete(Task * task2);
void Task_DeleteChildren(Task * task2);
void Task_FalseHandler(void * dataPtr, char * text);
Task * Task_FindAncestor(Task * start, uint16_t type);
Task * Task_FindById(int intValue);
Task * Task_FindChild(Task * task2, uint16_t uint16Value);
Task * Task_FindLastChild(Task * task2, uint16_t uint16Value);
Task * Task_FindNext(Task * task2, uint16_t uint16Value);
Task * Task_FindPrev(Task * task2, uint16_t uint16Value);
void * Task_FindWeapon(void * dataPtr, int intValue);
int Task_GetCount(void);
int Task_GetId(Task * task2);
void Task_GetName(char * text, Task * task2);
uint16_t Task_GetRootType();
void Task_InitSystem(void);
void Task_MoveAfter(Task * task, Task * after);
int32_t Task_New();
Task * Task_NewHead(Task * task, uint16_t uint16Value, void * dataPtr);
uint32_t Task_New_004F0780();
uint32_t Task_Nothing();
void Task_ReturnZero(void * dataPtr, int * intPtr);
uint32_t Task_RunScript();
void Task_SetGlobalFlags(uint32_t uintValue);
void Task_SetUnusedRoot(int intValue);
void Task_ShutdownSystem(void);
void Task_Unlink(Task * task);
void Task_YesHandler(void * dataPtr, char * text);
int32_t Timer_GetMs();
void Timer_Open(void);
#ifdef __cplusplus
}
#endif

#endif
