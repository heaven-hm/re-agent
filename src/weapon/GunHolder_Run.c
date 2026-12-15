/*
 * Project I.G.I. (2000) - decompiled function 0046E5B0
 *
 * Name      : GunHolder_Run
 * Module    : weapon
 * Signature : void GunHolder_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunHolder_Run(int32_t parameter1)
{
  char characterValue1;
  int32_t *pointerValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  long double floatValue10;
  uint64_t stackUnsignedValue_c;
  int32_t stackIntegerValue_4;

  characterValue1 = *(char *)(parameter1 + 0x2698);
  characterValue3 = VarString_HasExpr(parameter1 + 0x2644);
  if (characterValue3 != '\0') {
    floatValue10 = (long double)VarString_EvalReal(parameter1 + 0x2644,parameter1);
    stackUnsignedValue_c = (int64_t)ROUND(floatValue10);
    *(uint32_t *)(parameter1 + 0x2694) = (uint32_t)stackUnsignedValue_c;
  }
  characterValue3 = VarString_HasExpr(parameter1 + 0x25f4);
  if (characterValue3 != '\0') {
    floatValue10 = (long double)VarString_EvalReal(parameter1 + 0x25f4,parameter1);
    stackUnsignedValue_c = (int64_t)ROUND(floatValue10);
    *(uint8_t *)(parameter1 + 0x2698) = (uint8_t)stackUnsignedValue_c;
  }
  if (*(char *)(parameter1 + 0x2698) == '\0') {
    if (characterValue1 != '\0') {
      AIDetection_RemoveRefs(parameter1 + 0x168);
      unsignedValue4 = Human_GetMaskType(4,8);
      AIDetector_Init(parameter1 + 0x168,1,4,unsignedValue4);
    }
  }
  else {
    unsignedPointer8 = (uint32_t *)(parameter1 + 0x20);
    unsignedPointer9 = (uint32_t *)(parameter1 + 0xf0);
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    unsignedPointer8 = (uint32_t *)(parameter1 + 0x70);
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x108);
    for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    *(uint8_t *)(parameter1 + 0x160) = 0;
    AIDetector_Update(parameter1 + 0x168,(uint32_t *)(parameter1 + 0xf0),parameter1,
                       *(uint32_t *)(parameter1 + 0x2694));
  }
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer7;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  integerValue6 = *(int32_t *)(parameter1 + 0xe8);
  if (integerValue6 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c) * 4))(integerValue6);
    stackUnsignedValue_c = ((uint64_t)(((uint64_t)(parameter1 + 0x70) << 32) | ((uint64_t)(parameter1 + 0x20) & 0xFFFFFFFFULL)));
    stackIntegerValue_4 = parameter1;
    unsignedPointer7 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
    if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
      do {
        pointerValue2 = (int32_t *)*unsignedPointer7;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue5 = 0;
        }
        else {
          unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue5 = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])
                    (unsignedPointer7,&stackUnsignedValue_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer7 != (uint32_t *)0x0);
    }
  }
  return;
}
