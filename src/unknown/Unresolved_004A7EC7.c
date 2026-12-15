/*
 * Project I.G.I. (2000) - decompiled function 004A7EC7
 *
 * Name      : Unresolved_004A7EC7
 * Module    : unknown
 * Signature : void Unresolved_004A7EC7(char *parameter1,int32_t parameter2,uint32_t parameter3,int32_t *parameter4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004A7EC7(char *parameter1,int32_t parameter2,uint32_t parameter3,int32_t *parameter4)
{
  char characterValue1;

  if (0 < parameter2) {
    do {
      parameter2 = parameter2 + -1;
      characterValue1 = *parameter1;
      parameter1 = parameter1 + 1;
      Unresolved_004A7E61((int32_t)characterValue1,parameter3,parameter4);
      if (*parameter4 == -1) {
        return;
      }
    } while (0 < parameter2);
  }
  return;
}
