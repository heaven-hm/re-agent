/*
 * Project I.G.I. (2000) - decompiled function 00492450
 *
 * Name      : DisplayRender_ProcessCouldntclearscre
 * Module    : displayrender
 * Signature : void DisplayRender_ProcessCouldntclearscre(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "displayrender.h"

void DisplayRender_ProcessCouldntclearscre(void)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t stackUnsignedValue_41c;
  uint32_t stackUnsignedValue_418;
  uint32_t stackUnsignedValue_414;
  int32_t stackIntegerValue_410;
  uint32_t stackUnsignedValue_40c;
  uint32_t stackUnsignedValue_408;

  if (globalData_005ca114 != (int32_t *)0x0) {
    stackUnsignedValue_408 = 0;
    stackIntegerValue_410 = (globalData_00bcadf0 * 0x100 + globalData_00bcadf4) * 0x100 + globalData_00bcadf8;
    stackUnsignedValue_40c = 0x3f800000;
    stackUnsignedValue_414 = 3;
    stackUnsignedValue_418 = 0;
    stackUnsignedValue_41c = 0;
    integerValue1 = (**(CodePointer **)(*globalData_005ca114 + 0x28))(globalData_005ca114);
    if (integerValue1 != 0) {
      Game_DataSymbolLoad(&stackUnsignedValue_41c,string_Couldn_t_clear_screen_0054253c);
      unsignedValue2 = DDraw_GetErrorString(integerValue1);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackUnsignedValue_41c,unsignedValue2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  return;
}
