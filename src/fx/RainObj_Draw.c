/*
 * Project I.G.I. (2000) - decompiled function 004F7630
 *
 * Name      : RainObj_Draw
 * Module    : fx
 * Signature : void RainObj_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_Draw(int32_t parameter1)
{
  int32_t integerValue1;
  float *floatPointer2;
  uint32_t *unsignedPointer3;
  double *doublePointer4;
  int32_t localValue_58;
  int32_t localValue_54;
  int32_t localValue_50;
  int32_t localValue_4c;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  integerValue1 = *(int32_t *)(parameter1 + 0xc);
  localValue_4c = 7;
  localValue_44 = *(float *)(integerValue1 + 0x2c60) * 0.007874016;
  doublePointer4 = (double *)(integerValue1 + 0x70);
  localValue_40 = *(float *)(integerValue1 + 0x2c64) * 0.007874016;
  localValue_3c = *(float *)(integerValue1 + 0x2c68) * 0.007874016;
  do {
    localValue_50 = 7;
    do {
      localValue_54 = 7;
      do {
        if ((*(int32_t *)((int32_t)doublePointer4 + 0x14) != 0) && (localValue_58 = 0, 0 < *(int32_t *)(integerValue1 + 0x2ca8))) {
          unsignedPointer3 = (uint32_t *)(integerValue1 + 0x2b4c);
          do {
            floatPointer2 = (float *)*unsignedPointer3;
            localValue_20 = (double)(*floatPointer2 + (float)doublePointer4[-1]);
            localValue_18 = (double)floatPointer2[1] + *doublePointer4;
            localValue_10 = (double)(floatPointer2[2] + (float)doublePointer4[1]);
            localValue_38 = (double)((floatPointer2[6] + *floatPointer2 + (float)doublePointer4[-1]) -
                               *(float *)(integerValue1 + 0x2c54));
            localValue_30 = (double)((floatPointer2[7] + (float)((double)floatPointer2[1] + *doublePointer4)) -
                               *(float *)(integerValue1 + 0x2c58));
            localValue_28 = (double)((floatPointer2[8] + floatPointer2[2] + (float)doublePointer4[1]) -
                               *(float *)(integerValue1 + 0x2c5c));
            SoundSys_LoadSoundDef
                      (&localValue_20,&localValue_38,&localValue_44,0,&localValue_44,floatPointer2[9] * *(float *)(doublePointer4 + 2))
            ;
            localValue_58 = localValue_58 + 1;
            unsignedPointer3 = unsignedPointer3 + 1;
          } while (localValue_58 < *(int32_t *)(integerValue1 + 0x2ca8));
        }
        doublePointer4 = doublePointer4 + 4;
        localValue_54 = localValue_54 + -1;
      } while (localValue_54 != 0);
      localValue_50 = localValue_50 + -1;
    } while (localValue_50 != 0);
    localValue_4c = localValue_4c + -1;
  } while (localValue_4c != 0);
  return;
}
