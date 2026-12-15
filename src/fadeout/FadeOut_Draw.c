/*
 * Project I.G.I. (2000) - decompiled function 004E9110
 *
 * Name      : FadeOut_Draw
 * Module    : fadeout
 * Signature : uint32_t FadeOut_Draw(int32_t filePtr, uint32_t result, uint32_t group, uint32_t valueB, int32_t alpha)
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

uint32_t FadeOut_Draw(int32_t filePtr, uint32_t result, uint32_t group, uint32_t valueB, int32_t alpha)
{
  float floatValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int16_t localVar_8;

  uintValue5 = (0xff - alpha) / 2;
  if ((((uintValue5 != 0) || (result != 0)) || (group != 0)) || (valueB != 0)) {
    Scene_Select(filePtr + 0x30,1);
    if (uintValue5 != 0) {
      floatValue1 = (float)(uintValue5 & 0xff);
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x54));
      intValue3 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x50));
      intValue4 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x4c));
      intValue2 = (int32_t)localVar_8;
      localVar_8 = (int16_t)(int64_t)ROUND(*(float *)(filePtr + 0x48));
      Draw_Rect((float)(int32_t)localVar_8,(float)intValue2,(float)intValue4,(float)intValue3,floatValue1,floatValue1,floatValue1,0x10,0)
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
      Draw_Rect((float)(int32_t)localVar_8,(float)intValue3,(float)intValue2,(float)intValue4,(float)(result & 0xff),
                (float)(group & 0xff),(float)(valueB & 0xff),8,0);
    }
    Debug_Log();
  }
  return 0;
}
