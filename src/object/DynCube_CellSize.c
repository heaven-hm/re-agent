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
  uint32_t diff = (uint32_t)(x0 ^ x1) | (uint32_t)(y0 ^ y1) | (uint32_t)(z0 ^ z1);
  uint32_t size;
  int highestBit;

  if (diff == 0) {
    return 0x2000u;
  }

  highestBit = 0x1f;
  for (; diff >> highestBit == 0; highestBit--) {
  }

  size = 1u << ((uint32_t)highestBit & 0x1fu);
  if (size < 0x2000u) {
    return 0x2000u;
  }
  if (size > 0x40000000u) {
    size = 0x40000000u;
  }
  return size;

}
