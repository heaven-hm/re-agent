/*
 * Project I.G.I. (2000) - decompiled function 00479990
 *
 * Name      : Gun_ReloadHandler
 * Module    : weapon
 * Signature : void Gun_ReloadHandler(int32_t parameter1,int32_t *parameter2)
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

void Gun_ReloadHandler(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;

  integerValue1 = *parameter2;
  unsignedValue4 = Table_GetAt(integerValue1 + 0x4c4,0);
  Weapon_GetType(unsignedValue4);
  *(uint8_t *)(parameter2 + 8) = 0;
  if (*(int32_t *)(parameter1 + 0x1ac) == 0) {
    characterValue3 = Human_IsActivePlayer(integerValue1);
    if (characterValue3 != '\0') {
      HumanPlayer_SetWeaponAnim(integerValue1,7);
    }
    *(uint32_t *)(parameter1 + 0x1ac) = 1;
  }
  else if ((*(int32_t *)(parameter1 + 0x1ac) == 1) && (characterValue3 = HumanPlayer_AnimDone(integerValue1), characterValue3 != '\0'))
  {
    Weapon_UseAmmo(parameter1,*(uint8_t *)((int32_t)parameter2 + 0x21));
    *(uint8_t *)(parameter2 + 8) = 1;
    *(uint32_t *)(parameter1 + 0x1ac) = 0;
  }
  unsignedPointer6 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer6;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue5 = Human_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])(unsignedPointer6,parameter2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  return;
}
