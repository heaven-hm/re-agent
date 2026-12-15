/*
 * Project I.G.I. (2000) - decompiled function 00493A60
 *
 * Name      : DisplayRender_ProcessCouldntsetrender
 * Module    : displayrender
 * Signature : void DisplayRender_ProcessCouldntsetrender(void)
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

void DisplayRender_ProcessCouldntsetrender(void)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t stackUnsignedValue_40c;
  uint32_t stackUnsignedValue_408;

  stackUnsignedValue_408 = 1;
  stackUnsignedValue_40c = 0x88;
  integerValue1 = (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114);
  if (integerValue1 == 0) {
    return;
  }
  Game_DataSymbolLoad(&stackUnsignedValue_40c,string_Couldn_t_set_renderstate_005436d8);
  unsignedValue2 = DDraw_GetErrorString(integerValue1);
  Error_Show(string_s_DirectX_error_message_s_005422a4,&stackUnsignedValue_40c,unsignedValue2);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
