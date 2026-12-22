/*
 * Project I.G.I. (2000) - decompiled function 00464800
 *
 * Name      : HumanView_UpdateView
 * Module    : human
 * Signature : void HumanView_UpdateView(HumanView * humanView, Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_UpdateView(HumanView * humanView, Human * human2)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  double human = (double)igi_guest_addr((const void *)(human2));
  float floatValue1;
  float floatValue2;
  char zero;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  long double floatValue8;
  long double floatValue9;
  uint32_t stackBytes_28 [4];
  uint32_t stackUint_18;
  uint32_t * stackUintPtr_14;

  intValue4 = (int32_t)human;
  floatValue8 = (long double)fptan((long double)0.7853981852531433);
  if (*(float *)(uintptr_t)(int64_t)((vector + 0x1e4)) == (float)floatValue8) {
    human = (*(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x1b4)) + *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x114))) * 0.5;
  }
  else {
    human = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x1b4));
  }
  if (*(char *)(vector + 0x138) == '\0') {
    stackUintPtr_14 = (uint32_t *)(vector + 0x180);
    stackUint_18 = 0x464863;
    zero = Vec3d_IsZero();
    if (zero != '\0') goto label_00464872;
  }
  human = 0.0;
label_00464872:
  floatValue1 = human * 3.1415927 * *(float *)(uintptr_t)(int64_t)((vector + 0x1e4));
  floatValue2 = human;
  if (human < 0.0) {
    floatValue2 = -human;
  }
  if (floatValue2 < 0.06) {
    if (human < 0.0) {
      human = -human;
    }
    floatValue1 = floatValue1 / (2.0 - human * 16.666666);
  }
  floatValue1 = floatValue1 + *(float *)(vector + 0x124);
  *(float *)(vector + 0x124) = floatValue1;
  if (-1.5707964 <= floatValue1) {
    if (1.5707964 < floatValue1) {
      *(uint32_t *)(vector + 0x124) = 0x3fc90fdb;
    }
  }
  else {
    *(uint32_t *)(vector + 0x124) = 0xbfc90fdb;
  }
  *(float *)(vector + 0x120) = *(float *)(vector + 0x128) + *(float *)(vector + 0x124);
  if (*(float *)(intValue4 + 0x1f0) != 0.0) {
    *(float *)(uintptr_t)(int64_t)((vector + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((vector + 0x1e4)) * 0.96;
    *(float *)(uintptr_t)(int64_t)((vector + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((vector + 0x1e8)) * 0.96;
  }
  if (*(float *)(intValue4 + 500) != 0.0) {
    *(float *)(uintptr_t)(int64_t)((vector + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((vector + 0x1e4)) * 1.0416667;
    *(float *)(uintptr_t)(int64_t)((vector + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((vector + 0x1e8)) * 1.0416667;
  }
  if (*(float *)(intValue4 + 0x1f8) != 0.0) {
    floatValue9 = (long double)fptan((long double)0.5235987901687622);
    *(float *)(uintptr_t)(int64_t)((vector + 0x1e4)) = (float)floatValue8;
    *(float *)(uintptr_t)(int64_t)((vector + 0x1e8)) = (float)floatValue9;
  }
  uintPtr6 = (uint32_t *)(vector + 0x180);
  stackUint_18 = 0x4649c2;
  stackUintPtr_14 = uintPtr6;
  zero = Vec3d_IsZero();
  if (zero == '\0') {
    uintPtr5 = uintPtr6;
    uintPtr7 = stackBytes_28;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr7 = *uintPtr5;
      uintPtr5 = uintPtr5 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    floatValue8 = (long double)Vec3d_PitchAngle();
    human = (float)floatValue8;
    uintPtr5 = stackBytes_28;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr5 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    floatValue8 = (long double)Vec3d_YawAngle();
    if (-1.5707964 <= human) {
      if (1.5707964 < human) {
        human = 1.5707964;
      }
    }
    else {
      human = -1.5707964;
    }
    if ((long double)-1.5707964 <= floatValue8) {
      if ((long double)1.5707964 < floatValue8) {
        floatValue8 = (long double)1.5707964;
      }
    }
    else {
      floatValue8 = (long double)-1.5707964;
    }
    if (*(char *)(vector + 0x198) == '\0') {
      if (human <= *(float *)(vector + 0x120)) {
        if ((human < *(float *)(vector + 0x120)) &&
           (floatValue1 = *(float *)(vector + 0x120) - 0.05235988, *(float *)(vector + 0x120) = floatValue1,
           floatValue1 < human)) {
          *(float *)(vector + 0x120) = human;
        }
      }
      else {
        floatValue1 = *(float *)(vector + 0x120) + 0.05235988;
        *(float *)(vector + 0x120) = floatValue1;
        if (human < floatValue1) {
          *(float *)(vector + 0x120) = human;
        }
      }
      if (floatValue8 <= (long double)*(float *)(vector + 300)) {
        if ((floatValue8 < (long double)*(float *)(vector + 300)) &&
           (floatValue9 = (long double)*(float *)(vector + 300) - (long double)0.05235988,
           *(float *)(vector + 300) = (float)floatValue9, floatValue9 < floatValue8)) {
          *(float *)(vector + 300) = (float)floatValue8;
        }
      }
      else {
        floatValue9 = (long double)*(float *)(vector + 300) + (long double)0.05235988;
        *(float *)(vector + 300) = (float)floatValue9;
        if (floatValue8 < floatValue9) {
          *(float *)(vector + 300) = (float)floatValue8;
        }
      }
    }
    else {
      *(float *)(vector + 300) = (float)floatValue8;
      *(float *)(vector + 0x120) = human;
    }
  }
  if (-1.5707964 <= *(float *)(vector + 0x120)) {
    if (1.5707964 < *(float *)(vector + 0x120)) {
      *(uint32_t *)(vector + 0x120) = 0x3fc90fdb;
    }
  }
  else {
    *(uint32_t *)(vector + 0x120) = 0xbfc90fdb;
  }
  if (-1.5707964 <= *(float *)(vector + 300)) {
    if (1.5707964 < *(float *)(vector + 300)) {
      *(uint32_t *)(vector + 300) = 0x3fc90fdb;
    }
    return;
  }
  *(uint32_t *)(vector + 300) = 0xbfc90fdb;
  return;

}
