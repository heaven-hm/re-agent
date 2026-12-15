/*
 * Project I.G.I. (2000) - decompiled function 0040DBF0
 *
 * Name      : HumanPlayer_LadderSlideUpdate
 * Module    : human
 * Signature : void HumanPlayer_LadderSlideUpdate(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_LadderSlideUpdate(int32_t parameter1,int32_t parameter2)
{
  CodePointer *codePointer1;

  *(float *)(parameter2 + 0x664) = *(float *)(parameter2 + 0x664) * 0.99;
  *(float *)(parameter2 + 0x668) = *(float *)(parameter2 + 0x668) * 0.99;
  *(float *)(parameter2 + 0x66c) = (*(float *)(parameter2 + 0x66c) - 44.600887) * 0.99;
  if ((*(uint8_t *)(parameter1 + 8) & 4) != 0) {
    *(uint8_t *)(parameter2 + 0xd7a) = 1;
    *(uint32_t *)(parameter2 + 0x664) = 0;
    *(uint32_t *)(parameter2 + 0x668) = 0;
    *(uint32_t *)(parameter2 + 0x66c) = 0;
    *(uint32_t *)(parameter2 + 0x670) = 0;
    *(uint32_t *)(parameter2 + 0x674) = 0;
    *(uint32_t *)(parameter2 + 0x678) = 0;
    if (*(int32_t *)(parameter2 + 0xdb4) != 0) {
      Sound_Stop(*(int32_t *)(parameter2 + 0xdb4));
      *(uint32_t *)(parameter2 + 0xdb4) = 0;
    }
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer1 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
  }
  return;
}
