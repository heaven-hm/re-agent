/*
 * Project I.G.I. (2000) - decompiled function 004FD020
 *
 * Name      : Particle2D_Draw
 * Module    : fx
 * Signature : void Particle2D_Draw(float parameter1)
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

void Particle2D_Draw(float parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  float floatValue5;
  float floatValue6;
  int32_t integerValue7;
  float floatValue8;
  float floatValue9;
  long double floatValue10;
  long double floatValue11;
  int32_t integerValue12;
  uint32_t stackUnsignedValue_5c;
  int32_t stackIntegerValue_58;
  float stackFloatValue_50;
  float stackFloatValue_4c;
  float stackFloatValue_48;
  float stackFloatValue_44;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  float stackFloatValue_2c;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  floatValue6 = parameter1;
  stackFloatValue_c = 0.0;
  stackFloatValue_8 = 0.0;
  stackFloatValue_4 = 0.0;
  stackIntegerValue_58 = 0;
  if (*(float *)((int32_t)parameter1 + 0xdc) <= 0.0) {
    floatValue9 = *(float *)((int32_t)parameter1 + 0xd0);
    floatValue8 = *(float *)((int32_t)parameter1 + 0xd4);
    stackFloatValue_10 = *(float *)((int32_t)parameter1 + 0xd8);
  }
  else {
    Particle2D_GetLight(parameter1,&stackFloatValue_c);
    floatValue9 = stackFloatValue_c + *(float *)((int32_t)floatValue6 + 0xd0);
    floatValue8 = stackFloatValue_8 + *(float *)((int32_t)floatValue6 + 0xd4);
    stackFloatValue_10 = stackFloatValue_4 + *(float *)((int32_t)floatValue6 + 0xd8);
    if (floatValue8 <= stackFloatValue_10) {
      floatValue1 = stackFloatValue_10;
    }
    else {
      floatValue1 = floatValue8;
    }
    if (floatValue9 <= floatValue1) {
      if (floatValue8 <= stackFloatValue_10) {
        floatValue1 = stackFloatValue_10;
      }
      else {
        floatValue1 = floatValue8;
      }
    }
    else {
      floatValue1 = floatValue9;
    }
    if (1.0 <= floatValue1) {
      if (floatValue8 <= stackFloatValue_10) {
        floatValue1 = stackFloatValue_10;
      }
      else {
        floatValue1 = floatValue8;
      }
      if (floatValue9 <= floatValue1) {
        if (floatValue8 <= stackFloatValue_10) {
          floatValue1 = stackFloatValue_10;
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
    stackFloatValue_10 = stackFloatValue_10 / floatValue1;
    stackFloatValue_18 = floatValue9;
    stackFloatValue_14 = floatValue8;
  }
  if (*(int32_t *)((int32_t)floatValue6 + 0xf0) != 0) {
    do {
      integerValue7 = *(int32_t *)(*(int32_t *)((int32_t)floatValue6 + 0x6c) + stackIntegerValue_58 * 4);
      TransContext_Project(&stackFloatValue_48,&parameter1,integerValue7);
      if ((2048.0 < parameter1) && (parameter1 < *(float *)((int32_t)floatValue6 + 0xe0))) {
        stackFloatValue_20 = *(float *)((int32_t)floatValue6 + 0xbc);
        stackFloatValue_1c = *(float *)((int32_t)floatValue6 + 0xc0);
        if (*(float *)((int32_t)floatValue6 + 0xe4) != 0.0) {
          stackFloatValue_20 = stackFloatValue_20 * *(float *)(integerValue7 + 0x3c);
          stackFloatValue_1c = stackFloatValue_1c * *(float *)(integerValue7 + 0x3c);
        }
        TransContext_ScaleSize(&stackFloatValue_50,&stackFloatValue_20,parameter1);
        if (stackFloatValue_50 < 0.5) {
          stackFloatValue_50 = 0.5;
        }
        if (stackFloatValue_4c < 0.5) {
          stackFloatValue_4c = 0.5;
        }
        if (*(float *)(integerValue7 + 0x2c) == 0.0) {
          stackFloatValue_40 = stackFloatValue_48 - stackFloatValue_50;
          stackFloatValue_34 = stackFloatValue_44 - stackFloatValue_4c;
          stackFloatValue_38 = stackFloatValue_48 + stackFloatValue_50;
          stackFloatValue_24 = stackFloatValue_44 + stackFloatValue_4c;
          stackFloatValue_3c = stackFloatValue_24;
          stackFloatValue_30 = stackFloatValue_40;
          stackFloatValue_2c = stackFloatValue_34;
          stackFloatValue_28 = stackFloatValue_38;
        }
        else {
          floatValue10 = (long double)fcos((long double)*(float *)(integerValue7 + 0x38));
          floatValue1 = (float)floatValue10;
          floatValue10 = (long double)fsin((long double)*(float *)(integerValue7 + 0x38));
          floatValue2 = (float)(-(long double)stackFloatValue_4c * floatValue10);
          floatValue5 = floatValue1 * stackFloatValue_50;
          floatValue11 = -(long double)stackFloatValue_4c * (long double)floatValue1;
          floatValue3 = (float)(-floatValue10 * (long double)stackFloatValue_50);
          stackFloatValue_30 = stackFloatValue_48 + (floatValue2 - floatValue5);
          stackFloatValue_2c = stackFloatValue_44 + (float)(floatValue11 - (long double)floatValue3);
          stackFloatValue_38 = stackFloatValue_48 + floatValue5 + floatValue2;
          stackFloatValue_34 = stackFloatValue_44 + (float)((long double)floatValue3 + floatValue11);
          stackFloatValue_40 = stackFloatValue_48 + (float)(floatValue10 * (long double)stackFloatValue_4c - (long double)floatValue5);
          stackFloatValue_28 = (float)((long double)stackFloatValue_48 + floatValue10 * (long double)stackFloatValue_4c + (long double)floatValue5);
          stackFloatValue_24 = stackFloatValue_44 + floatValue1 * stackFloatValue_4c + floatValue3;
          stackFloatValue_3c = stackFloatValue_44 + (floatValue1 * stackFloatValue_4c - floatValue3);
        }
        unsignedValue4 = *(uint32_t *)((int32_t)floatValue6 + 0xe8);
        if (unsignedValue4 != 0) {
          if ((unsignedValue4 & 0x80000) == 0) {
            stackUnsignedValue_5c = 0x3f800000;
            floatValue9 = *(float *)((int32_t)floatValue6 + 0xd0) * *(float *)(integerValue7 + 0x30);
            floatValue8 = *(float *)((int32_t)floatValue6 + 0xd4) * *(float *)(integerValue7 + 0x30);
            stackFloatValue_10 = *(float *)((int32_t)floatValue6 + 0xd8) * *(float *)(integerValue7 + 0x30);
            stackFloatValue_18 = floatValue9;
            stackFloatValue_14 = floatValue8;
          }
          else {
            stackUnsignedValue_5c = *(uint32_t *)(integerValue7 + 0x30);
          }
        }
        if (*(char *)((int32_t)floatValue6 + 0xfc) == '\0') {
          integerValue7 = 0;
          integerValue12 = *(int32_t *)((int32_t)floatValue6 + 0x80);
        }
        else {
          integerValue12 = *(int32_t *)((int32_t)floatValue6 + 0x80);
          integerValue7 = *(uint8_t *)(*(int16_t *)(integerValue7 + 0x28) + 0x10 + *(int32_t *)(integerValue12 + 0xc)) - 1;
        }
        Qsprite_Register4Az(integerValue12,stackFloatValue_30,stackFloatValue_2c,stackFloatValue_38,stackFloatValue_34,stackFloatValue_40,stackFloatValue_3c,
                            stackFloatValue_28,stackFloatValue_24,floatValue9,floatValue8,stackFloatValue_10,parameter1,stackUnsignedValue_5c,integerValue7,
                            unsignedValue4 | 0x1000000,0);
      }
      stackIntegerValue_58 = stackIntegerValue_58 + 1;
    } while (stackIntegerValue_58 < *(int32_t *)((int32_t)floatValue6 + 0xf0));
  }
  return;
}
