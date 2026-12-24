/*
 * Project I.G.I. (2000) - decompiled function 004B3C20
 *
 * Name      : Matrix_SetScale
 * Module    : core
 * Signature : void Matrix_SetScale(Matrix * matrix2, float floatValue, float floatValue2, float floatValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_SetScale(Matrix * matrix2, uint32_t scale_x_bits, uint32_t scale_y_bits, uint32_t scale_z_bits)
{
  rt_native_method_enter(0x004B3C20u, "Matrix_SetScale", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(matrix2)), (uint64_t)(uint32_t)(scale_x_bits), (uint64_t)(uint32_t)(scale_y_bits), (uint64_t)(uint32_t)(scale_z_bits));
  rt_native_method_enter(0x004B3C20u, "Matrix_SetScale", 4u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((matrix2))))),
                         (uint64_t)(uint32_t)(scale_x_bits),
                         (uint64_t)(uint32_t)(scale_y_bits),
                         (uint64_t)(uint32_t)(scale_z_bits));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  /* Retail loads the X scale onto the x87 stack (`fld dword ptr [esp+8]`) and stores it with
     `fstp dword ptr [eax]`; the Y and Z scales and the eight zeroed off-diagonal dwords are
     plain integer moves. */
  matrix[0] = igi_float_bits(igi_bits_float(scale_x_bits));
  matrix[4] = scale_y_bits;
  matrix[8] = scale_z_bits;
  matrix[1] = 0;
  matrix[2] = 0;
  matrix[3] = 0;
  matrix[5] = 0;
  matrix[6] = 0;
  matrix[7] = 0;
  matrix[9] = 0;
  return;
}
