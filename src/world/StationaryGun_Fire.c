/*
 * Project I.G.I. (2000) - decompiled function 00474360
 *
 * Name      : StationaryGun_Fire
 * Module    : world
 * Signature : uint32_t StationaryGun_Fire(int32_t arg1, uint32_t arg2)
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

uint32_t StationaryGun_Fire(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t local_30;
  uint8_t local_2f;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  int32_t local_4;

  iVal1 = WeaponSlots_Get(arg1 + 0x20c,0);
  if (iVal1 != 0) {
    local_4 = *(int32_t *)(arg1 + 0x208);
    local_30 = arg2;
    local_2f = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_10 = 0;
    local_c = 0;
    if (local_4 == 0) {
      local_8 = 0x3f800000;
    }
    else {
      local_8 = *(uint32_t *)(local_4 + 0x4d4);
    }
    uVal2 = Human_GetEvent0();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
              (iVal1,&local_30);
    *(uint32_t *)(arg1 + 0x1f0) = local_10;
    *(uint32_t *)(arg1 + 500) = local_c;
  }
  return;
}
