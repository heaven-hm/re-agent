/*
 * Project I.G.I. (2000) - decompiled function 00493A60
 *
 * Name      : DisplayRender_ProcessCouldntsetrender
 * Module    : displayrender
 * Signature : uint32_t DisplayRender_ProcessCouldntsetrender(void)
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

uint32_t DisplayRender_ProcessCouldntsetrender(void)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t stackU_40c;
  uint32_t stackU_408;

  stackU_408 = 1;
  stackU_40c = 0x88;
  iVal1 = (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114);
  if (iVal1 == 0) {
    return;
  }
  Game_DataSymbolLoad(&stackU_40c,string_Couldn_t_set_renderstate_005436d8);
  uVal2 = DDraw_GetErrorString(iVal1);
  Error_Show(string_s_DirectX_error_message_s_005422a4,&stackU_40c,uVal2);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
