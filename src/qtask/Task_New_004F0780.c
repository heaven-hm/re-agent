/*
 * Project I.G.I. (2000) - decompiled function 004F0780
 *
 * Name      : Task_New_004F0780
 * Module    : qtask
 * Signature : uint32_t Task_New_004F0780(int32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified+disambiguated (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_New_004F0780(int32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t * ptrVal6;
  int32_t stackI_cc;
  int32_t stackI_c8;
  int32_t * piStack_c0;
  int32_t aiStack_bc [2];
  uint64_t stackU_b4;
  uint8_t * stackUPtr_ac;
  uint8_t stackArr_a4 [64];
  uint8_t stackArr_64 [100];

  if (globalData_0054dd16 == '\0') {
    Error_Show(string_Too_few_parameters_in_line_d_of_0054e03c,globalData_00a70c74,globalData_00a70c98);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  globalData_00a70c74 = Script_GetArgLine(arg3,0);
  stackI_c8 = Script_GetArgInt(arg3,0);
  Script_GetArgString(arg3,1,stackArr_64,100);
  stackI_cc = 3;
  Script_GetArgString(arg3,2,stackArr_a4,0x40);
  if (globalData_00a758bc == '\0') {
    uVal2 = TaskType_Find(stackArr_64,0);
    iVal3 = ((uint32_t (*)())Task_New_004F0780)(arg2,uVal2);
  }
  else {
    uVal2 = TaskType_Find(stackArr_64,0);
    iVal3 = Task_NewHead(arg2,uVal2);
    globalData_00a758bc = '\0';
  }
  if (globalData_00a758a8 == 0) {
    globalData_00a758a8 = iVal3;
  }
  Debug_Log(iVal3,stackArr_a4);
  if (-1 < stackI_c8) {
    iVal4 = Task_FindById(stackI_c8);
    if (iVal4 == 0) {
      Level_SetTaskId(stackI_c8,iVal3);
    }
    else {
      stackI_c8 = -1;
    }
  }
  uVal5 = Param_GetTableEvent();
  if ((&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)] != 0) {
    uVal5 = Param_GetTableEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])
              (iVal3,&piStack_c0);
    if (piStack_c0 != (int32_t *)0x0) {
      globalData_0054dd16 = 0;
      stackU_b4 = (double)((uint64_t)(((uint64_t)(globalData_00a70c74) << 32) | ((uint64_t)(globalData_00a70c98) & 0xFFFFFFFFULL)));
      aiStack_bc[0] = 3;
      aiStack_bc[1] = arg3;
      stackI_cc = 0;
      if (0 < *piStack_c0) {
        iVal4 = 0;
        do {
          iVal1 = piStack_c0[2];
          if ((*(uint8_t *)(iVal1 + 0xc + iVal4) & 1) != 0) {
            iVal1 = *(int32_t *)(iVal1 + iVal4);
            uVal2 = ParamOp_Parse(aiStack_bc);
            ParamType_Call(iVal3 + iVal1,*(uint32_t *)(piStack_c0[2] + 4 + iVal4),uVal2);
          }
          stackI_cc = stackI_cc + 1;
          iVal4 = iVal4 + 0x10;
        } while (stackI_cc < *piStack_c0);
      }
      stackI_cc = aiStack_bc[0];
    }
  }
  globalData_0054dd16 = 1;
  if (-1 < stackI_c8) {
    iVal4 = Level_GetActivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])(iVal3);
    }
  }
  iVal4 = Level_GetUnusedNewTaskEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])(iVal3);
  }
  Script_SetSymbolContext(string_Task_New_00539abc,iVal3);
  iVal4 = Script_HasArg(arg3,stackI_cc);
  iVal3 = stackI_cc;
  if (iVal4 != 0) {
    do {
      stackI_cc = iVal3 + 1;
      Script_GetArgInt(arg3,iVal3);
      iVal4 = Script_HasArg(arg3,stackI_cc);
      iVal3 = stackI_cc;
    } while (iVal4 != 0);
  }
  Script_SetSymbolContext(string_Task_New_00539abc,arg2);
  stackU_b4 = (double)stackI_cc;
  aiStack_bc[0] = stackI_cc;
  stackUPtr_ac = &globalData_00567c74;
  ptrVal6 = aiStack_bc;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *arg1 = *ptrVal6;
    ptrVal6 = ptrVal6 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
