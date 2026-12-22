/*
 * Project I.G.I. (2000) - decompiled function 00413A90
 *
 * Name      : WeaponType_Open
 * Module    : weapon
 * Signature : void WeaponType_Open(DirEntry * dirEntry)
 * Evidence  : CFG gate CANDIDATE, structural score 1.0, confidence 3/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponType_Open(DirEntry * dirEntry)
{
  uint32_t * entry = (uint32_t *)igi_ptr((uintptr_t)(dirEntry));
  int32_t intValue1;
  uint8_t stackBytes_100 [256];

  if (*(char *)(entry + 2) != '\0') {
    Game_DataSymbolLoad(stackBytes_100,string_s_s_005391e4,*entry,string_weapon_qsc_005391ec);
    intValue1 = Script_Load((const char *)(uintptr_t)(stackBytes_100));
    if (intValue1 == 0) {
      Error_Show((const char *)(uintptr_t)(string_WeaponType_Open_Couldn_t_load_005391b8), string_weapon_qsc_005391ec);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    Script_Run((Script *)(uintptr_t)(intValue1));
    Script_Free((Script *)(uintptr_t)(intValue1));
  }
  return;

}
