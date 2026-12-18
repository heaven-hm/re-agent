/*
 * Project I.G.I. (2000) - decompiled function 00407BE0
 *
 * Name      : WeaponConfig_Apply
 * Module    : weapon
 * Signature : void WeaponConfig_Apply(WeaponConfig * weaponConfig)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponConfig_Apply(WeaponConfig * weaponConfig)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(weaponConfig));
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t used;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  int32_t stackInt_8;
  uint32_t * find;

  find = (uint32_t *)WeaponType_Find((int)(*(uint32_t *)(count + 0x20)));
  if (find != (uint32_t *)0x0) {
    uintValue1 = find[0x1b8];
    uintValue2 = find[0x1b9];
    stackInt_8 = count;
    uintPtr4 = (uint32_t *)(count + 0x20);
    uintPtr5 = find;
    for (used = 0x1ba; used != 0; used = used + -1) {
      *uintPtr5 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    find[0x1b8] = uintValue1;
    find[0x1b9] = uintValue2;
    used = TaskType_IsUsed(*(uint32_t *)(count + 0x6f8));
    if ((used != 0) &&
       ((CodePointer *)(&globalData_00a96ae0)[(_globalData_005690d8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(count + 0x6f8)]
        != (CodePointer *)0x0)) {
      (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_005690d8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(count + 0x6f8)]
      )(0,&stackInt_8);
    }
    used = TaskType_IsUsed(*(uint32_t *)(count + 0x6f4));
    if ((used != 0) &&
       ((CodePointer *)(&globalData_00a96ae0)[(_globalData_005690d8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(count + 0x6f4)]
        != (CodePointer *)0x0)) {
      (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_005690d8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(count + 0x6f4)]
      )(0,&stackInt_8);
    }
  }
  return;

}
