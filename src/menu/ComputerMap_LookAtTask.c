/*
 * Project I.G.I. (2000) - decompiled function 00469CC0
 *
 * Name      : ComputerMap_LookAtTask
 * Module    : menu
 * Signature : uint32_t ComputerMap_LookAtTask(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_LookAtTask(uint32_t arg1, int32_t arg2)
{
  uint8_t local_58 [80];
  uint32_t local_8;

  local_8 = 0;
  (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(arg2 + 0x1c) * 4))(arg2,local_58);
  ComputerMap_LookAt(arg1,local_58);
  return;
}
