/*
 * Project I.G.I. (2000) - decompiled function 0047E9A0
 *
 * Name      : FlashBang_Explode
 * Module    : flashbang
 * Signature : int32_t FlashBang_Explode(int32_t *parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

int32_t FlashBang_Explode(int32_t *parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t *localValue_10;
  uint32_t localValue_c;
  int32_t stackIntegerValue_8;
  uint32_t stackUnsignedValue_4;

  unsignedValue3 = Script_FormatString(globalData_005c1144,0);
  integerValue4 = Object_Create(unsignedValue3);
  localValue_10 = parameter1;
  *(uint32_t *)(integerValue4 + 0x40) = parameter3;
  *(uint32_t *)(integerValue4 + 0x3c) = parameter4;
  pointerValue5 = (int32_t *)(integerValue4 + 0x20);
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *pointerValue5 = *parameter1;
    parameter1 = parameter1 + 1;
    pointerValue5 = pointerValue5 + 1;
  }
  localValue_c = parameter3;
  integerValue8 = 0;
  pointerValue5 = (int32_t *)Human_GetList();
  if (0 < *pointerValue5) {
    integerValue9 = 8;
    do {
      integerValue6 = Human_GetList();
      unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue6 + integerValue9) + 0x1c);
      unsignedValue7 = FlashBang_GetEvent();
      codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue7 & 0xff) * 0x180];
      integerValue6 = Human_GetList(&localValue_10);
      (*codePointer2)(*(uint32_t *)(integerValue6 + integerValue9));
      integerValue8 = integerValue8 + 1;
      integerValue9 = integerValue9 + 4;
      pointerValue5 = (int32_t *)Human_GetList();
    } while (integerValue8 < *pointerValue5);
  }
  if (((parameter2 != (int32_t *)0x0) && (*parameter2 != 0)) &&
     (unsignedValue7 = BulletHole_GetEvent(),
     (&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*parameter2 + 0x1c)] != 0)) {
    localValue_10 = parameter2;
    integerValue8 = *parameter2;
    stackIntegerValue_8 = globalData_005c1148 + 0x18;
    localValue_c = 0;
    stackUnsignedValue_4 = 0x45000000;
    unsignedValue7 = BulletHole_GetEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c)])
              (integerValue8,&localValue_10);
  }
  return integerValue4;
}
