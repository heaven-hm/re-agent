/*
 * Project I.G.I. (2000) - decompiled function 0040BE40
 *
 * Name      : HumanPlayer_FallUpdate
 * Module    : human
 * Signature : void HumanPlayer_FallUpdate(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_FallUpdate(int32_t parameter1,int32_t parameter2)
{
  CodePointer *codePointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  HumanPlayer_UpdateFall(parameter2);
  if ((*(uint8_t *)(parameter1 + 8) & 4) != 0) {
    if (*(int32_t *)(parameter2 + 0x6ec) != 0) {
      unsignedValue2 = Level_GetDynamic(*(int32_t *)(parameter2 + 0x6ec) + 0x114);
      integerValue3 = Sound_Play(unsignedValue2);
      if (integerValue3 != 0) {
        Sound_SetPos(integerValue3,parameter2 + 0x6a8);
      }
    }
    *(uint32_t *)(parameter2 + 0x664) = 0;
    *(uint32_t *)(parameter2 + 0x668) = 0;
    *(uint32_t *)(parameter2 + 0x66c) = 0;
    *(uint32_t *)(parameter2 + 0x670) = 0;
    *(uint32_t *)(parameter2 + 0x674) = 0;
    *(uint32_t *)(parameter2 + 0x678) = 0;
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer1 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
  }
  return;
}
