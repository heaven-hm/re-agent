/*
 * Project I.G.I. (2000) - decompiled function 004D6520
 *
 * Name      : Anim_GetPhase
 * Module    : anim
 * Signature : long double Anim_GetPhase(uint32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

long double Anim_GetPhase(uint32_t parameter1,uint32_t parameter2)
{
  long double floatValue1;
  long double floatValue2;

  floatValue1 = (long double)Anim_GetTime(parameter1,parameter2);
  floatValue2 = (long double)Anim_GetLength(parameter1,parameter2);
  return (long double)(float)floatValue1 / floatValue2;
}
