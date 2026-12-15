/*
 * Project I.G.I. (2000) - decompiled function 00403E60
 *
 * Name      : GOSoundSpeech
 * Module    : misc
 * Signature : uint32_t GOSoundSpeech(uint32_t * out, uint32_t data, uint32_t args)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t GOSoundSpeech(uint32_t * out, uint32_t data, uint32_t args)
{
  uint8_t argInt;
  int32_t intValue2;
  uint8_t ** uintPtrPtr3;
  long double argReal;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt(args,0);
  (&globalData_00bc2056)[globalData_00bc2380 * 0x564] = argInt;
  argReal = (long double)Script_GetArgReal(args,1);
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  *(float *)(&globalData_00bc2050 + globalData_00bc2380 * 0x564) = (float)argReal;
  uintPtrPtr3 = stackPtrArray_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return 0;
}
