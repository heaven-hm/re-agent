/*
 * Project I.G.I. (2000) - decompiled function 00408350
 *
 * Name      : GameMaterial_LoadParameters
 * Module    : core
 * Signature : void GameMaterial_LoadParameters(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void GameMaterial_LoadParameters(void)
{
  rt_native_method_enter(0x00408350u, "GameMaterial_LoadParameters", 0u);
  int32_t intValue1;

  intValue1 = Script_Load(((const char *)igi_ptr((uintptr_t)((string_LOCAL_material_material_qsc_00538590)))));
  if (intValue1 != 0) {
    Script_Run(((Script *)igi_ptr((uintptr_t)((intValue1)))));
    Script_Free(((Script *)igi_ptr((uintptr_t)((intValue1)))));
    return;
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_GameMaterial_LoadParameters_Cou_00538558)))), string_LOCAL_material_material_qsc_00538590);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
