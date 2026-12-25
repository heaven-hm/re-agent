/*
 * Project I.G.I. (2000) - decompiled function 0040DFC0
 *
 * Name      : HumanPlayer_BodyLeanRun
 * Module    : human
 * Signature : void HumanPlayer_BodyLeanRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_BodyLeanRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040DFC0u, "HumanPlayer_BodyLeanRun", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)humanPlayer);
  uint8_t * view = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x4EC)))));
  __typeof__(1.0) leanLimit = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x0056E1F8u)));
  __typeof__(1.0) pitchLimit = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x0056E1FCu)));
  __typeof__(1.0) rateDivisor = (__typeof__(1.0))(*((int32_t *)igi_ptr((uintptr_t)0x0056E200u)));
  __typeof__(1.0) value;
  __typeof__(1.0) step;
  __typeof__(1.0) next;

  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1B8)))) != 0.0f) {
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x118)))) == 0.0f) {
      *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A8))) = igi_float_bits(leanLimit / rateDivisor);
    }
    value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))));
    step = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A8))));
    next = value - step;
    if (-leanLimit <= value) {
      if (-leanLimit < value) {
        value = next;
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(value);
        if (value < -leanLimit) {
          *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(-leanLimit);
        }
      }
    }
    else {
      value = step + value;
      *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(value);
      if (-leanLimit < value) {
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(-leanLimit);
      }
    }
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1BC)))) != 0.0f) {
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x11C)))) == 0.0f) {
      *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A8))) = igi_float_bits(leanLimit / rateDivisor);
    }
    value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))));
    step = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A8))));
    next = value - step;
    if (leanLimit <= value) {
      if (leanLimit < value) {
        value = next;
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(value);
        if (value < leanLimit) {
          *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(leanLimit);
        }
      }
    }
    else {
      value = step + value;
      *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(value);
      if (leanLimit < value) {
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(leanLimit);
      }
    }
  }
  if ((igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1B8)))) == 0.0f) &&
      (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1BC)))) == 0.0f)) {
    if ((igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x118)))) != 0.0f) ||
        (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x11C)))) != 0.0f)) {
      *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A8))) = igi_float_bits(leanLimit / rateDivisor);
    }
    value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))));
    step = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A8))));
    next = value - step;
    if (0.0 <= value) {
      if (value > 0.0) {
        value = next;
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(value);
        if (value < 0.0) {
          *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(0.0);
        }
      }
    }
    else {
      value = step + value;
      *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(value);
      if (value > 0.0) {
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x19C))) = igi_float_bits(0.0);
      }
    }
  }
  if (*((uint8_t *)igi_ptr((uintptr_t)(human + 0x33D))) != 0u) {
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1C0)))) == 0.0f) {
      if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x120)))) != 0.0f) {
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1B0))) = igi_float_bits(pitchLimit / rateDivisor);
      }
      value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))));
      step = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x1B0))));
      next = value - step;
      if (0.0 <= value) {
        if (0.0 < value) {
          value = next;
          *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))) = igi_float_bits(value);
          if (value < 0.0) {
            *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))) = igi_float_bits(0.0);
          }
        }
      }
      else {
        value = step + value;
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))) = igi_float_bits(value);
        if (0.0 < value) {
          *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))) = igi_float_bits(0.0);
          return;
        }
      }
    }
    else {
      if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x120)))) == 0.0f) {
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1B0))) = igi_float_bits(pitchLimit / rateDivisor);
      }
      value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))));
      step = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(view + 0x1B0))));
      next = value - step;
      if (pitchLimit <= value) {
        if (pitchLimit < value) {
          value = next;
          *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))) = igi_float_bits(value);
          if (value < pitchLimit) {
            *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))) = igi_float_bits(pitchLimit);
            return;
          }
        }
      }
      else {
        value = step + value;
        *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))) = igi_float_bits(value);
        if (pitchLimit < value) {
          *((uint32_t *)igi_ptr((uintptr_t)(view + 0x1A4))) = igi_float_bits(pitchLimit);
          return;
        }
      }
    }
  }
  return;
}
