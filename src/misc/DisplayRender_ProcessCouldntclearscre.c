/*
 * Project I.G.I. (2000) - decompiled function 00492450
 *
 * Name      : DisplayRender_ProcessCouldntclearscre
 * Module    : misc
 * Signature : uint32_t DisplayRender_ProcessCouldntclearscre(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t DisplayRender_ProcessCouldntclearscre(void)
{
  int32_t intValue1;
  uint32_t errorString;
  uint32_t stackUint_41c;
  uint32_t stackUint_418;
  uint32_t stackUint_414;
  int32_t stackInt_410;
  uint32_t stackUint_40c;
  uint32_t stackUint_408;

  if (globalData_005ca114 != (int32_t *)0x0) {
    stackUint_408 = 0;
    stackInt_410 = (globalData_00bcadf0 * 0x100 + globalData_00bcadf4) * 0x100 + globalData_00bcadf8;
    stackUint_40c = 0x3f800000;
    stackUint_414 = 3;
    stackUint_418 = 0;
    stackUint_41c = 0;
    intValue1 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x28))(globalData_005ca114);
    if (intValue1 != 0) {
      Game_DataSymbolLoad(&stackUint_41c,string_Couldn_t_clear_screen_0054253c);
      errorString = DDraw_GetErrorString(intValue1);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &stackUint_41c, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  return 0;
}
