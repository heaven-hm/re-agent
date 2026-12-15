/*
 * Project I.G.I. (2000) - decompiled function 004FD020
 *
 * Name      : Particle2D_Draw
 * Module    : fx
 * Signature : uint32_t Particle2D_Draw(double arg1)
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

uint32_t Particle2D_Draw(double arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  uint32_t uVal4;
  float fVal5;
  float fVal6;
  int32_t iVal7;
  float fVal8;
  float fVal9;
  long double fVal10;
  long double fVal11;
  int32_t iVal12;
  uint32_t stackU_5c;
  int32_t stackI_58;
  float stackF_50;
  float stackF_4c;
  float stackF_48;
  float stackF_44;
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  float stackF_2c;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  fVal6 = arg1;
  stackF_c = 0.0;
  stackF_8 = 0.0;
  stackF_4 = 0.0;
  stackI_58 = 0;
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xdc)) <= 0.0) {
    fVal9 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xd0));
    fVal8 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xd4));
    stackF_10 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xd8));
  }
  else {
    Particle2D_GetLight(arg1,&stackF_c);
    fVal9 = stackF_c + *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd0));
    fVal8 = stackF_8 + *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd4));
    stackF_10 = stackF_4 + *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd8));
    if (fVal8 <= stackF_10) {
      fVal1 = stackF_10;
    }
    else {
      fVal1 = fVal8;
    }
    if (fVal9 <= fVal1) {
      if (fVal8 <= stackF_10) {
        fVal1 = stackF_10;
      }
      else {
        fVal1 = fVal8;
      }
    }
    else {
      fVal1 = fVal9;
    }
    if (1.0 <= fVal1) {
      if (fVal8 <= stackF_10) {
        fVal1 = stackF_10;
      }
      else {
        fVal1 = fVal8;
      }
      if (fVal9 <= fVal1) {
        if (fVal8 <= stackF_10) {
          fVal1 = stackF_10;
        }
        else {
          fVal1 = fVal8;
        }
      }
      else {
        fVal1 = fVal9;
      }
    }
    else {
      fVal1 = 1.0;
    }
    fVal1 = fVal1 * 0.007874016;
    fVal9 = fVal9 / fVal1;
    fVal8 = fVal8 / fVal1;
    stackF_10 = stackF_10 / fVal1;
    stackF_18 = fVal9;
    stackF_14 = fVal8;
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xf0)) != 0) {
    do {
      iVal7 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)fVal6 + 0x6c) + stackI_58 * 4));
      TransContext_Project(&stackF_48,&arg1,iVal7);
      if ((2048.0 < arg1) && (arg1 < *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xe0)))) {
        stackF_20 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xbc));
        stackF_1c = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xc0));
        if (*(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xe4)) != 0.0) {
          stackF_20 = stackF_20 * *(float *)(iVal7 + 0x3c);
          stackF_1c = stackF_1c * *(float *)(iVal7 + 0x3c);
        }
        TransContext_ScaleSize(&stackF_50,&stackF_20,arg1);
        if (stackF_50 < 0.5) {
          stackF_50 = 0.5;
        }
        if (stackF_4c < 0.5) {
          stackF_4c = 0.5;
        }
        if (*(float *)(iVal7 + 0x2c) == 0.0) {
          stackF_40 = stackF_48 - stackF_50;
          stackF_34 = stackF_44 - stackF_4c;
          stackF_38 = stackF_48 + stackF_50;
          stackF_24 = stackF_44 + stackF_4c;
          stackF_3c = stackF_24;
          stackF_30 = stackF_40;
          stackF_2c = stackF_34;
          stackF_28 = stackF_38;
        }
        else {
          fVal10 = (long double)fcos((long double)*(float *)(iVal7 + 0x38));
          fVal1 = (float)fVal10;
          fVal10 = (long double)fsin((long double)*(float *)(iVal7 + 0x38));
          fVal2 = (float)(-(long double)stackF_4c * fVal10);
          fVal5 = fVal1 * stackF_50;
          fVal11 = -(long double)stackF_4c * (long double)fVal1;
          fVal3 = (float)(-fVal10 * (long double)stackF_50);
          stackF_30 = stackF_48 + (fVal2 - fVal5);
          stackF_2c = stackF_44 + (float)(fVal11 - (long double)fVal3);
          stackF_38 = stackF_48 + fVal5 + fVal2;
          stackF_34 = stackF_44 + (float)((long double)fVal3 + fVal11);
          stackF_40 = stackF_48 + (float)(fVal10 * (long double)stackF_4c - (long double)fVal5);
          stackF_28 = (float)((long double)stackF_48 + fVal10 * (long double)stackF_4c + (long double)fVal5);
          stackF_24 = stackF_44 + fVal1 * stackF_4c + fVal3;
          stackF_3c = stackF_44 + (fVal1 * stackF_4c - fVal3);
        }
        uVal4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xe8));
        if (uVal4 != 0) {
          if ((uVal4 & 0x80000) == 0) {
            stackU_5c = 0x3f800000;
            fVal9 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd0)) * *(float *)(iVal7 + 0x30);
            fVal8 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd4)) * *(float *)(iVal7 + 0x30);
            stackF_10 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xd8)) * *(float *)(iVal7 + 0x30);
            stackF_18 = fVal9;
            stackF_14 = fVal8;
          }
          else {
            stackU_5c = *(uint32_t *)(iVal7 + 0x30);
          }
        }
        if (*(char *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xfc)) == '\0') {
          iVal7 = 0;
          iVal12 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x80));
        }
        else {
          iVal12 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0x80));
          iVal7 = *(uint8_t *)(*(int16_t *)(iVal7 + 0x28) + 0x10 + *(int32_t *)(iVal12 + 0xc)) - 1;
        }
        QVertex_DrawQuadEx(iVal12,stackF_30,stackF_2c,stackF_38,stackF_34,stackF_40,stackF_3c,
                            stackF_28,stackF_24,fVal9,fVal8,stackF_10,arg1,stackU_5c,iVal7,
                            uVal4 | 0x1000000,0);
      }
      stackI_58 = stackI_58 + 1;
    } while (stackI_58 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal6 + 0xf0)));
  }
  return;
}
