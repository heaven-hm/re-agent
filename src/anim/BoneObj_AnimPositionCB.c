/*
 * Project I.G.I. (2000) - decompiled function 004D4840
 *
 * Name      : BoneObj_AnimPositionCB
 * Module    : anim
 * Signature : int BoneObj_AnimPositionCB(float * pos, float * floatPtr, AnimInst * animInst)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_AnimPositionCB(float * pos, float * floatPtr, AnimInst * animInst)
{
  rt_native_method_enter(0x004D4840u, "BoneObj_AnimPositionCB", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(animInst)));
  uint8_t * position = (uint8_t *)igi_ptr((uintptr_t)pos);
  uint8_t * delta = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * inst = (uint8_t *)igi_ptr((uintptr_t)animInst);
  uint8_t * track;
  uint8_t * keys;
  uint8_t * entry;
  int32_t count;
  int32_t index;
  __typeof__(1.0) currentTime;
  __typeof__(1.0) nextTime;
  __typeof__(1.0) blend;
  __typeof__(1.0) blend2;
  __typeof__(1.0) blend3;
  __typeof__(1.0) span;
  __typeof__(1.0) weightPrev;
  __typeof__(1.0) weightNext;
  __typeof__(1.0) weightTanPrev;
  __typeof__(1.0) weightTanNext;
  __typeof__(1.0) x;
  __typeof__(1.0) y;
  __typeof__(1.0) z;
  __typeof__(1.0) prevX;
  __typeof__(1.0) prevY;
  __typeof__(1.0) prevZ;

  track = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(inst + 0x0C))) + 0x08)))));
  count = (int32_t)*((uint32_t *)igi_ptr((uintptr_t)track));
  keys = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(track + 0x04)))));
  if (count == 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x10))) = *((uint32_t *)igi_ptr((uintptr_t)(keys + 0x00)));
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x14))) = *((uint32_t *)igi_ptr((uintptr_t)(keys + 0x04)));
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x18))) = *((uint32_t *)igi_ptr((uintptr_t)(keys + 0x08)));
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x1C))) = 0u;
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x20))) = 0u;
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x24))) = 0u;
  }
  else {
    currentTime = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(inst + 0x2C))));
    index = 0;
    nextTime = 0.0;
    if (0 < count) {
      entry = (uint8_t *)igi_ptr((uintptr_t)(keys + 0x0C));
      do {
        nextTime = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)entry)));
        if (currentTime <= nextTime) {
          break;
        }
        index = index + 1;
        entry = (uint8_t *)igi_ptr((uintptr_t)(entry + 0x28));
      } while (index < count);
    }
    if (currentTime == nextTime) {
      x = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(keys + index * 0x28 + 0x00))));
      y = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(keys + index * 0x28 + 0x04))));
      z = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(keys + index * 0x28 + 0x08))));
    }
    else if (index == count) {
      x = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(keys + (count - 1) * 0x28 + 0x00))));
      y = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(keys + (count - 1) * 0x28 + 0x04))));
      z = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(keys + (count - 1) * 0x28 + 0x08))));
    }
    else {
      entry = (uint8_t *)igi_ptr((uintptr_t)(keys + index * 0x28));
      x = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry + 0x00))));
      y = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry + 0x04))));
      z = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry + 0x08))));
      prevX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry - 0x28))));
      prevY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry - 0x24))));
      prevZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry - 0x20))));
      if (*((int32_t *)igi_ptr((uintptr_t)0x00A54678u)) == 0) {
        nextTime = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry + 0x0C))));
        span = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry - 0x1C))));
        blend = (nextTime - currentTime) / (nextTime - span);
        x = (prevX - x) * blend + x;
        y = (prevY - y) * blend + y;
        z = blend * (prevZ - z) + z;
      }
      else {
        span = nextTime - span;
        blend = 1.0 - (nextTime - currentTime) / span;
        blend2 = blend * blend;
        blend3 = blend2 * blend;
        weightPrev = (blend3 + blend3) - blend2 * 3.0;
        weightNext = weightPrev + 1.0;
        weightTanPrev = -weightPrev;
        weightTanNext = (blend - (blend2 + blend2)) + blend3;
        blend2 = blend2 - blend3;
        x = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry - 0x18)))) * span * weightTanNext
            + prevX * weightNext
            + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry + 0x1C)))) * span * blend2
            + x * weightTanPrev;
        y = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry - 0x14)))) * span * weightTanNext
            + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry + 0x20)))) * span * blend2
            + prevY * weightNext
            + y * weightTanPrev;
        z = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry - 0x10)))) * span * weightTanNext
            + span * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(entry + 0x24)))) * blend2
            + prevZ * weightNext
            + z * weightTanPrev;
      }
    }
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x1C))) = igi_float_bits(x - (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(inst + 0x10)))));
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x20))) = igi_float_bits(y - (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(inst + 0x14)))));
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x24))) = igi_float_bits(z - (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(inst + 0x18)))));
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x10))) = igi_float_bits(x);
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x14))) = igi_float_bits(y);
    *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x18))) = igi_float_bits(z);
  }
  if (position != (uint8_t *)0) {
    *((uint32_t *)igi_ptr((uintptr_t)(position + 0x00))) = *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x10)));
    *((uint32_t *)igi_ptr((uintptr_t)(position + 0x04))) = *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x14)));
    *((uint32_t *)igi_ptr((uintptr_t)(position + 0x08))) = *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x18)));
  }
  if (delta != (uint8_t *)0) {
    *((uint32_t *)igi_ptr((uintptr_t)(delta + 0x00))) = *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x1C)));
    *((uint32_t *)igi_ptr((uintptr_t)(delta + 0x04))) = *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x20)));
    *((uint32_t *)igi_ptr((uintptr_t)(delta + 0x08))) = *((uint32_t *)igi_ptr((uintptr_t)(inst + 0x24)));
  }
  return 1;
}
