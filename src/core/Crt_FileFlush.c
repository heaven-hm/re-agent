/*
 * Project I.G.I. (2000) - decompiled function 004A6BD2
 *
 * Name      : Crt_FileFlush
 * Module    : core
 * Signature : uint32_t Crt_FileFlush(int32_t * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_FileFlush(int32_t * param1)
{
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;

  uintValue2 = 0;
  if ((((uint8_t)param1[3] & 3) == 2) && ((param1[3] & 0x108U) != 0)) {
    intValue3 = *param1 - param1[2];
    if (0 < intValue3) {
      intValue1 = Crt_DescriptorWrite(param1[4],param1[2],intValue3);
      if (intValue1 == intValue3) {
        if ((param1[3] & 0x80U) != 0) {
          param1[3] = param1[3] & 0xfffffffd;
        }
      }
      else {
        param1[3] = param1[3] | 0x20;
        uintValue2 = 0xffffffff;
      }
    }
  }
  param1[1] = 0;
  *param1 = param1[2];
  return uintValue2;
}
