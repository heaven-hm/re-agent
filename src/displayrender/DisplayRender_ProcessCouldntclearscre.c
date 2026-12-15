/*
 * Project I.G.I. (2000) - decompiled function 00492450
 *
 * Name      : DisplayRender_ProcessCouldntclearscre
 * Module    : displayrender
 * Signature : uint32_t DisplayRender_ProcessCouldntclearscre(void)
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

uint32_t DisplayRender_ProcessCouldntclearscre(void)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t stackU_41c;
  uint32_t stackU_418;
  uint32_t stackU_414;
  int32_t stackI_410;
  uint32_t stackU_40c;
  uint32_t stackU_408;

  if (globalData_005ca114 != (int32_t *)0x0) {
    stackU_408 = 0;
    stackI_410 = (globalData_00bcadf0 * 0x100 + globalData_00bcadf4) * 0x100 + globalData_00bcadf8;
    stackU_40c = 0x3f800000;
    stackU_414 = 3;
    stackU_418 = 0;
    stackU_41c = 0;
    iVal1 = (**(CodePointer **)(*globalData_005ca114 + 0x28))(globalData_005ca114);
    if (iVal1 != 0) {
      Game_DataSymbolLoad(&stackU_41c,string_Couldn_t_clear_screen_0054253c);
      uVal2 = DDraw_GetErrorString(iVal1);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackU_41c,uVal2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  return;
}
