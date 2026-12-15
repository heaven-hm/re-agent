/*
 * Project I.G.I. (2000) - decompiled function 0047E820
 *
 * Name      : FlashBang_Run
 * Module    : flashbang
 * Signature : void FlashBang_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

void FlashBang_Run(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  long double floatValue8;
  uint32_t stackUnsignedValue_40;
  uint32_t stackUnsignedValue_3c;
  float stackFloatValue_38;
  uint32_t stackArray_34 [6];
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t *stackUnsignedPointer_c;
  int32_t stackIntegerValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue2 = parameter1;
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x20);
  parameter1 = 3;
  do {
    stackUnsignedValue_40 = 0;
    unsignedPointer5 = unsignedPointer1;
    unsignedPointer6 = stackArray_34;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer6 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    stackUnsignedValue_3c = 0;
    stackFloatValue_38 = 0.0;
    unsignedValue3 = Game_GetRandom();
    floatValue7 = (long double)Random_Float(unsignedValue3);
    stackFloatValue_38 = (float)((floatValue7 + (long double)1.0) * (long double)1.5 * (long double)4.096e+06 *
                       (long double)9.259259e-06);
    unsignedValue3 = Game_GetRandom();
    floatValue7 = (long double)Random_Float(unsignedValue3);
    unsignedValue3 = Game_GetRandom();
    floatValue8 = (long double)Random_Float(unsignedValue3);
    Particle2D_Add(*(uint32_t *)(integerValue2 + 0x38),stackArray_34,&stackUnsignedValue_40,
                   (float)((floatValue7 + (long double)1.0) * (long double)0.25),
                   (float)(((floatValue8 - (long double)0.5) + (floatValue8 - (long double)0.5)) * (long double)0.043633234
                          + (long double)0.020362176),0,0x3f800000,0x5a,0x1e);
    parameter1 = parameter1 + -1;
  } while (parameter1 != 0);
  unsignedValue3 = Script_FormatString(string_explo_flash_00540930);
  integerValue4 = Sound_Play(unsignedValue3);
  if (integerValue4 != 0) {
    Sound_SetPos(integerValue4,unsignedPointer1);
  }
  stackUnsignedValue_1c = 0x13;
  stackUnsignedValue_18 = 0xffffffff;
  stackUnsignedValue_14 = 3;
  stackUnsignedValue_10 = 0x47200000;
  stackUnsignedValue_4 = 0;
  stackIntegerValue_8 = integerValue2;
  stackUnsignedPointer_c = unsignedPointer1;
  AI_EventBroadcast(&stackUnsignedValue_1c);
  QTask_FindType(integerValue2);
  return;
}
