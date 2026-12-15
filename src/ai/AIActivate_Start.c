/*
 * Project I.G.I. (2000) - decompiled function 0048E620
 *
 * Name      : AIActivate_Start
 * Module    : ai
 * Signature : uint32_t AIActivate_Start(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIActivate_Start(int32_t *arg1, int32_t arg2)
{
  bool bVal1;
  int32_t * ptrVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t local_4;

  ptrVal2 = arg1;
  iVal6 = *(int32_t *)(arg2 + 0x28);
  *(CodePointer **)(arg2 + 0x18) = AIActivate_Update;
  *(CodePointer **)(arg2 + 0x20) = AIActivate_End;
  bVal1 = false;
  local_4 = 0;
  if (*(int32_t *)(iVal6 + 8) == arg1[0xeb0]) {
    local_4 = Task_FindById(arg1[0xeb1]);
    if (local_4 == 0) {
      Warning_Show(string_Level_QTask_ID_d_not_defined_00541bb8,ptrVal2[0xeb1]);
      *(uint32_t *)(iVal6 + 0xc) = 0xffffffff;
      return;
    }
    bVal1 = true;
  }
  iVal4 = Task_FindById(*(uint32_t *)(iVal6 + 8));
  if (iVal4 == 0) {
    Warning_Show(string_Level_QTask_ID_d_not_defined_00541bb8,*(uint32_t *)(iVal6 + 8));
    *(uint32_t *)(iVal6 + 0xc) = 0xffffffff;
    return;
  }
  *(uint32_t *)(iVal6 + 0xc) = 0xffffffff;
  *(uint32_t *)(iVal6 + 0x10) = 0xffffffff;
  cVal3 = AIClaim_IsClaimed(iVal4);
  if (cVal3 == '\0') {
    if ((bVal1) && (cVal3 = AIClaim_IsClaimed(local_4), cVal3 != '\0')) {
      return;
    }
    uVal5 = RigidDynCubeObj_GetType();
    cVal3 = TaskType_IsA(*(uint16_t *)(iVal4 + 0x1c),uVal5);
    if ((cVal3 != '\0') &&
       (AIGraph_FindNearest(&arg1,ptrVal2[0xedb],iVal4 + 0x20), arg1 != (int32_t *)0x0)) {
      arg2 = -1;
      cVal3 = AIGraph_Search(ptrVal2,arg1,10,AIActivate_Check,&arg2);
      if (cVal3 != '\0') {
        if (*arg1 == arg2) {
          *(int32_t *)(iVal6 + 0xc) = arg2;
        }
        else {
          *(int32_t *)(iVal6 + 0xc) = *arg1;
          *(int32_t *)(iVal6 + 0x10) = arg2;
        }
      }
      iVal6 = AIClaim_Set(iVal4,1);
      ptrVal2[0xeac] = iVal6;
      if (bVal1) {
        iVal6 = AIClaim_Set(local_4,1);
        ptrVal2[0xead] = iVal6;
      }
    }
  }
  return;
}
