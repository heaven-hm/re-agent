/*
 * Project I.G.I. (2000) - decompiled function 0050AC90
 *
 * Name      : D3DTex_SurfaceBytes
 * Module    : core
 * Signature : int D3DTex_SurfaceBytes(IDirectDrawSurface7 * iDirectDrawSurface7)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int D3DTex_SurfaceBytes(IDirectDrawSurface7 * iDirectDrawSurface7)
{
  int32_t * text = (int32_t *)igi_ptr((uintptr_t)(iDirectDrawSurface7));
  int32_t intValue1;
  uint32_t errorString;
  int32_t intValue3;
  uint8_t stackBytes_48a [14];
  int32_t localVar_47c;
  int32_t stackInt_478;
  uint32_t stackUint_430;
  uint8_t stackBytes_408 [8];
  uint8_t stackBytes_400 [1020];
  int32_t * piStack_4;

  intValue3 = 0;
  do {
    if (text == (int32_t *)0x0) {
      return (int)(intValue3);
    }
    localVar_47c = 0x7c;
    intValue1 = (**(CodePointer **)(*text + 0x58))(text,&localVar_47c);
    if (intValue1 != 0) {
      Game_DataSymbolLoad(stackBytes_408,string_Couldn_t_get_surface_description_0054ea08);
      errorString = DDraw_GetErrorString(intValue1);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_408, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    intValue3 = intValue3 + (stackUint_430 >> 3) * localVar_47c * stackInt_478;
    intValue1 = (**(CodePointer **)(*piStack_4 + 0x30))(piStack_4,stackBytes_48a + -10,&piStack_4);
    if (intValue1 == -0x7789ff01) {
      return (int)(intValue3);
    }
  } while (intValue1 == 0);
  Game_DataSymbolLoad(stackBytes_400,string_Couldn_t_get_attached_surface_0054e9e8);
  errorString = DDraw_GetErrorString(intValue1);
  Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_400, errorString);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
