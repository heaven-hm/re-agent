/*
 * Project I.G.I. (2000) - decompiled function 0050E000
 *
 * Name      : D3DQVertex_SetBlendStates
 * Module    : core
 * Signature : void D3DQVertex_SetBlendStates(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_SetBlendStates(uint32_t *parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = *parameter1;
  if ((unsignedValue1 & 8) != 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x13,5);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,2);
    return;
  }
  if ((unsignedValue1 & 0x10) != 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x13,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,4);
    return;
  }
  if ((unsignedValue1 & 0x80000000) == 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x13,5);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,6);
    return;
  }
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x13,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,3);
  return;
}
