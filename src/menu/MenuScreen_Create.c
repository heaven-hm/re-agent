/*
 * Project I.G.I. (2000) - decompiled function 004219B0
 *
 * Name      : MenuScreen_Create
 * Module    : menu
 * Signature : uint32_t MenuScreen_Create(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuScreen_Create(int32_t param1, uint32_t param2)
{
  uint32_t type;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(param1,param2);
  *(uint32_t *)(param1 + 0x94) = 0;
  *(uint32_t *)(param1 + 0x98) = 0;
  *(uint8_t *)(param1 + 0x54) = 0;
  *(uint32_t *)(param1 + 0x1a0) = 0;
  VarString_Init(param1 + 0xac);
  VarString_Init(param1 + 0xfc);
  VarString_Init(param1 + 0x14c);
  return 0;
}
