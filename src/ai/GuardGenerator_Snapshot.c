/*
 * Project I.G.I. (2000) - decompiled function 00488220
 *
 * Name      : GuardGenerator_Snapshot
 * Module    : ai
 * Signature : uint32_t GuardGenerator_Snapshot(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t GuardGenerator_Snapshot(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t * ptrVal7;
  int32_t * local_14;
  int32_t local_10;
  int32_t stackI_c;
  int32_t stackI_8;
  uint32_t stackU_4;

  local_10 = 0;
  ptrVal7 = *(int32_t **)(arg1 + 8);
  iVal6 = local_10;
  if (**(int32_t **)(arg1 + 8) != 0) {
joined_r0x00488243:
    ptrVal2 = ptrVal7;
    local_10 = iVal6;
    if (ptrVal2 != (int32_t *)0x0) {
      local_14 = (int32_t *)0x0;
      uVal3 = Param_GetTableEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal2 + 7)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal2 + 7)])
                  (ptrVal2,&local_14);
      }
      if (local_14 != (int32_t *)0x0) goto code_r0x00488295;
      goto label_0048836e;
    }
  }
label_004883a2:
  QTask_FindType(-(uint32_t)(**(int32_t **)(arg1 + 8) != 0) & (uint32_t)*(int32_t **)(arg1 + 8));
  return;
code_r0x00488295:
  iVal4 = GuardTemplate_New(iVal6,ptrVal2);
  if (iVal6 == 0) {
    *(int32_t *)(arg1 + 0x7c) = iVal4;
  }
  *(int32_t **)(iVal4 + 0x24) = local_14;
  uVal5 = Mem_Alloc(*local_14 << 2,4);
  *(uint32_t *)(iVal4 + 0x28) = uVal5;
  ptrVal7 = *(int32_t **)(iVal4 + 0x24);
  iVal6 = 0;
  if (0 < *ptrVal7) {
    stackI_c = 0;
    do {
      ptrVal7 = (int32_t *)(ptrVal7[2] + stackI_c);
      iVal1 = *ptrVal7;
      uVal5 = ParamOp_Size(&stackI_8);
      ParamType_Call(iVal1 + (int32_t)ptrVal2,ptrVal7[1],uVal5);
      if (stackI_8 != 0) {
        uVal5 = Mem_Alloc(stackI_8,4);
        *(uint32_t *)(*(int32_t *)(iVal4 + 0x28) + iVal6 * 4) = uVal5;
        stackU_4 = *(uint32_t *)(*(int32_t *)(iVal4 + 0x28) + iVal6 * 4);
        uVal5 = ParamOp_Copy(&stackU_4);
        ParamType_Call(iVal1 + (int32_t)ptrVal2,ptrVal7[1],uVal5);
      }
      ptrVal7 = *(int32_t **)(iVal4 + 0x24);
      iVal6 = iVal6 + 1;
      stackI_c = stackI_c + 0x10;
    } while (iVal6 < *ptrVal7);
  }
  ptrVal7 = (int32_t *)ptrVal2[2];
  if ((*ptrVal7 == 0) || (iVal6 = iVal4, ptrVal7 == (int32_t *)0x0)) {
label_0048836e:
    ptrVal7 = (int32_t *)*ptrVal2;
    if ((ptrVal7 == (int32_t *)0x0) || (iVal6 = local_10, *ptrVal7 == 0)) {
      if (((int32_t *)ptrVal2[5])[5] == arg1) goto label_004883a2;
      ptrVal7 = (int32_t *)ptrVal2[5];
      iVal6 = *(int32_t *)(local_10 + 0x14);
    }
  }
  goto joined_r0x00488243;
}
