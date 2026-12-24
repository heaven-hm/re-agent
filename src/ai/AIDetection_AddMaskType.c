/*
 * Project I.G.I. (2000) - decompiled function 00489640
 *
 * Name      : AIDetection_AddMaskType
 * Module    : ai
 * Signature : int AIDetection_AddMaskType(uint16_t uint16Value)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int AIDetection_AddMaskType(uint16_t uint16Value)
{
  rt_native_method_enter(0x00489640u, "AIDetection_AddMaskType", 1u, (uint64_t)(uint32_t)(uint16Value));
  uint32_t type = (uint32_t)(uint16Value);
  int16_t * shortPtr1;
  int32_t intValue2;

  intValue2 = 0;
  shortPtr1 = &globalData_005c8ac4;
  do {
    if (*shortPtr1 == 0x181) {
      (&globalData_005c8ac4)[intValue2] = type;
      return (int)(1 << ((uint8_t)intValue2 & 0x1f));
    }
    shortPtr1 = shortPtr1 + 1;
    intValue2 = intValue2 + 1;
  } while ((int32_t)shortPtr1 < 0x5c8b04);
  Warning_Show(((const char *)igi_ptr((uintptr_t)((string_AIDetection_QTask_mask_is_full_00541280)))));
  return (int)(0);

}
