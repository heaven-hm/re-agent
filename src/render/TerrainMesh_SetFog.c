/*
 * Project I.G.I. (2000) - decompiled function 0050FD20
 *
 * Name      : TerrainMesh_SetFog
 * Module    : render
 * Signature : void TerrainMesh_SetFog(const float * floatPtr, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_SetFog(const float * floatPtr, float floatValue)
{
  rt_native_method_enter(0x0050FD20u, "TerrainMesh_SetFog", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)(floatValue));
  uint8_t * rgb = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  __typeof__(1.0) distance = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) red;
  __typeof__(1.0) green;
  __typeof__(1.0) blue;

  *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA30u)) = *((uint32_t *)igi_ptr((uintptr_t)(rgb + 0x00)));
  *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA34u)) = *((uint32_t *)igi_ptr((uintptr_t)(rgb + 0x04)));
  *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA38u)) = *((uint32_t *)igi_ptr((uintptr_t)(rgb + 0x08)));
  *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA18u)) = igi_float_bits(distance);
  red = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00A7DA30u)));
  if (red < 0.0) {
    red = 0.0;
  }
  else if (1.0 < red) {
    red = 1.0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA30u)) = igi_float_bits(red);
  green = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00A7DA34u)));
  if (green < 0.0) {
    green = 0.0;
  }
  else if (1.0 < green) {
    green = 1.0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA34u)) = igi_float_bits(green);
  blue = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00A7DA38u)));
  if (blue < 0.0) {
    blue = 0.0;
  }
  else if (1.0 < blue) {
    blue = 1.0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA38u)) = igi_float_bits(blue);
  if (distance < 0.0) {
    *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA18u)) = 0u;
    return;
  }
  if (16384.0 < distance) {
    *((uint32_t *)igi_ptr((uintptr_t)0x00A7DA18u)) = igi_float_bits(16384.0);
  }
  return;
}
