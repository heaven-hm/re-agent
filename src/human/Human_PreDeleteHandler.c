/*
 * Project I.G.I. (2000) - decompiled function 00460AC0
 *
 * Name      : Human_PreDeleteHandler
 * Module    : human
 * Signature : uint32_t Human_PreDeleteHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_PreDeleteHandler(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  if (*(char *)(arg1 + 0xcf6) == '\0') {
    stackU_c = 0;
    stackU_8 = Game_GetWorld();
    stackU_4 = 2;
    uVal1 = World_GetEvent0();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal1 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
              (arg1,&stackU_c);
  }
  return;
}
