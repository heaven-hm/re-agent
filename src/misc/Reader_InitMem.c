/*
 * Project I.G.I. (2000) - decompiled function 004BF1C0
 *
 * Name      : Reader_InitMem
 * Module    : misc
 * Signature : uint32_t Reader_InitMem(uint32_t result, uint32_t source, uint32_t size)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Reader_InitMem(uint32_t result, uint32_t source, uint32_t size)
{
  Reader_Init(((void *)igi_ptr((uintptr_t)(result))),source,size,Reader_ReadLine);
  return 0;
}
