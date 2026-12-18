/*
 * Project I.G.I. (2000) - decompiled function 004E9110
 *
 * Name      : FadeOut_Draw
 * Module    : fadeout
 * Signature : void FadeOut_Draw(FadeOut * fadeOut, int intValue, int intValue5, int intValue6, int intValue7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

void FadeOut_Draw(FadeOut * fadeOut, int intValue, int intValue5, int intValue6, int intValue7)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(fadeOut));
  uint32_t result = (uint32_t)(intValue);
  uint32_t group = (uint32_t)(intValue5);
  uint32_t valueB = (uint32_t)(intValue6);
  int32_t alpha = (int32_t)(intValue7);
  float floatValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int16_t localVar_8;

  uintValue5 = (0xff - alpha) / 2;
  if ((((uintValue5 != 0) || (result != 0)) || (group != 0)) || (valueB != 0)) {
    Scene_Select((Scene *)(uintptr_t)(filePtr + 0x30), (int)(1));
    if (uintValue5 != 0) {
      floatValue1 = (float)(uintValue5 & 0xff);
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x54));
      intValue3 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x50));
      intValue4 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x4c));
      intValue2 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x48));
      Draw_Rect((float)((float)(int32_t)localVar_8), (float)((float)intValue2), (float)((float)intValue4), (float)((float)intValue3), (float)(floatValue1), (float)(floatValue1), (float)(floatValue1), (int)(0x10), (int)(0))
      ;
    }
    if (((result != 0) || (group != 0)) || (valueB != 0)) {
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x54));
      intValue4 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x50));
      intValue2 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x4c));
      intValue3 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x48));
      Draw_Rect((float)((float)(int32_t)localVar_8), (float)((float)intValue3), (float)((float)intValue2), (float)((float)intValue4), (float)((float)(result & 0xff)), (float)((float)(group & 0xff)), (float)((float)(valueB & 0xff)), (int)(8), (int)(0));
    }
    Debug_Log();
  }
  return;

}
