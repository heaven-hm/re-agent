/*
 * Project I.G.I. (2000) - decompiled function 0049B430
 *
 * Name      : MeshBatch_Add
 * Module    : render
 * Signature : void MeshBatch_Add(int32_t parameter1,uint32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void MeshBatch_Add(int32_t parameter1,uint32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;

  if (0xffff < (&globalData_00721560)[parameter1 * 0x3ea] + parameter3) {
    Display_MeshFormatNotSupport(parameter1);
  }
  *(uint32_t *)(&globalData_007205c0 + (&globalData_00721564)[parameter1 * 0x3ea] * 4 + parameter1 * 0xfa8) = parameter2;
  integerValue1 = (&globalData_00721564)[parameter1 * 0x3ea];
  (&globalData_00721564)[parameter1 * 0x3ea] = integerValue1 + 1;
  (&globalData_00721560)[parameter1 * 0x3ea] = (&globalData_00721560)[parameter1 * 0x3ea] + parameter3;
  if (integerValue1 + 1 == 1000) {
    Display_MeshFormatNotSupport(parameter1);
  }
  return;
}
