/*
 * Project I.G.I. (2000) - decompiled function 00467800
 *
 * Name      : ComputerObject_DrawLine
 * Module    : menu
 * Signature : void ComputerObject_DrawLine(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_DrawLine(int32_t parameter1)
{
  int16_t shortValue1;
  int32_t integerValue2;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_38;
  uint32_t stackUnsignedValue_34;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  if (*(uint32_t **)(parameter1 + 0x6c) != (uint32_t *)0x0) {
    integerValue2 = ModelLod_GetVertexCount(**(uint32_t **)(parameter1 + 0x6c));
    if (10 < integerValue2) {
      shortValue1 = Door_GetType();
      if (*(int16_t *)(parameter1 + 0x1c) == shortValue1) {
        stackUnsignedValue_3c = 0x3f800000;
        stackUnsignedValue_38 = 0x3f800000;
        stackUnsignedValue_34 = 0x3f800000;
      }
      else {
        stackUnsignedValue_3c = 0x3f000000;
        stackUnsignedValue_38 = 0x3f000000;
        stackUnsignedValue_34 = 0x3f000000;
      }
      Mesh3D_GetWorldVertex(&stackDoubleValue_18,parameter1,10);
      Mesh3D_GetWorldVertex(&stackDoubleValue_30,parameter1,0xb);
      stackDoubleValue_18 = stackDoubleValue_18 + *(double *)(parameter1 + 0x20);
      stackDoubleValue_10 = stackDoubleValue_10 + *(double *)(parameter1 + 0x28);
      stackDoubleValue_8 = stackDoubleValue_8 + *(double *)(parameter1 + 0x30);
      stackDoubleValue_30 = stackDoubleValue_30 + *(double *)(parameter1 + 0x20);
      stackDoubleValue_28 = stackDoubleValue_28 + *(double *)(parameter1 + 0x28);
      stackDoubleValue_20 = stackDoubleValue_20 + *(double *)(parameter1 + 0x30);
      SoundSys_LoadSoundDef(&stackDoubleValue_18,&stackDoubleValue_30,&stackUnsignedValue_3c,0x3f800000,&stackUnsignedValue_3c,0x3f800000);
    }
  }
  return;
}
