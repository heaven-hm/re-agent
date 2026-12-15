/*
 * Project I.G.I. (2000) - decompiled function 0051EE10
 *
 * Name      : MipMapControl_ParamsChanged
 * Module    : misc
 * Signature : void MipMapControl_ParamsChanged(int32_t parameter1)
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

void MipMapControl_ParamsChanged(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t stackUnsignedValue_410;
  uint32_t stackUnsignedValue_40c;
  uint32_t stackUnsignedValue_408;

  stackUnsignedValue_408 = 0x51ee1c;
  integerValue1 = Direct3D_GetRenderMode();
  stackUnsignedValue_408 = 0x51ee23;
  integerValue2 = RenderMode_GetCurrent();
  if (integerValue2 == integerValue1) {
    stackUnsignedValue_408 = *(uint32_t *)(parameter1 + 0x20);
    stackUnsignedValue_40c = 0x13;
    stackUnsignedValue_410 = 0;
    integerValue1 = (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114);
    if (integerValue1 != 0) {
      Game_DataSymbolLoad(&stackUnsignedValue_410,string_Couldn_t_set_texturestagestate_0054ef38);
      unsignedValue3 = DDraw_GetErrorString(integerValue1);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackUnsignedValue_410,unsignedValue3);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  return;
}
