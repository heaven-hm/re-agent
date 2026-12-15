/*
 * Project I.G.I. (2000) - decompiled function 00532344
 *
 * Name      : crt_shortsort
 * Module    : core
 * Signature : void crt_shortsort(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,CodePointer *parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void crt_shortsort(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,CodePointer *parameter4)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  for (; parameter1 < parameter2; parameter2 = parameter2 - parameter3) {
    unsignedValue2 = parameter1;
    unsignedValue3 = parameter1;
    while (unsignedValue3 = unsignedValue3 + parameter3, unsignedValue3 <= parameter2) {
      integerValue1 = (*parameter4)(unsignedValue3,unsignedValue2);
      if (0 < integerValue1) {
        unsignedValue2 = unsignedValue3;
      }
    }
    crt_swap(unsignedValue2,parameter2,parameter3);
  }
  return;
}
