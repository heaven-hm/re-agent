/*
 * Project I.G.I. (2000) - decompiled function 004F4940
 *
 * Name      : CutScene_UnwrapAngles
 * Module    : cutscene
 * Signature : void CutScene_UnwrapAngles(CutKey * cutKey, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_UnwrapAngles(CutKey * cutKey, int intValue)
{
  rt_native_method_enter(0x004F4940u, "CutScene_UnwrapAngles", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(cutKey)), (uint64_t)(uint32_t)(intValue));
  uint8_t * keys = (uint8_t *)igi_ptr((uintptr_t)cutKey);
  int32_t count = (int32_t)intValue;
  uint8_t * key;
  int32_t keyIndex;
  __typeof__(1.0) previousX;
  __typeof__(1.0) previousY;
  __typeof__(1.0) previousZ;
  __typeof__(1.0) angle;

  key = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)keys))));
  previousX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x3C))));
  previousY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x40))));
  previousZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x44))));
  for (keyIndex = 1; keyIndex < count; keyIndex++) {
    key = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(keys + keyIndex * 8)))));
    angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x3C))));
    while ((angle - previousX) > 3.1415926535897944) {
      *((uint32_t *)igi_ptr((uintptr_t)(key + 0x3C))) = igi_float_bits(angle - 6.2831854820251465);
      angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x3C))));
    }
    while ((angle - previousX) < -3.1415926535897944) {
      *((uint32_t *)igi_ptr((uintptr_t)(key + 0x3C))) = igi_float_bits(angle + 6.2831854820251465);
      angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x3C))));
    }
    previousX = angle;
    angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x40))));
    while ((angle - previousY) > 3.1415926535897944) {
      *((uint32_t *)igi_ptr((uintptr_t)(key + 0x40))) = igi_float_bits(angle - 6.2831854820251465);
      angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x40))));
    }
    while ((angle - previousY) < -3.1415926535897944) {
      *((uint32_t *)igi_ptr((uintptr_t)(key + 0x40))) = igi_float_bits(angle + 6.2831854820251465);
      angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x40))));
    }
    previousY = angle;
    angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x44))));
    while ((angle - previousZ) > 3.1415926535897944) {
      *((uint32_t *)igi_ptr((uintptr_t)(key + 0x44))) = igi_float_bits(angle - 6.2831854820251465);
      angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x44))));
    }
    while ((angle - previousZ) < -3.1415926535897944) {
      *((uint32_t *)igi_ptr((uintptr_t)(key + 0x44))) = igi_float_bits(angle + 6.2831854820251465);
      angle = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(key + 0x44))));
    }
    previousZ = angle;
  }
  return;
}
