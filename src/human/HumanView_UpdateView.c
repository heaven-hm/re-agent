/*
 * Project I.G.I. (2000) - decompiled function 00464800
 *
 * Name      : HumanView_UpdateView
 * Module    : human
 * Signature : void HumanView_UpdateView(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_UpdateView(int32_t parameter1,float parameter2)
{
  float floatValue1;
  float floatValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  long double floatValue8;
  long double floatValue9;
  uint32_t stackArray_28 [4];
  uint32_t stackUnsignedValue_18;
  uint32_t *stackUnsignedPointer_14;

  integerValue4 = (int32_t)parameter2;
  floatValue8 = (long double)fptan((long double)0.7853981852531433);
  if (*(float *)(parameter1 + 0x1e4) == (float)floatValue8) {
    parameter2 = (*(float *)((int32_t)parameter2 + 0x1b4) + *(float *)((int32_t)parameter2 + 0x114)) * 0.5;
  }
  else {
    parameter2 = *(float *)((int32_t)parameter2 + 0x1b4);
  }
  if (*(char *)(parameter1 + 0x138) == '\0') {
    stackUnsignedPointer_14 = (uint32_t *)(parameter1 + 0x180);
    stackUnsignedValue_18 = 0x464863;
    characterValue3 = Vec3_IsZero();
    if (characterValue3 != '\0') goto label_00464872;
  }
  parameter2 = 0.0;
label_00464872:
  floatValue1 = parameter2 * 3.1415927 * *(float *)(parameter1 + 0x1e4);
  floatValue2 = parameter2;
  if (parameter2 < 0.0) {
    floatValue2 = -parameter2;
  }
  if (floatValue2 < 0.06) {
    if (parameter2 < 0.0) {
      parameter2 = -parameter2;
    }
    floatValue1 = floatValue1 / (2.0 - parameter2 * 16.666666);
  }
  floatValue1 = floatValue1 + *(float *)(parameter1 + 0x124);
  *(float *)(parameter1 + 0x124) = floatValue1;
  if (-1.5707964 <= floatValue1) {
    if (1.5707964 < floatValue1) {
      *(uint32_t *)(parameter1 + 0x124) = 0x3fc90fdb;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0x124) = 0xbfc90fdb;
  }
  *(float *)(parameter1 + 0x120) = *(float *)(parameter1 + 0x128) + *(float *)(parameter1 + 0x124);
  if (*(float *)(integerValue4 + 0x1f0) != 0.0) {
    *(float *)(parameter1 + 0x1e4) = *(float *)(parameter1 + 0x1e4) * 0.96;
    *(float *)(parameter1 + 0x1e8) = *(float *)(parameter1 + 0x1e8) * 0.96;
  }
  if (*(float *)(integerValue4 + 500) != 0.0) {
    *(float *)(parameter1 + 0x1e4) = *(float *)(parameter1 + 0x1e4) * 1.0416667;
    *(float *)(parameter1 + 0x1e8) = *(float *)(parameter1 + 0x1e8) * 1.0416667;
  }
  if (*(float *)(integerValue4 + 0x1f8) != 0.0) {
    floatValue9 = (long double)fptan((long double)0.5235987901687622);
    *(float *)(parameter1 + 0x1e4) = (float)floatValue8;
    *(float *)(parameter1 + 0x1e8) = (float)floatValue9;
  }
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x180);
  stackUnsignedValue_18 = 0x4649c2;
  stackUnsignedPointer_14 = unsignedPointer6;
  characterValue3 = Vec3_IsZero();
  if (characterValue3 == '\0') {
    unsignedPointer5 = unsignedPointer6;
    unsignedPointer7 = stackArray_28;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer7 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
    floatValue8 = (long double)WeaponType_InitType();
    parameter2 = (float)floatValue8;
    unsignedPointer5 = stackArray_28;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer5 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    floatValue8 = (long double)WeaponType_GetConfig();
    if (-1.5707964 <= parameter2) {
      if (1.5707964 < parameter2) {
        parameter2 = 1.5707964;
      }
    }
    else {
      parameter2 = -1.5707964;
    }
    if ((long double)-1.5707964 <= floatValue8) {
      if ((long double)1.5707964 < floatValue8) {
        floatValue8 = (long double)1.5707964;
      }
    }
    else {
      floatValue8 = (long double)-1.5707964;
    }
    if (*(char *)(parameter1 + 0x198) == '\0') {
      if (parameter2 <= *(float *)(parameter1 + 0x120)) {
        if ((parameter2 < *(float *)(parameter1 + 0x120)) &&
           (floatValue1 = *(float *)(parameter1 + 0x120) - 0.05235988, *(float *)(parameter1 + 0x120) = floatValue1,
           floatValue1 < parameter2)) {
          *(float *)(parameter1 + 0x120) = parameter2;
        }
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x120) + 0.05235988;
        *(float *)(parameter1 + 0x120) = floatValue1;
        if (parameter2 < floatValue1) {
          *(float *)(parameter1 + 0x120) = parameter2;
        }
      }
      if (floatValue8 <= (long double)*(float *)(parameter1 + 300)) {
        if ((floatValue8 < (long double)*(float *)(parameter1 + 300)) &&
           (floatValue9 = (long double)*(float *)(parameter1 + 300) - (long double)0.05235988,
           *(float *)(parameter1 + 300) = (float)floatValue9, floatValue9 < floatValue8)) {
          *(float *)(parameter1 + 300) = (float)floatValue8;
        }
      }
      else {
        floatValue9 = (long double)*(float *)(parameter1 + 300) + (long double)0.05235988;
        *(float *)(parameter1 + 300) = (float)floatValue9;
        if (floatValue8 < floatValue9) {
          *(float *)(parameter1 + 300) = (float)floatValue8;
        }
      }
    }
    else {
      *(float *)(parameter1 + 300) = (float)floatValue8;
      *(float *)(parameter1 + 0x120) = parameter2;
    }
  }
  if (-1.5707964 <= *(float *)(parameter1 + 0x120)) {
    if (1.5707964 < *(float *)(parameter1 + 0x120)) {
      *(uint32_t *)(parameter1 + 0x120) = 0x3fc90fdb;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0x120) = 0xbfc90fdb;
  }
  if (-1.5707964 <= *(float *)(parameter1 + 300)) {
    if (1.5707964 < *(float *)(parameter1 + 300)) {
      *(uint32_t *)(parameter1 + 300) = 0x3fc90fdb;
    }
    return;
  }
  *(uint32_t *)(parameter1 + 300) = 0xbfc90fdb;
  return;
}
