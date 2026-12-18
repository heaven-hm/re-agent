/*
 * Project I.G.I. (2000) - decompiled function 00472E50
 *
 * Name      : Dragunov_Use
 * Module    : dragunov
 * Signature : void Dragunov_Use(ZoomGun * zoomGun, WeaponUseMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Use(ZoomGun * zoomGun, WeaponUseMsg * msg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(zoomGun));
  int32_t message = (int32_t)igi_guest_addr((const void *)(msg));
  int32_t intValue1;
  float * floatPtr2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t event0;
  uint32_t type;
  long double floatValue7;

  intValue1 = *(int32_t *)(message + 0x2c);
  floatPtr2 = *(float **)(uintptr_t)(int64_t)((*(int32_t *)(group + 0x128) + 0x6e4));
  intValue3 = *(int32_t *)(intValue1 + 0x4ec);
  event0 = Human_GetEvent0();
  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (type & 0xffff)])(group,message);
  intValue4 = *(int32_t *)(message + 0x1c);
  *(int32_t *)(group + 0x1b0) = intValue4;
  if (*(int32_t *)(message + 0x14) != 0) {
    if (intValue4 == 0) {
      if ((*(float *)(intValue1 + 0x1cc) != 0.0) && (*(float *)(intValue1 + 300) == 0.0)) {
        HumanView_SetZoomed((HumanView *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x4ec)));
        return;
      }
    }
    else {
      *(float *)(message + 0x20) = *(float *)(message + 0x20) * 0.05;
      *(float *)(message + 0x24) = *(float *)(message + 0x24) * 0.05;
      if ((*(float *)(intValue1 + 0x1cc) != 0.0) && (*(float *)(intValue1 + 300) == 0.0)) {
        HumanTaskViewReset((HumanView *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x4ec)));
      }
      if ((*(float *)(uintptr_t)(int64_t)((intValue1 + 0x1e8)) == 0.0) && (*(float *)(intValue1 + 300) == 0.0)) {
        if (*(float *)(intValue1 + 0x1ec) != 0.0) {
          floatValue7 = (long double)fptan((long double)0.7853981852531433);
          if ((long double)*(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e4)) < floatValue7) {
            *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e4)) * 1.04;
            *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e8)) * 1.04;
          }
          if (floatValue7 < (long double)*(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e4))) {
            *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e4)) = (float)floatValue7;
            floatValue7 = (long double)fptan((long double)0.5235987901687622);
            *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e8)) = (float)floatValue7;
            return;
          }
        }
      }
      else if (*floatPtr2 < *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e4))) {
        *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e4)) * 0.96;
        *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e8)) * 0.96;
        return;
      }
    }
  }
  return;

}
