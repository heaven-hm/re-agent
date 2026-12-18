/*
 * Project I.G.I. (2000) - decompiled function 0047F0D0
 *
 * Name      : Fragment_New
 * Module    : misc
 * Signature : Fragment * Fragment_New(Explosion * explosion, Vec3d * pos, Vec3f * vel, int intValue, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

Fragment * Fragment_New(Explosion * explosion, Vec3d * pos, Vec3f * vel, int intValue, float floatValue)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(explosion));
  uint32_t position = (uint32_t)igi_guest_addr((const void *)(pos));
  uint32_t velocity = (uint32_t)igi_guest_addr((const void *)(vel));
  int32_t kind = (int32_t)(intValue);
  double size = (double)(floatValue);
  float floatValue1;
  uint32_t random;
  int32_t intValue3;
  long double floatValue4;
  uint8_t localVar_28 [40];

  random = Game_GetRandom();
  floatValue4 = (long double)Random_Float((Random *)(uintptr_t)(random));
  random = Game_GetRandom();
  floatValue4 = (long double)Random_Float((Random *)(uintptr_t)(random));
  random = Game_GetRandom();
  floatValue4 = (long double)Random_Float((Random *)(uintptr_t)(random));
  Matrix_SetEuler((Matrix *)(uintptr_t)((Matrix *)(localVar_28)), (float)((float)((float)(floatValue4 * (long double)0.03141593))), (float)((float)0), (float)((float)0));
  intValue3 = SimpointObjContainer_Add
                    ((SimpointObjContainer *)(uintptr_t)(*(uint32_t *)(entry + 0x80)), (uint16_t)(globalData_005c1156), (Vec3d *)(uintptr_t)(position), (Matrix *)(uintptr_t)(localVar_28), (Vec3f *)(uintptr_t)(velocity));
  floatValue1 = size * 0.00048828125;
  random = *(uint32_t *)(*(int32_t *)(entry + 0x80) + 0x20);
  *(float *)(intValue3 + 0x110) = floatValue1;
  *(float *)(intValue3 + 0x98) = floatValue1;
  *(float *)(intValue3 + 0x9c) = floatValue1;
  *(float *)(intValue3 + 0xa0) = floatValue1;
  *(uint32_t *)(intValue3 + 0x100) = random;
  *(uint32_t *)(intValue3 + 0x108) = 0;
  *(uint32_t *)(intValue3 + 0x10c) = 0;
  *(int32_t *)(intValue3 + 0x104) = kind;
  if (kind != 0) {
    Fragment_InitSmoke((Fragment *)(uintptr_t)(intValue3), (float)(size + size));
  }
  return (Fragment *)igi_guest_ptr((uint32_t)(intValue3));

}
