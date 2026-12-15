/*
 * Project I.G.I. (2000) - decompiled function 004E9110
 *
 * Name      : FadeOut_Draw
 * Module    : fadeout
 * Signature : void FadeOut_Draw(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4,int32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

void FadeOut_Draw(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4,int32_t parameter5)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int16_t localValue_8;

  unsignedValue5 = (0xff - parameter5) / 2;
  if ((((unsignedValue5 != 0) || (parameter2 != 0)) || (parameter3 != 0)) || (parameter4 != 0)) {
    Scene_Select(parameter1 + 0x30,1);
    if (unsignedValue5 != 0) {
      floatValue1 = (float)(unsignedValue5 & 0xff);
      localValue_8 = (int16_t)(int64_t)ROUND(*(float *)(parameter1 + 0x54));
      integerValue3 = (int32_t)localValue_8;
      localValue_8 = (int16_t)(int64_t)ROUND(*(float *)(parameter1 + 0x50));
      integerValue4 = (int32_t)localValue_8;
      localValue_8 = (int16_t)(int64_t)ROUND(*(float *)(parameter1 + 0x4c));
      integerValue2 = (int32_t)localValue_8;
      localValue_8 = (int16_t)(int64_t)ROUND(*(float *)(parameter1 + 0x48));
      Draw_Rect((float)(int32_t)localValue_8,(float)integerValue2,(float)integerValue4,(float)integerValue3,floatValue1,floatValue1,floatValue1,0x10,0)
      ;
    }
    if (((parameter2 != 0) || (parameter3 != 0)) || (parameter4 != 0)) {
      localValue_8 = (int16_t)(int64_t)ROUND(*(float *)(parameter1 + 0x54));
      integerValue4 = (int32_t)localValue_8;
      localValue_8 = (int16_t)(int64_t)ROUND(*(float *)(parameter1 + 0x50));
      integerValue2 = (int32_t)localValue_8;
      localValue_8 = (int16_t)(int64_t)ROUND(*(float *)(parameter1 + 0x4c));
      integerValue3 = (int32_t)localValue_8;
      localValue_8 = (int16_t)(int64_t)ROUND(*(float *)(parameter1 + 0x48));
      Draw_Rect((float)(int32_t)localValue_8,(float)integerValue3,(float)integerValue2,(float)integerValue4,(float)(parameter2 & 0xff),
                (float)(parameter3 & 0xff),(float)(parameter4 & 0xff),8,0);
    }
    AnimSound_LoadParameters();
  }
  return;
}
