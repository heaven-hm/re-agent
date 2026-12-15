/*
 * Project I.G.I. (2000) - decompiled function 0042B220
 *
 * Name      : Train_GetSoundSource
 * Module    : vehicle
 * Signature : void Train_GetSoundSource(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_GetSoundSource(int32_t parameter1,int32_t *parameter2)
{
  parameter2[1] = 0;
  *parameter2 = parameter1 + 0x20;
  parameter2[2] = *(int32_t *)(parameter1 + 0x884);
  return;
}
