/*
 * Project I.G.I. (2000) - decompiled function 0046D230
 *
 * Name      : GunPickup_Touch
 * Module    : weapon
 * Signature : void GunPickup_Touch(GunPickup * gunPickup, Toucher * toucher)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunPickup_Touch(GunPickup * gunPickup, Toucher * toucher)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(gunPickup));
  int32_t * boundY = (int32_t *)igi_ptr((uintptr_t)(toucher));
  float floatValue1;
  int32_t find;
  uint32_t dynamic;
  long double radius;
  double localVar_130;
  uint64_t localVar_128;
  double localVar_120;
  double localVar_118;
  uint32_t localVar_110;
  uint32_t localVar_10c;
  uint8_t stackBytes_108 [260];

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
  localVar_130 = (double)(radius * (long double)floatValue1);
  if (radius * (long double)floatValue1 < (long double)2867.2) {
    localVar_130 = 2867.2;
  }
  localVar_120 = *(double *)(task + 0x20) - *(double *)(boundY + 2);
  localVar_118 = *(double *)(task + 0x28) - *(double *)(boundY + 4);
  localVar_128 = *(double *)(task + 0x30) - *(double *)(boundY + 6);
  if (localVar_128 < 0.0) {
    localVar_128 = -localVar_128;
  }
  localVar_110 = 0;
  localVar_10c = 0;
  radius = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_120));
  if ((radius < (long double)localVar_130) && (localVar_128 < 4096.0)) {
    localVar_128 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(task + 0x150)) << 32) | ((uint64_t)(*(uint32_t *)(task + 300)) & 0xFFFFFFFFULL)));
    if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*boundY + 0x1c) + (_globalData_0053fde0 & 0xff) * 0x180]
        != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*boundY + 0x1c) + (_globalData_0053fde0 & 0xff) * 0x180]
      )(*boundY,&localVar_128);
    }
    *(uint8_t *)(task + 0x129) = 1;
    find = WeaponType_Find((int)(*(uint32_t *)(task + 300)));
    Game_DataSymbolLoad(stackBytes_108,string_PICKEDUPWEAPON_s_0053fe14,find + 0x110);
    dynamic = Level_GetDynamic(stackBytes_108,&globalData_00567c74,&globalData_00567c74);
    StatusMessageShow(dynamic);
  }
  return;

}
