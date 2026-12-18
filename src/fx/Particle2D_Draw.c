/*
 * Project I.G.I. (2000) - decompiled function 004FD020
 *
 * Name      : Particle2D_Draw
 * Module    : fx
 * Signature : void Particle2D_Draw(Particle2DTask * particle2DTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Draw(Particle2DTask * particle2DTask)
{
  double task = (double)igi_guest_addr((const void *)(particle2DTask));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t uintValue4;
  float floatValue5;
  float floatValue6;
  int32_t intValue7;
  float floatValue8;
  float floatValue9;
  long double floatValue10;
  long double floatValue11;
  int32_t intValue12;
  uint32_t stackUint_5c;
  int32_t stackInt_58;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  floatValue6 = task;
  stackFloat_c = 0.0;
  stackFloat_8 = 0.0;
  stackFloat_4 = 0.0;
  stackInt_58 = 0;
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0xdc)) <= 0.0) {
    floatValue9 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0xd0));
    floatValue8 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0xd4));
    stackFloat_10 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0xd8));
  }
  else {
    Particle2D_GetLight((Particle2DTask *)(uintptr_t)(task), (float *)(uintptr_t)(&stackFloat_c));
    floatValue9 = stackFloat_c + *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd0));
    floatValue8 = stackFloat_8 + *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd4));
    stackFloat_10 = stackFloat_4 + *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd8));
    if (floatValue8 <= stackFloat_10) {
      floatValue1 = stackFloat_10;
    }
    else {
      floatValue1 = floatValue8;
    }
    if (floatValue9 <= floatValue1) {
      if (floatValue8 <= stackFloat_10) {
        floatValue1 = stackFloat_10;
      }
      else {
        floatValue1 = floatValue8;
      }
    }
    else {
      floatValue1 = floatValue9;
    }
    if (1.0 <= floatValue1) {
      if (floatValue8 <= stackFloat_10) {
        floatValue1 = stackFloat_10;
      }
      else {
        floatValue1 = floatValue8;
      }
      if (floatValue9 <= floatValue1) {
        if (floatValue8 <= stackFloat_10) {
          floatValue1 = stackFloat_10;
        }
        else {
          floatValue1 = floatValue8;
        }
      }
      else {
        floatValue1 = floatValue9;
      }
    }
    else {
      floatValue1 = 1.0;
    }
    floatValue1 = floatValue1 * 0.007874016;
    floatValue9 = floatValue9 / floatValue1;
    floatValue8 = floatValue8 / floatValue1;
    stackFloat_10 = stackFloat_10 / floatValue1;
    stackFloat_18 = floatValue9;
    stackFloat_14 = floatValue8;
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xf0)) != 0) {
    do {
      intValue7 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)floatValue6 + 0x6c)) + stackInt_58 * 4));
      TransContext_Project((float *)(uintptr_t)(&stackFloat_48), (float *)(uintptr_t)(&task), (const double *)(uintptr_t)(intValue7));
      if ((2048.0 < task) && (task < *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xe0)))) {
        stackFloat_20 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xbc));
        stackFloat_1c = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xc0));
        if (*(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xe4)) != 0.0) {
          stackFloat_20 = stackFloat_20 * *(float *)(intValue7 + 0x3c);
          stackFloat_1c = stackFloat_1c * *(float *)(intValue7 + 0x3c);
        }
        TransContext_ScaleSize((float *)(uintptr_t)(&stackFloat_50), (const float *)(uintptr_t)(&stackFloat_20), (float)(task));
        if (stackFloat_50 < 0.5) {
          stackFloat_50 = 0.5;
        }
        if (stackFloat_4c < 0.5) {
          stackFloat_4c = 0.5;
        }
        if (*(float *)(intValue7 + 0x2c) == 0.0) {
          stackFloat_40 = stackFloat_48 - stackFloat_50;
          stackFloat_34 = stackFloat_44 - stackFloat_4c;
          stackFloat_38 = stackFloat_48 + stackFloat_50;
          stackFloat_24 = stackFloat_44 + stackFloat_4c;
          stackFloat_3c = stackFloat_24;
          stackFloat_30 = stackFloat_40;
          stackFloat_2c = stackFloat_34;
          stackFloat_28 = stackFloat_38;
        }
        else {
          floatValue10 = (long double)fcos((long double)*(float *)(intValue7 + 0x38));
          floatValue1 = (float)floatValue10;
          floatValue10 = (long double)fsin((long double)*(float *)(intValue7 + 0x38));
          floatValue2 = (float)(-(long double)stackFloat_4c * floatValue10);
          floatValue5 = floatValue1 * stackFloat_50;
          floatValue11 = -(long double)stackFloat_4c * (long double)floatValue1;
          floatValue3 = (float)(-floatValue10 * (long double)stackFloat_50);
          stackFloat_30 = stackFloat_48 + (floatValue2 - floatValue5);
          stackFloat_2c = stackFloat_44 + (float)(floatValue11 - (long double)floatValue3);
          stackFloat_38 = stackFloat_48 + floatValue5 + floatValue2;
          stackFloat_34 = stackFloat_44 + (float)((long double)floatValue3 + floatValue11);
          stackFloat_40 = stackFloat_48 + (float)(floatValue10 * (long double)stackFloat_4c - (long double)floatValue5);
          stackFloat_28 = (float)((long double)stackFloat_48 + floatValue10 * (long double)stackFloat_4c + (long double)floatValue5);
          stackFloat_24 = stackFloat_44 + floatValue1 * stackFloat_4c + floatValue3;
          stackFloat_3c = stackFloat_44 + (floatValue1 * stackFloat_4c - floatValue3);
        }
        uintValue4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xe8));
        if (uintValue4 != 0) {
          if ((uintValue4 & 0x80000) == 0) {
            stackUint_5c = 0x3f800000;
            floatValue9 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd0)) * *(float *)(intValue7 + 0x30);
            floatValue8 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd4)) * *(float *)(intValue7 + 0x30);
            stackFloat_10 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd8)) * *(float *)(intValue7 + 0x30);
            stackFloat_18 = floatValue9;
            stackFloat_14 = floatValue8;
          }
          else {
            stackUint_5c = *(uint32_t *)(intValue7 + 0x30);
          }
        }
        if (*(char *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xfc)) == '\0') {
          intValue7 = 0;
          intValue12 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x80));
        }
        else {
          intValue12 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x80));
          intValue7 = *(uint8_t *)(*(int16_t *)(intValue7 + 0x28) + 0x10 + *(int32_t *)(intValue12 + 0xc)) - 1;
        }
        QVertex_DrawQuadEx((Sprite *)(uintptr_t)(intValue12), (float)(stackFloat_30), (float)(stackFloat_2c), (float)(stackFloat_38), (float)(stackFloat_34), (float)(stackFloat_40), (float)(stackFloat_3c), (float)(stackFloat_28), (float)(stackFloat_24), (float)(floatValue9), (float)(floatValue8), (float)(stackFloat_10), (float)(task), (float)(stackUint_5c), (int)(intValue7), (unsigned int)(uintValue4 | 0x1000000), (int)(0));
      }
      stackInt_58 = stackInt_58 + 1;
    } while (stackInt_58 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xf0)));
  }
  return;

}
