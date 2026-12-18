/*
 * Project I.G.I. (2000) - decompiled function 0051EE10
 *
 * Name      : MipMapControl_ParamsChanged
 * Module    : misc
 * Signature : void MipMapControl_ParamsChanged(MipMapControl * mipMapControl)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void MipMapControl_ParamsChanged(MipMapControl * mipMapControl)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(mipMapControl));
  int32_t renderMode;
  int32_t current;
  uint32_t errorString;
  uint32_t stackUint_410;
  uint32_t stackUint_40c;
  uint32_t stackUint_408;

  stackUint_408 = 0x51ee1c;
  renderMode = Direct3D_GetRenderMode();
  stackUint_408 = 0x51ee23;
  current = RenderMode_GetCurrent();
  if (current == renderMode) {
    stackUint_408 = *(uint32_t *)(matrix + 0x20);
    stackUint_40c = 0x13;
    stackUint_410 = 0;
    renderMode = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114);
    if (renderMode != 0) {
      Game_DataSymbolLoad(&stackUint_410,string_Couldn_t_set_texturestagestate_0054ef38);
      errorString = DDraw_GetErrorString(renderMode);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &stackUint_410, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  return;

}
