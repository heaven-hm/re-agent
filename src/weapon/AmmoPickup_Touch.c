/*
 * Project I.G.I. (2000) - decompiled function 0046D990
 *
 * Name      : AmmoPickup_Touch
 * Module    : weapon
 * Signature : void AmmoPickup_Touch(AmmoPickup * ammoPickup, Toucher * toucher)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void AmmoPickup_Touch(AmmoPickup * ammoPickup, Toucher * toucher)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(ammoPickup));
  int32_t * boundY = (int32_t *)igi_ptr((uintptr_t)(toucher));
  float floatValue1;
  uint32_t dynamic;
  long double radius;
  double localVar_30;
  uint64_t localVar_28;
  double localVar_20;
  double localVar_18;
  uint32_t localVar_10;
  uint32_t localVar_c;

  if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
    floatValue1 = *(float *)(task + 0xa0);
  }
  else {
    floatValue1 = *(float *)(task + 0x9c);
  }
  if (*(float *)(task + 0x98) <= floatValue1) {
    if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
      floatValue1 = *(float *)(task + 0xa0);
    }
    else {
      floatValue1 = *(float *)(task + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(task + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c));
  localVar_30 = (double)(radius * (long double)floatValue1);
  if (radius * (long double)floatValue1 < (long double)2867.2) {
    localVar_30 = 2867.2;
  }
  localVar_20 = *(double *)(task + 0x20) - *(double *)(boundY + 2);
  localVar_18 = *(double *)(task + 0x28) - *(double *)(boundY + 4);
  localVar_28 = *(double *)(task + 0x30) - *(double *)(boundY + 6);
  if (localVar_28 < 0.0) {
    localVar_28 = -localVar_28;
  }
  localVar_10 = 0;
  localVar_c = 0;
  radius = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_20));
  if ((radius < (long double)localVar_30) && (localVar_28 < 4096.0)) {
    localVar_28 = (double)((uint64_t)(((uint64_t)((int32_t)*(int16_t *)(task + 0x130)) << 32) | ((uint64_t)(*(uint32_t *)(task + 0x10c)) & 0xFFFFFFFFULL)));
    if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*boundY + 0x1c) + (_globalData_0053fe28 & 0xff) * 0x180]
        != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*boundY + 0x1c) + (_globalData_0053fe28 & 0xff) * 0x180]
      )(*boundY,&localVar_28);
    }
    *(uint8_t *)(task + 0x109) = 1;
    dynamic = Level_GetDynamic(string_PICKEDUPAMMO_0053fe38,string_STATUSSCREEN_ammo_spr_0053fe48,
                                &globalData_00567c74);
    StatusMessageShow(dynamic);
  }
  return;

}
