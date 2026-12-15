/*
 * Project I.G.I. (2000) - decompiled function 004A528A
 *
 * Name      : Crt_FileGetChar
 * Module    : core
 * Signature : uint32_t Crt_FileGetChar(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_FileGetChar(uint32_t * param1)
{
  int32_t * ptrVal1;
  uint8_t byteValue2;
  uint32_t uintValue3;

  ptrVal1 = param1 + 1;
  *ptrVal1 = *ptrVal1 + -1;
  if (*ptrVal1 < 0) {
    uintValue3 = Crt_FileFillBuffer(param1);
    return uintValue3;
  }
  byteValue2 = *(uint8_t *)*param1;
  *param1 = (uint8_t *)*param1 + 1;
  return (uint32_t)byteValue2;
}
