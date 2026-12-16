/*
 * Project I.G.I. (2000) - decompiled function 004F0780
 *
 * Name      : Task_New_004F0780
 * Module    : qtask
 * Signature : uint32_t Task_New_004F0780(int32_t * out, uint32_t parent, uint32_t args)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified+disambiguated (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_New_004F0780(int32_t * out, uint32_t parent, uint32_t args)
{
  int32_t intValue1;
  uint32_t find;
  int32_t intValue3;
  int32_t byId;
  uint32_t tableEvent;
  int32_t * ptrVal6;
  int32_t stackInt_cc;
  int32_t argInt;
  int32_t * piStack_c0;
  int32_t aiStack_bc [2];
  uint64_t stackUint_b4;
  uint8_t * stackUintPtr_ac;
  uint8_t stackBytes_a4 [64];
  uint8_t stackBytes_64 [100];

  if (globalData_0054dd16 == '\0') {
    Error_Show((const char *)(uintptr_t)(string_Too_few_parameters_in_line_d_of_0054e03c), globalData_00a70c74, globalData_00a70c98);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  globalData_00a70c74 = Script_GetArgLine((ScriptArgs *)(uintptr_t)(args), (int)(0));
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  Script_GetArgString(args,1,stackBytes_64,100);
  stackInt_cc = 3;
  Script_GetArgString(args,2,stackBytes_a4,0x40);
  if (globalData_00a758bc == '\0') {
    find = TaskType_Find((const char *)(uintptr_t)((const char *)(stackBytes_64)));
    intValue3 = ((uint32_t (*)())Task_New_004F0780)(parent,find);
  }
  else {
    find = TaskType_Find((const char *)(uintptr_t)((const char *)(stackBytes_64)));
    intValue3 = Task_NewHead((Task *)(uintptr_t)((Task *)(parent)), (uint16_t)((uint16_t)(find)), (void *)(uintptr_t)((void *)0));
    globalData_00a758bc = '\0';
  }
  if (globalData_00a758a8 == 0) {
    globalData_00a758a8 = intValue3;
  }
  Debug_Log(intValue3,stackBytes_a4);
  if (-1 < argInt) {
    byId = Task_FindById((int)(argInt));
    if (byId == 0) {
      Level_SetTaskId((int)(argInt), (Task *)(uintptr_t)(intValue3));
    }
    else {
      argInt = -1;
    }
  }
  tableEvent = Param_GetTableEvent();
  if ((&globalData_00a96ae0)[(tableEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)] != 0) {
    tableEvent = Param_GetTableEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(tableEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)])
              (intValue3,&piStack_c0);
    if (piStack_c0 != (int32_t *)0x0) {
      globalData_0054dd16 = 0;
      stackUint_b4 = (double)((uint64_t)(((uint64_t)(globalData_00a70c74) << 32) | ((uint64_t)(globalData_00a70c98) & 0xFFFFFFFFULL)));
      aiStack_bc[0] = 3;
      aiStack_bc[1] = args;
      stackInt_cc = 0;
      if (0 < *piStack_c0) {
        byId = 0;
        do {
          intValue1 = piStack_c0[2];
          if ((*(uint8_t *)(intValue1 + 0xc + byId) & 1) != 0) {
            intValue1 = *(int32_t *)(intValue1 + byId);
            find = ParamOp_Parse(aiStack_bc);
            ParamType_Call(intValue3 + intValue1,*(uint32_t *)(piStack_c0[2] + 4 + byId),find);
          }
          stackInt_cc = stackInt_cc + 1;
          byId = byId + 0x10;
        } while (stackInt_cc < *piStack_c0);
      }
      stackInt_cc = aiStack_bc[0];
    }
  }
  globalData_0054dd16 = 1;
  if (-1 < argInt) {
    byId = Level_GetActivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[byId * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[byId * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)])(intValue3);
    }
  }
  byId = Level_GetUnusedNewTaskEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[byId * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[byId * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)])(intValue3);
  }
  Script_SetSymbolContext((const char *)(uintptr_t)(string_Task_New_00539abc), (void *)(uintptr_t)(intValue3));
  byId = Script_HasArg((ScriptArgs *)(uintptr_t)(args), (int)(stackInt_cc));
  intValue3 = stackInt_cc;
  if (byId != 0) {
    do {
      stackInt_cc = intValue3 + 1;
      Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
      byId = Script_HasArg((ScriptArgs *)(uintptr_t)(args), (int)(stackInt_cc));
      intValue3 = stackInt_cc;
    } while (byId != 0);
  }
  Script_SetSymbolContext((const char *)(uintptr_t)(string_Task_New_00539abc), (void *)(uintptr_t)(parent));
  stackUint_b4 = (double)stackInt_cc;
  aiStack_bc[0] = stackInt_cc;
  stackUintPtr_ac = &globalData_00567c74;
  ptrVal6 = aiStack_bc;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *out = *ptrVal6;
    ptrVal6 = ptrVal6 + 1;
    out = out + 1;
  }
  return 0;
}
