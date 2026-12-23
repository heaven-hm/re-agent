/*
 * Project I.G.I. (2000) - decompiled function 00493A60
 *
 * Name      : DisplayRender_ProcessCouldntsetrender
 * Module    : misc
 * Signature : uint32_t DisplayRender_ProcessCouldntsetrender(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t DisplayRender_ProcessCouldntsetrender(void)
{
  int32_t intValue1;
  uint32_t errorString;
  uint32_t stackUint_40c;
  uint32_t stackUint_408;

  stackUint_408 = 1;
  stackUint_40c = 0x88;
  intValue1 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114);
  if (intValue1 == 0) {
    return 0;
  }
  Game_DataSymbolLoad(&stackUint_40c,string_Couldn_t_set_renderstate_005436d8);
  errorString = DDraw_GetErrorString(intValue1);
  Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &stackUint_40c, errorString);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
