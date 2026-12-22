/*
 * Project I.G.I. (2000) - decompiled function 00473AF0
 *
 * Name      : Mp5sd_Use
 * Module    : mp
 * Signature : void Mp5sd_Use(ZoomGun * zoomGun, WeaponUseMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mp.h"

void Mp5sd_Use(ZoomGun * zoomGun, WeaponUseMsg * msg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(zoomGun));
  double message = (double)igi_guest_addr((const void *)(msg));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t intValue4;
  float * floatPtr5;
  bool byteValue6;
  uint32_t event0;
  uint32_t type;
  long double floatValue9;

  intValue3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)message + 0x2c));
  intValue4 = *(int32_t *)(intValue3 + 0x4ec);
  floatPtr5 = *(float **)(uintptr_t)(int64_t)((*(int32_t *)(group + 0x128) + 0x6e4));
  event0 = Human_GetEvent0();
  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (type & 0xffff)])(group,message);
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)message + 0x14)) == 0) {
    floatValue9 = (long double)fptan((long double)0.7853981852531433);
    *(float *)(uintptr_t)(int64_t)((intValue4 + 0x1e4)) = (float)floatValue9;
    floatValue9 = (long double)fptan((long double)0.5235987901687622);
    *(float *)(uintptr_t)(int64_t)((intValue4 + 0x1e8)) = (float)floatValue9;
    *(uint32_t *)(group + 0x1b0) = 0;
    return;
  }
  floatValue1 = *(float *)(uintptr_t)(int64_t)((intValue4 + 0x1e4));
  message = *(float *)(uintptr_t)(int64_t)((intValue4 + 0x1e8));
  byteValue6 = *(float *)(intValue3 + 0x1cc) != 0.0;
  if (*(int32_t *)(group + 0x1b0) == 0) {
    if ((byteValue6) && (*(float *)(intValue3 + 300) == 0.0)) {
      *(uint32_t *)(group + 0x1b0) = 1;
    }
    floatValue9 = (long double)fptan((long double)0.7853981852531433);
    floatValue2 = (float)floatValue9;
    if (floatValue1 < floatValue2) {
      floatValue1 = floatValue1 * 1.25;
      message = message * 1.25;
    }
    if (floatValue1 <= floatValue2) goto label_00473c2d;
    floatValue9 = (long double)fptan((long double)0.5235987901687622);
    floatValue1 = floatValue2;
  }
  else {
    if ((byteValue6) && (*(float *)(intValue3 + 300) == 0.0)) {
      *(uint32_t *)(group + 0x1b0) = 0;
    }
    if (floatValue1 <= *floatPtr5) goto label_00473c2d;
    floatValue9 = (long double)message * (long double)0.8;
    floatValue1 = floatValue1 * 0.8;
  }
  message = (float)floatValue9;
label_00473c2d:
  *(float *)(uintptr_t)(int64_t)((intValue4 + 0x1e4)) = floatValue1;
  *(float *)(uintptr_t)(int64_t)((intValue4 + 0x1e8)) = message;
  return;

}
