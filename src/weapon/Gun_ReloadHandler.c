/*
 * Project I.G.I. (2000) - decompiled function 00479990
 *
 * Name      : Gun_ReloadHandler
 * Module    : weapon
 * Signature : void Gun_ReloadHandler(Gun * gun, ReloadMsg * reloadMsg)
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

void Gun_ReloadHandler(Gun * gun, ReloadMsg * reloadMsg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t * matrix = (int32_t *)igi_ptr((uintptr_t)(reloadMsg));
  int32_t intValue1;
  int32_t * ptrVal2;
  char player;
  uint32_t get;
  uint32_t event1;
  uint32_t * uintPtr6;

  intValue1 = *matrix;
  get = WeaponSlots_Get((Task **)(uintptr_t)(intValue1 + 0x4c4), (int)(0));
  Weapon_GetType((void *)(uintptr_t)(get));
  *(uint8_t *)(matrix + 8) = 0;
  if (*(int32_t *)(group + 0x1ac) == 0) {
    player = Human_IsPlayer((Human *)(uintptr_t)(intValue1));
    if (player != '\0') {
      HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(intValue1), (int)(7));
    }
    *(uint32_t *)(group + 0x1ac) = 1;
  }
  else if ((*(int32_t *)(group + 0x1ac) == 1) && (player = HumanPlayer_AnimDone((Human *)(uintptr_t)(intValue1)), player != '\0'))
  {
    Weapon_UseAmmo(group,*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)matrix + 0x21)));
    *(uint8_t *)(matrix + 8) = 1;
    *(uint32_t *)(group + 0x1ac) = 0;
  }
  uintPtr6 = *(uint32_t **)(*(int32_t *)(group + 0xe8) + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr6;
      if (ptrVal2 == (int32_t *)0x0) {
        event1 = 0;
      }
      else {
        event1 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event1 = Human_GetEvent1();
      if ((CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])(uintPtr6,matrix)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  return;

}
