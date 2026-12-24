/*
 * Project I.G.I. (2000) - decompiled function 004E0810
 *
 * Name      : SectorObject_SetMatrix
 * Module    : object
 * Signature : void SectorObject_SetMatrix(SectorObject * sectorObject, const Matrix * matrix2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_SetMatrix(SectorObject * sectorObject, const Matrix * matrix2)
{
  rt_native_method_enter(0x004E0810u, "SectorObject_SetMatrix", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sectorObject)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(matrix2)));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sectorObject)))));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));

  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x70)) = matrix[0];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x74)) = matrix[1];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x78)) = matrix[2];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x7c)) = matrix[3];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x80)) = matrix[4];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x84)) = matrix[5];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x88)) = matrix[6];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x8c)) = matrix[7];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x90)) = matrix[8];
  *(uint32_t *)igi_ptr((uintptr_t)(object + 0x94)) = matrix[9];
  return;

}
