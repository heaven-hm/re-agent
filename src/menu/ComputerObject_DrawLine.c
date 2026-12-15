/*
 * Project I.G.I. (2000) - decompiled function 00467800
 *
 * Name      : ComputerObject_DrawLine
 * Module    : menu
 * Signature : uint32_t ComputerObject_DrawLine(int32_t arg1)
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

uint32_t ComputerObject_DrawLine(int32_t arg1)
{
  int16_t sVal1;
  int32_t iVal2;
  uint32_t stackU_3c;
  uint32_t stackU_38;
  uint32_t stackU_34;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  if (*(uint32_t **)(arg1 + 0x6c) != (uint32_t *)0x0) {
    iVal2 = ModelLod_GetVertexCount(**(uint32_t **)(arg1 + 0x6c));
    if (10 < iVal2) {
      sVal1 = Door_GetType();
      if (*(int16_t *)(arg1 + 0x1c) == sVal1) {
        stackU_3c = 0x3f800000;
        stackU_38 = 0x3f800000;
        stackU_34 = 0x3f800000;
      }
      else {
        stackU_3c = 0x3f000000;
        stackU_38 = 0x3f000000;
        stackU_34 = 0x3f000000;
      }
      Mesh3D_GetWorldVertex(&stackD_18,arg1,10);
      Mesh3D_GetWorldVertex(&stackD_30,arg1,0xb);
      stackD_18 = stackD_18 + *(double *)(arg1 + 0x20);
      stackD_10 = stackD_10 + *(double *)(arg1 + 0x28);
      stackD_8 = stackD_8 + *(double *)(arg1 + 0x30);
      stackD_30 = stackD_30 + *(double *)(arg1 + 0x20);
      stackD_28 = stackD_28 + *(double *)(arg1 + 0x28);
      stackD_20 = stackD_20 + *(double *)(arg1 + 0x30);
      SoundSys_LoadSoundDef(&stackD_18,&stackD_30,&stackU_3c,0x3f800000,&stackU_3c,0x3f800000);
    }
  }
  return;
}
