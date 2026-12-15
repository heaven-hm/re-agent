/*
 * Project I.G.I. (2000) - decompiled function 00413A90
 *
 * Name      : WeaponType_Open
 * Module    : weapon
 * Signature : void WeaponType_Open(uint32_t *parameter1)
 * Evidence  : CFG gate CANDIDATE, structural score 1.0, confidence 3/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponType_Open(uint32_t *parameter1)
{
  int32_t integerValue1;
  uint8_t stackArray_100 [256];

  if (*(char *)(parameter1 + 2) != '\0') {
    Game_DataSymbolLoad(stackArray_100,string_s_s_005391e4,*parameter1,string_weapon_qsc_005391ec);
    integerValue1 = Script_Load(stackArray_100);
    if (integerValue1 == 0) {
      Error_Show(string_WeaponType_Open_Couldn_t_load_005391b8,string_weapon_qsc_005391ec);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    Script_Run(integerValue1);
    Script_Free(integerValue1);
  }
  return;
}
