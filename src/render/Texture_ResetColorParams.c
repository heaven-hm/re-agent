/*
 * Project I.G.I. (2000) - decompiled function 004B2740
 *
 * Name      : Texture_ResetColorParams
 * Module    : render
 * Signature : uint32_t Texture_ResetColorParams(uint32_t * param)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Texture_ResetColorParams(uint32_t * param)
{
  *param = 0;
  param[1] = 0;
  param[2] = 0;
  param[3] = 0x3f800000;
  param[4] = 0x3f800000;
  param[5] = 0x3f800000;
  param[6] = 0x3f800000;
  return 0;
}
