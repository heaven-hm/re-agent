/*
 * Project I.G.I. (2000) - decompiled function 0050DE00
 *
 * Name      : D3DQVertex_SetTextureStates
 * Module    : core
 * Signature : uint32_t D3DQVertex_SetTextureStates(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DQVertex_SetTextureStates(uint32_t *arg1)
{
  int32_t iVal1;
  uint32_t uVal2;

  if (arg1[1] == 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,4,3);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,5,2);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,6,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,2,2);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,3,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,1,1,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
    return;
  }
  if ((*arg1 & 0x1000000) == 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0x11,1);
    uVal2 = 1;
    iVal1 = *globalData_005ca114;
  }
  else {
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0x11,2);
    uVal2 = 2;
    iVal1 = *globalData_005ca114;
  }
  (**(CodePointer **)(iVal1 + 0x94))(globalData_005ca114,0,0x10,uVal2);
  if ((*arg1 & 0x400000) == 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0xc,3);
  }
  else {
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0xc,1);
  }
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0x12,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0xb,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,4,4);
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,5,2);
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,6,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,2,2);
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,3,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,1,1,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,*(uint32_t *)(arg1[1] + 0x20));
  return;
}
