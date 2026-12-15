/*
 * Project I.G.I. (2000) - decompiled function 00474360
 *
 * Name      : StationaryGun_Fire
 * Module    : world
 * Signature : void StationaryGun_Fire(int32_t parameter1,uint8_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Fire(int32_t parameter1,uint8_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint8_t localValue_30;
  uint8_t localValue_2f;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  int32_t localValue_4;

  integerValue1 = WeaponSlots_Get(parameter1 + 0x20c,0);
  if (integerValue1 != 0) {
    localValue_4 = *(int32_t *)(parameter1 + 0x208);
    localValue_30 = parameter2;
    localValue_2f = 0;
    localValue_2c = 0;
    localValue_28 = 0;
    localValue_24 = 0;
    localValue_20 = 0;
    localValue_10 = 0;
    localValue_c = 0;
    if (localValue_4 == 0) {
      localValue_8 = 0x3f800000;
    }
    else {
      localValue_8 = *(uint32_t *)(localValue_4 + 0x4d4);
    }
    unsignedValue2 = Human_GetEvent0();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
              (integerValue1,&localValue_30);
    *(uint32_t *)(parameter1 + 0x1f0) = localValue_10;
    *(uint32_t *)(parameter1 + 500) = localValue_c;
  }
  return;
}
