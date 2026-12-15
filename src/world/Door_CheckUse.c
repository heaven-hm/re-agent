/*
 * Project I.G.I. (2000) - decompiled function 00446B50
 *
 * Name      : Door_CheckUse
 * Module    : world
 * Signature : void Door_CheckUse(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_CheckUse(int32_t parameter1,int32_t parameter2)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  char characterValue4;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  double stackDoubleValue_20;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  characterValue4 = Door_IsLocked(parameter1);
  if (characterValue4 != '\0') {
    characterValue4 = Door_IsLocked(parameter1);
    if (characterValue4 == '\0') {
      return;
    }
    characterValue4 = Door_IsPickable(parameter1);
    if (characterValue4 == '\0') {
      return;
    }
  }
  WeaponType_UpdateAnim(&stackDoubleValue_48,parameter1,0);
  stackDoubleValue_48 = stackDoubleValue_48 + *(double *)(parameter1 + 0x20);
  stackDoubleValue_40 = stackDoubleValue_40 + *(double *)(parameter1 + 0x28);
  stackDoubleValue_38 = stackDoubleValue_38 + *(double *)(parameter1 + 0x30);
  doubleValue1 = *(double *)(parameter2 + 8) - stackDoubleValue_48;
  doubleValue3 = *(double *)(parameter2 + 0x10) - stackDoubleValue_40;
  doubleValue2 = *(double *)(parameter2 + 0x18) - stackDoubleValue_38;
  stackDoubleValue_30 = (double)*(float *)(parameter1 + 0x70) * doubleValue1 +
              (double)*(float *)(parameter1 + 0x88) * doubleValue2 +
              (double)*(float *)(parameter1 + 0x7c) * doubleValue3;
  stackDoubleValue_20 = (double)*(float *)(parameter1 + 0x78) * doubleValue1 +
              (double)*(float *)(parameter1 + 0x90) * doubleValue2 +
              (double)*(float *)(parameter1 + 0x84) * doubleValue3;
  if ((((-4096.0 < stackDoubleValue_30) && (stackDoubleValue_30 < 1843.2)) && (-4096.0 < stackDoubleValue_20)) &&
     (stackDoubleValue_20 < 4096.0)) {
    UseQuery_Consider(parameter2,parameter1,&stackDoubleValue_48);
    stackDoubleValue_10 = (double)(*(float *)(parameter1 + 0x7c) * (float)stackDoubleValue_30 +
                        *(float *)(parameter1 + 0x84) * (float)stackDoubleValue_20);
    stackDoubleValue_8 = (double)(*(float *)(parameter1 + 0x88) * (float)stackDoubleValue_30 +
                       *(float *)(parameter1 + 0x90) * (float)stackDoubleValue_20);
    stackDoubleValue_48 = (double)(*(float *)(parameter1 + 0x70) * (float)stackDoubleValue_30 +
                         *(float *)(parameter1 + 0x78) * (float)stackDoubleValue_20 + (float)stackDoubleValue_48);
    stackDoubleValue_40 = stackDoubleValue_10 + stackDoubleValue_40;
    stackDoubleValue_38 = stackDoubleValue_8 + stackDoubleValue_38;
    UseQuery_Consider(parameter2,parameter1,&stackDoubleValue_48);
  }
  return;
}
