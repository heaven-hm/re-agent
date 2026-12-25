/*
 * Project I.G.I. (2000) - decompiled function 00437AD0
 *
 * Name      : Smoke_Move
 * Module    : fx
 * Signature : void Smoke_Move(Smoke * smoke, MoveArg * moveArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Move(Smoke * smoke, MoveArg * moveArg)
{
  rt_native_method_enter(0x00437AD0u, "Smoke_Move", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(smoke)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(moveArg)));
  uint8_t * task = (uint8_t *)igi_ptr((uintptr_t)smoke);
  uint8_t * arg = (uint8_t *)igi_ptr((uintptr_t)moveArg);
  uint32_t factorAddress = *((uint32_t *)igi_ptr((uintptr_t)(arg + 0x04)));
  uint32_t deltaAddress = *((uint32_t *)igi_ptr((uintptr_t)(arg + 0x00)));
  uint8_t * factors = (uint8_t *)igi_ptr((uintptr_t)factorAddress);
  uint8_t * delta = (uint8_t *)igi_ptr((uintptr_t)deltaAddress);
  __typeof__(1.0) row0;
  __typeof__(1.0) row1;
  __typeof__(1.0) row2;

  __typeof__(1.0) axisX = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x130)));
  __typeof__(1.0) axisY = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x138)));
  __typeof__(1.0) axisZ = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x140)));
  __typeof__(1.0) factorX;
  __typeof__(1.0) factorY;
  __typeof__(1.0) factorZ;

  factorX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x00))));
  factorY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x04))));
  factorZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x08))));
  row0 = (factorZ * axisZ + factorY * axisY) + factorX * axisX;
  factorX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x0C))));
  factorY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x10))));
  factorZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x14))));
  row1 = (factorZ * axisZ + factorY * axisY) + factorX * axisX;
  factorX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x18))));
  factorY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x1C))));
  factorZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(factors + 0x20))));
  row2 = (factorZ * axisZ + factorY * axisY) + factorX * axisX;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x40))) = row0;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x48))) = row1;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x50))) = row2;
  row0 = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(delta + 0x00))) + *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x40)));
  row1 = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(delta + 0x08))) + *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x48)));
  row2 = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(delta + 0x10))) + *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x50)));
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x40))) = row0;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x48))) = row1;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(task + 0x50))) = row2;
  return;
}
