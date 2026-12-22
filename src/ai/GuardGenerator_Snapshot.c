/*
 * Project I.G.I. (2000) - decompiled function 00488220
 *
 * Name      : GuardGenerator_Snapshot
 * Module    : ai
 * Signature : void GuardGenerator_Snapshot(GuardGenerator * guardGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardGenerator_Snapshot(GuardGenerator * guardGenerator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(guardGenerator));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t tableEvent;
  int32_t intValue4;
  uint32_t alloc;
  int32_t intValue6;
  int32_t * ptrVal7;
  int32_t * localVar_14;
  int32_t localVar_10;
  int32_t stackInt_c;
  int32_t stackInt_8;
  uint32_t stackUint_4;

  localVar_10 = 0;
  ptrVal7 = *(int32_t **)(group + 8);
  intValue6 = localVar_10;
  if (**(int32_t **)(group + 8) != 0) {
joined_r0x00488243:
    ptrVal2 = ptrVal7;
    localVar_10 = intValue6;
    if (ptrVal2 != (int32_t *)0x0) {
      localVar_14 = (int32_t *)0x0;
      tableEvent = Param_GetTableEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(tableEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal2 + 7)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(tableEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal2 + 7)])
                  (ptrVal2,&localVar_14);
      }
      if (localVar_14 != (int32_t *)0x0) goto code_r0x00488295;
      goto label_0048836e;
    }
  }
label_004883a2:
  Task_Delete((Task *)(uintptr_t)(-(uint32_t)(**(int32_t **)(group + 8) != 0) & (uint32_t)*(int32_t **)(group + 8)));
  return;
code_r0x00488295:
  intValue4 = GuardTemplate_New((GuardTemplate *)(uintptr_t)(intValue6), (Task *)(uintptr_t)(ptrVal2));
  if (intValue6 == 0) {
    *(int32_t *)(group + 0x7c) = intValue4;
  }
  *(int32_t **)(intValue4 + 0x24) = localVar_14;
  alloc = Mem_Alloc(*localVar_14 << 2,4);
  *(uint32_t *)(intValue4 + 0x28) = alloc;
  ptrVal7 = *(int32_t **)(intValue4 + 0x24);
  intValue6 = 0;
  if (0 < *ptrVal7) {
    stackInt_c = 0;
    do {
      ptrVal7 = (int32_t *)(ptrVal7[2] + stackInt_c);
      intValue1 = *ptrVal7;
      alloc = ParamOp_Size(&stackInt_8);
      ParamType_Call(intValue1 + (int32_t)ptrVal2,ptrVal7[1],alloc);
      if (stackInt_8 != 0) {
        alloc = Mem_Alloc(stackInt_8,4);
        *(uint32_t *)(*(int32_t *)(intValue4 + 0x28) + intValue6 * 4) = alloc;
        stackUint_4 = *(uint32_t *)(*(int32_t *)(intValue4 + 0x28) + intValue6 * 4);
        alloc = ParamOp_Copy(&stackUint_4);
        ParamType_Call(intValue1 + (int32_t)ptrVal2,ptrVal7[1],alloc);
      }
      ptrVal7 = *(int32_t **)(intValue4 + 0x24);
      intValue6 = intValue6 + 1;
      stackInt_c = stackInt_c + 0x10;
    } while (intValue6 < *ptrVal7);
  }
  ptrVal7 = (int32_t *)ptrVal2[2];
  if ((*ptrVal7 == 0) || (intValue6 = intValue4, ptrVal7 == (int32_t *)0x0)) {
label_0048836e:
    ptrVal7 = (int32_t *)*ptrVal2;
    if ((ptrVal7 == (int32_t *)0x0) || (intValue6 = localVar_10, *ptrVal7 == 0)) {
      if (((int32_t *)ptrVal2[5])[5] == group) goto label_004883a2;
      ptrVal7 = (int32_t *)ptrVal2[5];
      intValue6 = *(int32_t *)(localVar_10 + 0x14);
    }
  }
  goto joined_r0x00488243;

}
