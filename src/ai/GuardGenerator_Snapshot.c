/*
 * Project I.G.I. (2000) - decompiled function 00488220
 *
 * Name      : GuardGenerator_Snapshot
 * Module    : ai
 * Signature : void GuardGenerator_Snapshot(int32_t parameter1)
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

void GuardGenerator_Snapshot(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;
  int32_t *localValue_14;
  int32_t localValue_10;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;
  uint32_t stackUnsignedValue_4;

  localValue_10 = 0;
  pointerValue7 = *(int32_t **)(parameter1 + 8);
  integerValue6 = localValue_10;
  if (**(int32_t **)(parameter1 + 8) != 0) {
joined_r0x00488243:
    pointerValue2 = pointerValue7;
    localValue_10 = integerValue6;
    if (pointerValue2 != (int32_t *)0x0) {
      localValue_14 = (int32_t *)0x0;
      unsignedValue3 = Param_GetTableEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(pointerValue2 + 7)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(pointerValue2 + 7)])
                  (pointerValue2,&localValue_14);
      }
      if (localValue_14 != (int32_t *)0x0) goto code_r0x00488295;
      goto label_0048836e;
    }
  }
label_004883a2:
  QTask_FindType(-(uint32_t)(**(int32_t **)(parameter1 + 8) != 0) & (uint32_t)*(int32_t **)(parameter1 + 8));
  return;
code_r0x00488295:
  integerValue4 = GuardTemplate_New(integerValue6,pointerValue2);
  if (integerValue6 == 0) {
    *(int32_t *)(parameter1 + 0x7c) = integerValue4;
  }
  *(int32_t **)(integerValue4 + 0x24) = localValue_14;
  unsignedValue5 = Mem_Alloc(*localValue_14 << 2,4);
  *(uint32_t *)(integerValue4 + 0x28) = unsignedValue5;
  pointerValue7 = *(int32_t **)(integerValue4 + 0x24);
  integerValue6 = 0;
  if (0 < *pointerValue7) {
    stackIntegerValue_c = 0;
    do {
      pointerValue7 = (int32_t *)(pointerValue7[2] + stackIntegerValue_c);
      integerValue1 = *pointerValue7;
      unsignedValue5 = ParamOp_Size(&stackIntegerValue_8);
      ParamType_Call(integerValue1 + (int32_t)pointerValue2,pointerValue7[1],unsignedValue5);
      if (stackIntegerValue_8 != 0) {
        unsignedValue5 = Mem_Alloc(stackIntegerValue_8,4);
        *(uint32_t *)(*(int32_t *)(integerValue4 + 0x28) + integerValue6 * 4) = unsignedValue5;
        stackUnsignedValue_4 = *(uint32_t *)(*(int32_t *)(integerValue4 + 0x28) + integerValue6 * 4);
        unsignedValue5 = ParamOp_Copy(&stackUnsignedValue_4);
        ParamType_Call(integerValue1 + (int32_t)pointerValue2,pointerValue7[1],unsignedValue5);
      }
      pointerValue7 = *(int32_t **)(integerValue4 + 0x24);
      integerValue6 = integerValue6 + 1;
      stackIntegerValue_c = stackIntegerValue_c + 0x10;
    } while (integerValue6 < *pointerValue7);
  }
  pointerValue7 = (int32_t *)pointerValue2[2];
  if ((*pointerValue7 == 0) || (integerValue6 = integerValue4, pointerValue7 == (int32_t *)0x0)) {
label_0048836e:
    pointerValue7 = (int32_t *)*pointerValue2;
    if ((pointerValue7 == (int32_t *)0x0) || (integerValue6 = localValue_10, *pointerValue7 == 0)) {
      if (((int32_t *)pointerValue2[5])[5] == parameter1) goto label_004883a2;
      pointerValue7 = (int32_t *)pointerValue2[5];
      integerValue6 = *(int32_t *)(localValue_10 + 0x14);
    }
  }
  goto joined_r0x00488243;
}
