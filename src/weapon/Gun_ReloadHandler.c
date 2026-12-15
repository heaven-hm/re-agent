/*
 * Project I.G.I. (2000) - decompiled function 00479990
 *
 * Name      : Gun_ReloadHandler
 * Module    : weapon
 * Signature : uint32_t Gun_ReloadHandler(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_ReloadHandler(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  char cVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;

  iVal1 = *arg2;
  uVal4 = WeaponSlots_Get(iVal1 + 0x4c4,0);
  Weapon_GetType(uVal4);
  *(uint8_t *)(arg2 + 8) = 0;
  if (*(int32_t *)(arg1 + 0x1ac) == 0) {
    cVal3 = Human_IsPlayer(iVal1);
    if (cVal3 != '\0') {
      HumanPlayer_SetWeaponAnim(iVal1,7);
    }
    *(uint32_t *)(arg1 + 0x1ac) = 1;
  }
  else if ((*(int32_t *)(arg1 + 0x1ac) == 1) && (cVal3 = HumanPlayer_AnimDone(iVal1), cVal3 != '\0'))
  {
    Weapon_UseAmmo(arg1,*(uint8_t *)((int32_t)arg2 + 0x21));
    *(uint8_t *)(arg2 + 8) = 1;
    *(uint32_t *)(arg1 + 0x1ac) = 0;
  }
  uPtr6 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr6;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal5 = Human_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])(uPtr6,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr6 != (uint32_t *)0x0);
  }
  return;
}
