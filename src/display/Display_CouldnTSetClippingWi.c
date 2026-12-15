/*
 * Project I.G.I. (2000) - decompiled function 00493CA0
 *
 * Name      : Display_CouldnTSetClippingWi
 * Module    : display
 * Signature : uint32_t Display_CouldnTSetClippingWi(int32_t arg1)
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

uint32_t Display_CouldnTSetClippingWi(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  float * fPtr3;
  float local_420 [4];
  uint32_t local_410;
  float local_40c;
  uint32_t local_408;
  uint32_t local_404;

  fPtr3 = local_420;
  for (iVal2 = 8; iVal2 != 0; iVal2 = iVal2 + -1) {
    *fPtr3 = 0.0;
    fPtr3 = fPtr3 + 1;
  }
  local_420[0] = 2.8026e-45;
  local_420[1] = 2.10195e-44;
  local_420[3] = *(float *)(arg1 + 0x14) + *(float *)(arg1 + 0xc);
  local_420[2] = *(float *)(arg1 + 0xc);
  local_410 = *(uint32_t *)(arg1 + 0x10);
  local_404 = globalData_00bcadc8;
  local_40c = *(float *)(arg1 + 0x18) + *(float *)(arg1 + 0x10);
  local_408 = globalData_00bcada0;
  iVal2 = (**(CodePointer **)(*globalData_005ca114 + 0x6c))(globalData_005ca114,local_420);
  if (iVal2 == 0) {
    return;
  }
  Game_DataSymbolLoad(&local_408,string_Couldn_t_set_clipping_window_00543714);
  uVal1 = DDraw_GetErrorString(iVal2);
  Error_Show(string_s_DirectX_error_message_s_005422a4,&local_408,uVal1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
