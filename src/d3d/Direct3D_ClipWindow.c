/*
 * Project I.G.I. (2000) - decompiled function 00493CA0
 *
 * Name      : Direct3D_ClipWindow
 * Module    : d3d
 * Signature : void Direct3D_ClipWindow(ClipRect * clipRect)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_ClipWindow(ClipRect * clipRect)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(clipRect));
  uint32_t errorString;
  int32_t intValue2;
  float * floatPtr3;
  float localVar_420 [4];
  uint32_t localVar_410;
  float localVar_40c;
  uint32_t localVar_408;
  uint32_t localVar_404;

  floatPtr3 = localVar_420;
  for (intValue2 = 8; intValue2 != 0; intValue2 = intValue2 + -1) {
    *floatPtr3 = 0.0;
    floatPtr3 = floatPtr3 + 1;
  }
  localVar_420[0] = 2.8026e-45;
  localVar_420[1] = 2.10195e-44;
  localVar_420[3] = *(float *)(result + 0x14) + *(float *)(result + 0xc);
  localVar_420[2] = *(float *)(result + 0xc);
  localVar_410 = *(uint32_t *)(result + 0x10);
  localVar_404 = globalData_00bcadc8;
  localVar_40c = *(float *)(result + 0x18) + *(float *)(result + 0x10);
  localVar_408 = globalData_00bcada0;
  intValue2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x6c))(globalData_005ca114,localVar_420);
  if (intValue2 == 0) {
    return;
  }
  Game_DataSymbolLoad(&localVar_408,string_Couldn_t_set_clipping_window_00543714);
  errorString = DDraw_GetErrorString(intValue2);
  Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &localVar_408, errorString);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
