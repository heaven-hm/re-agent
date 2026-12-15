/*
 * Project I.G.I. (2000) - decompiled function 0050A510
 *
 * Name      : LocalDevice_Size
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_Size(uint32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_Size(uint32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  unsignedValue1 = *(uint32_t *)(parameter2 + 0x98);
  unsignedValue2 = Unresolved_004A6E17(unsignedValue1);
  Unresolved_004A52A4(unsignedValue1,0,2);
  unsignedValue3 = Unresolved_004A6E17(unsignedValue1);
  Unresolved_004A52A4(unsignedValue1,unsignedValue2,0);
  return unsignedValue3;
}
