/*
 * Project I.G.I. (2000) - decompiled function 004E7030
 *
 * Name      : SoundGraph_Eval
 * Module    : sound
 * Signature : void SoundGraph_Eval(float * floatPtr, const float * floatPtr2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundGraph_Eval(float * floatPtr, const float * floatPtr2, float floatValue)
{
  rt_native_method_enter(0x004E7030u, "SoundGraph_Eval", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)(floatValue));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * graph = (uint8_t *)igi_ptr((uintptr_t)floatPtr2);
  __typeof__(1.0) position = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) tenStep = (__typeof__(1.0))igi_bits_float(0x3DCCCCCDu);
  __typeof__(1.0) lower;
  __typeof__(1.0) upper;
  __typeof__(1.0) value0;
  __typeof__(1.0) value1;
  int32_t index;
  int32_t next;

  if (!(position < 1.0)) {
    *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = *((uint32_t *)igi_ptr((uintptr_t)(graph + 0x28)));
    return;
  }
  if (!(position > 0.0)) {
    *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = *((uint32_t *)igi_ptr((uintptr_t)(graph + 0x00)));
    return;
  }
  /* Retail multiplies by 10.0f and rounds with fistp qword, so the index follows
   * the x87 control word (round to nearest even). */
  index = (int32_t)(int64_t)ROUND(position * 10.0);
  next = index + 1;
  lower = (__typeof__(1.0))igi_bits_float(igi_float_bits((__typeof__(1.0))index * tenStep));
  upper = (__typeof__(1.0))igi_bits_float(igi_float_bits((__typeof__(1.0))next * tenStep));
  value0 = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(graph + index * 4))));
  value1 = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(graph + next * 4))));
  if (lower == position) {
    *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = *((uint32_t *)igi_ptr((uintptr_t)(graph + index * 4)));
    return;
  }
  if (upper == position) {
    *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = *((uint32_t *)igi_ptr((uintptr_t)(graph + next * 4)));
    return;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = igi_float_bits((position - lower) * ((value1 - value0) / (upper - lower)) + value0);
  return;
}
