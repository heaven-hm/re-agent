/*
 * Project I.G.I. (2000) - decompiled function 004874E0
 *
 * Name      : ConditionalContainer_Run
 * Module    : sound
 * Signature : void ConditionalContainer_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalContainer_Run(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  char characterValue4;
  char characterValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  long double floatValue9;
  uint64_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_4;

  integerValue3 = parameter1;
  characterValue5 = *(char *)(parameter1 + 0x110);
  integerValue1 = parameter1 + 0x20;
  characterValue4 = VarString_HasExpr(integerValue1);
  if (characterValue4 != '\0') {
    floatValue9 = (long double)VarString_EvalReal(integerValue1,integerValue3);
    stackUnsignedValue_c = (uint64_t)ROUND(floatValue9);
    *(uint8_t *)(integerValue3 + 0x110) = (uint8_t)stackUnsignedValue_c;
  }
  if ((*(char *)(integerValue3 + 0x110) == '\0') && (characterValue5 == '\0')) {
    if (*(char *)(integerValue3 + 0x112) != '\0') {
      parameter1 = Game_GetWorld();
      unsignedPointer8 = *(uint32_t **)(integerValue3 + 8);
      if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
        do {
          pointerValue2 = (int32_t *)*unsignedPointer8;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue6 = 0;
          }
          else {
            unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue6 = World_GetEvent1();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]])
                      (unsignedPointer8,&parameter1);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer8 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer8 != (uint32_t *)0x0);
      }
      *(uint8_t *)(integerValue3 + 0x112) = 0;
    }
  }
  else {
    if (*(char *)(integerValue3 + 0x112) == '\0') {
      stackUnsignedValue_c = stackUnsignedValue_c & 0xffffffff00000000;
      unsignedValue7 = Game_GetWorld();
      unsignedPointer8 = *(uint32_t **)(integerValue3 + 8);
      stackUnsignedValue_c = ((uint64_t)(((uint64_t)(unsignedValue7) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_c) & 0xFFFFFFFFULL)));
      stackUnsignedValue_4 = 2;
      if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
        do {
          pointerValue2 = (int32_t *)*unsignedPointer8;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue6 = 0;
          }
          else {
            unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue6 = World_GetEvent0();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]])
                      (unsignedPointer8,&stackUnsignedValue_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer8 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer8 != (uint32_t *)0x0);
      }
      *(uint8_t *)(integerValue3 + 0x112) = 1;
    }
    unsignedPointer8 = *(uint32_t **)(integerValue3 + 8);
    if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
      do {
        pointerValue2 = (int32_t *)*unsignedPointer8;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue6 = 0;
        }
        else {
          unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer8[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer8[7] * 4))(unsignedPointer8);
        }
        unsignedPointer8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (unsignedPointer8 != (uint32_t *)0x0);
    }
  }
  if (*(char *)(integerValue3 + 0x110) != '\0') {
    if (characterValue5 == '\0') {
      characterValue5 = VarString_HasExpr(integerValue3 + 0x70);
      if (characterValue5 == '\0') {
        return;
      }
      VarString_EvalReal(integerValue3 + 0x70,integerValue3);
      return;
    }
    if (*(char *)(integerValue3 + 0x110) != '\0') {
      return;
    }
  }
  if (characterValue5 != '\0') {
    characterValue5 = VarString_HasExpr(integerValue3 + 0xc0);
    if (characterValue5 != '\0') {
      VarString_EvalReal(integerValue3 + 0xc0,integerValue3);
    }
  }
  return;
}
