/*
 * Project I.G.I. (2000) - decompiled function 0040BE40
 *
 * Name      : HumanPlayer_FallUpdate
 * Module    : human
 * Signature : uint32_t HumanPlayer_FallUpdate(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_FallUpdate(int32_t arg1, int32_t arg2)
{
  CodePointer * cPtr1;
  uint32_t uVal2;
  int32_t iVal3;

  HumanPlayer_UpdateFall(arg2);
  if ((*(uint8_t *)(arg1 + 8) & 4) != 0) {
    if (*(int32_t *)(arg2 + 0x6ec) != 0) {
      uVal2 = Level_GetDynamic(*(int32_t *)(arg2 + 0x6ec) + 0x114);
      iVal3 = Sound_Play(uVal2);
      if (iVal3 != 0) {
        Sound_SetPos(iVal3,arg2 + 0x6a8);
      }
    }
    *(uint32_t *)(arg2 + 0x664) = 0;
    *(uint32_t *)(arg2 + 0x668) = 0;
    *(uint32_t *)(arg2 + 0x66c) = 0;
    *(uint32_t *)(arg2 + 0x670) = 0;
    *(uint32_t *)(arg2 + 0x674) = 0;
    *(uint32_t *)(arg2 + 0x678) = 0;
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0;
    cPtr1 = (CodePointer *)**(uint32_t **)(arg1 + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr1;
    (*cPtr1)(arg1,arg2);
  }
  return;
}
