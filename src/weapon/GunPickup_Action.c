/*
 * Project I.G.I. (2000) - decompiled function 0046D230
 *
 * Name      : GunPickup_Action
 * Module    : weapon
 * Signature : void GunPickup_Action(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunPickup_Action(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  long double floatValue4;
  double localValue_130;
  uint64_t localValue_128;
  double localValue_120;
  double localValue_118;
  uint32_t localValue_110;
  uint32_t localValue_10c;
  uint8_t stackArray_108 [260];

  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue4 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  localValue_130 = (double)(floatValue4 * (long double)floatValue1);
  if (floatValue4 * (long double)floatValue1 < (long double)2867.2) {
    localValue_130 = 2867.2;
  }
  localValue_120 = *(double *)(parameter1 + 0x20) - *(double *)(parameter2 + 2);
  localValue_118 = *(double *)(parameter1 + 0x28) - *(double *)(parameter2 + 4);
  localValue_128 = *(double *)(parameter1 + 0x30) - *(double *)(parameter2 + 6);
  if (localValue_128 < 0.0) {
    localValue_128 = -localValue_128;
  }
  localValue_110 = 0;
  localValue_10c = 0;
  floatValue4 = (long double)Vec3_Length(&localValue_120);
  if ((floatValue4 < (long double)localValue_130) && (localValue_128 < 4096.0)) {
    localValue_128 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x150)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 300)) & 0xFFFFFFFFULL)));
    if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*parameter2 + 0x1c) + (_globalData_0053fde0 & 0xff) * 0x180]
        != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*parameter2 + 0x1c) + (_globalData_0053fde0 & 0xff) * 0x180]
      )(*parameter2,&localValue_128);
    }
    *(uint8_t *)(parameter1 + 0x129) = 1;
    integerValue2 = WeaponType_Find(*(uint32_t *)(parameter1 + 300));
    Game_DataSymbolLoad(stackArray_108,string_PICKEDUPWEAPON_s_0053fe14,integerValue2 + 0x110);
    unsignedValue3 = Script_FormatString(stackArray_108,&globalData_00567c74,&globalData_00567c74);
    StatusMessage_ShowFull(unsignedValue3);
  }
  return;
}
