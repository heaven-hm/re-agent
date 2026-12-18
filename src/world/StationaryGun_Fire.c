/*
 * Project I.G.I. (2000) - decompiled function 00474360
 *
 * Name      : StationaryGun_Fire
 * Module    : world
 * Signature : void StationaryGun_Fire(StatGun * statGun, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Fire(StatGun * statGun, char character)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  uint32_t fire = (uint32_t)(character);
  int32_t get;
  uint32_t event0;
  uint8_t localVar_30;
  uint8_t localVar_2f;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  int32_t localVar_4;

  get = WeaponSlots_Get((Task **)(uintptr_t)(object + 0x20c), (int)(0));
  if (get != 0) {
    localVar_4 = *(int32_t *)(object + 0x208);
    localVar_30 = fire;
    localVar_2f = 0;
    localVar_2c = 0;
    localVar_28 = 0;
    localVar_24 = 0;
    localVar_20 = 0;
    localVar_10 = 0;
    localVar_c = 0;
    if (localVar_4 == 0) {
      localVar_8 = 0x3f800000;
    }
    else {
      localVar_8 = *(uint32_t *)(localVar_4 + 0x4d4);
    }
    event0 = Human_GetEvent0();
    (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])
              (get,&localVar_30);
    *(uint32_t *)(object + 0x1f0) = localVar_10;
    *(uint32_t *)(object + 500) = localVar_c;
  }
  return;

}
