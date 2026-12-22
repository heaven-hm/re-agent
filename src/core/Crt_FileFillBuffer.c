/*
 * Project I.G.I. (2000) - decompiled function 004A6CA4
 *
 * Name      : Crt_FileFillBuffer
 * Module    : core
 * Signature : uint32_t Crt_FileFillBuffer(uint32_t * param1)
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

uint32_t Crt_FileFillBuffer(uint32_t * param1)
{
  uint8_t byteValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint8_t * uintPtr4;

  uintValue2 = param1[3];
  if (((uintValue2 & 0x83) != 0) && ((uintValue2 & 0x40) == 0)) {
    if ((uintValue2 & 2) == 0) {
      param1[3] = uintValue2 | 1;
      if ((uintValue2 & 0x10c) == 0) {
        Unresolved_004AC323(param1);
      }
      else {
        *param1 = param1[2];
      }
      intValue3 = Crt_DescriptorRead(param1[4],param1[2],param1[6]);
      param1[1] = intValue3;
      if ((intValue3 != 0) && (intValue3 != -1)) {
        if ((param1[3] & 0x82) == 0) {
          uintValue2 = param1[4];
          if (uintValue2 == 0xffffffff) {
            uintPtr4 = &globalData_00543fb0;
          }
          else {
            uintPtr4 = (uint8_t *)((&globalData_00c32440)[(int32_t)uintValue2 >> 5] + (uintValue2 & 0x1f) * 8);
          }
          if ((uintPtr4[4] & 0x82) == 0x82) {
            param1[3] = param1[3] | 0x2000;
          }
        }
        if (((param1[6] == 0x200) && ((param1[3] & 8) != 0)) && ((param1[3] & 0x400) == 0)) {
          param1[6] = 0x1000;
        }
        param1[1] = intValue3 + -1;
        byteValue1 = *(uint8_t *)*param1;
        *param1 = (uint8_t *)*param1 + 1;
        return (uint32_t)byteValue1;
      }
      param1[3] = param1[3] | (-(uint32_t)(intValue3 != 0) & 0x10) + 0x10;
      param1[1] = 0;
    }
    else {
      param1[3] = uintValue2 | 0x20;
    }
  }
  return 0xffffffff;
}
