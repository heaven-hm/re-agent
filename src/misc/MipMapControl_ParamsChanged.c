/*
 * Project I.G.I. (2000) - decompiled function 0051EE10
 *
 * Name      : MipMapControl_ParamsChanged
 * Module    : misc
 * Signature : uint32_t MipMapControl_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t MipMapControl_ParamsChanged(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t stackU_410;
  uint32_t stackU_40c;
  uint32_t stackU_408;

  stackU_408 = 0x51ee1c;
  iVal1 = Direct3D_GetRenderMode();
  stackU_408 = 0x51ee23;
  iVal2 = RenderMode_GetCurrent();
  if (iVal2 == iVal1) {
    stackU_408 = *(uint32_t *)(arg1 + 0x20);
    stackU_40c = 0x13;
    stackU_410 = 0;
    iVal1 = (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114);
    if (iVal1 != 0) {
      Game_DataSymbolLoad(&stackU_410,string_Couldn_t_set_texturestagestate_0054ef38);
      uVal3 = DDraw_GetErrorString(iVal1);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackU_410,uVal3);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  return;
}
