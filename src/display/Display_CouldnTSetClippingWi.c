/*
 * Project I.G.I. (2000) - decompiled function 00493CA0
 *
 * Name      : Display_CouldnTSetClippingWi
 * Module    : display
 * Signature : void Display_CouldnTSetClippingWi(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_CouldnTSetClippingWi(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  float *floatPointer3;
  float localValue_420 [4];
  uint32_t localValue_410;
  float localValue_40c;
  uint32_t localValue_408;
  uint32_t localValue_404;

  floatPointer3 = localValue_420;
  for (integerValue2 = 8; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *floatPointer3 = 0.0;
    floatPointer3 = floatPointer3 + 1;
  }
  localValue_420[0] = 2.8026e-45;
  localValue_420[1] = 2.10195e-44;
  localValue_420[3] = *(float *)(parameter1 + 0x14) + *(float *)(parameter1 + 0xc);
  localValue_420[2] = *(float *)(parameter1 + 0xc);
  localValue_410 = *(uint32_t *)(parameter1 + 0x10);
  localValue_404 = globalData_00bcadc8;
  localValue_40c = *(float *)(parameter1 + 0x18) + *(float *)(parameter1 + 0x10);
  localValue_408 = globalData_00bcada0;
  integerValue2 = (**(CodePointer **)(*globalData_005ca114 + 0x6c))(globalData_005ca114,localValue_420);
  if (integerValue2 == 0) {
    return;
  }
  Game_DataSymbolLoad(&localValue_408,string_Couldn_t_set_clipping_window_00543714);
  unsignedValue1 = DDraw_GetErrorString(integerValue2);
  Error_Show(string_s_DirectX_error_message_s_005422a4,&localValue_408,unsignedValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
