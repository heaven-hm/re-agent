/*
 * Project I.G.I. (2000) - decompiled function 00429EF0
 *
 * Name      : Missile_CopyParts
 * Module    : vehicle
 * Signature : void Missile_CopyParts(Missile * missile)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_CopyParts(Missile * missile)
{
  rt_native_method_enter(0x00429EF0u, "Missile_CopyParts", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(missile)));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((missile)))));
  int32_t model = *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)(matrix + 0x1b4)) + 0x2d4));
  int32_t source;
  int32_t destination;
  int32_t part;
  int32_t word;

  part = 0;
  if (0 < *(int32_t *)igi_ptr((uintptr_t)(model + 0x28))) {
    source = model + 0x2c;
    destination = matrix + 0x748;
    do {
      for (word = 0; word < 7; word = word + 1) {
        *(uint32_t *)igi_ptr((uintptr_t)(destination + word * 4)) = *(uint32_t *)igi_ptr((uintptr_t)(source + word * 4));
      }
      part = part + 1;
      source = source + 0x1c;
      destination = destination + 0x1c;
    } while (part < *(int32_t *)igi_ptr((uintptr_t)(model + 0x28)));
  }
  for (word = 0; word < 7; word = word + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(matrix + 0x780 + word * 4)) = *(uint32_t *)igi_ptr((uintptr_t)(matrix + 0x748 + word * 4));
  }
  *(uint32_t *)igi_ptr((uintptr_t)(matrix + 0x794)) = igi_float_bits(
      -(__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(matrix + 0x794))));
  for (word = 0; word < 7; word = word + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(matrix + 0x79c + word * 4)) = *(uint32_t *)igi_ptr((uintptr_t)(matrix + 0x764 + word * 4));
  }
  *(uint32_t *)igi_ptr((uintptr_t)(matrix + 0x7b0)) = igi_float_bits(
      -(__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(matrix + 0x7b0))));
  return;
}
