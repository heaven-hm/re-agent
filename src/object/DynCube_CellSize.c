/*
 * Project I.G.I. (2000) - decompiled function 004C67E0
 *
 * Name      : DynCube_CellSize
 * Module    : object
 * Signature : unsigned int DynCube_CellSize(int x0, int y0, int z0, int x1, int y1, int z1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

unsigned int DynCube_CellSize(int x0, int y0, int z0, int x1, int y1, int z1)
{
  rt_native_method_enter(0x004C67E0u, "DynCube_CellSize", 6u, (uint64_t)(uint32_t)(x0), (uint64_t)(uint32_t)(y0), (uint64_t)(uint32_t)(z0), (uint64_t)(uint32_t)(x1), (uint64_t)(uint32_t)(y1), (uint64_t)(uint32_t)(z1));
  uint32_t coordX0 = (uint32_t)(x0);
  uint32_t coordY0 = (uint32_t)(y0);
  uint32_t coordZ0 = (uint32_t)(z0);
  uint32_t coordX1 = (uint32_t)(x1);
  uint32_t coordY1 = (uint32_t)(y1);
  uint32_t coordZ1 = (uint32_t)(z1);
  int32_t intValue1;
  uint32_t uintValue2;

  uintValue2 = coordX0 ^ coordX1 | coordY0 ^ coordY1 | coordZ0 ^ coordZ1;
  if (uintValue2 == 0) {
    return (unsigned int)(0x2000);
  }
  intValue1 = 0x1f;
  if (uintValue2 != 0) {
    for (; uintValue2 >> intValue1 == 0; intValue1 = intValue1 + -1) {
    }
  }
  uintValue2 = 1 << ((uint8_t)intValue1 & 0x1f);
  if (uintValue2 < 0x2000) {
    return (unsigned int)(0x2000);
  }
  if (0x40000000 < uintValue2) {
    uintValue2 = 0x40000000;
  }
  return (unsigned int)(uintValue2);

}
