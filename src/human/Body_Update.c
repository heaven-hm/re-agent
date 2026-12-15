/*
 * Project I.G.I. (2000) - decompiled function 004ECDB0
 *
 * Name      : Body_Update
 * Module    : human
 * Signature : uint32_t Body_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_Update(int32_t arg1)
{
  float fVal1;
  long double fVal2;
  float local_c;
  float local_8;
  float local_4;

  local_c = *(float *)(arg1 + 0x18);
  local_8 = *(float *)(arg1 + 0x1c);
  local_4 = *(float *)(arg1 + 0x20);
  fVal2 = (long double)Vec3_FastLength(&local_c);
  *(float *)(arg1 + 8) = (float)fVal2;
  if (fVal2 <= (long double)0.0) {
    local_c = 0.0;
    local_8 = 0.0;
    local_4 = 0.0;
  }
  else if (((local_c != 0.0) || (local_8 != 0.0)) || (local_4 != 0.0)) {
    fVal1 = 1.0 / SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
    local_c = local_c * fVal1;
    local_8 = local_8 * fVal1;
    local_4 = local_4 * fVal1;
  }
  *(float *)(arg1 + 0x24) = local_c;
  *(float *)(arg1 + 0x28) = local_8;
  *(float *)(arg1 + 0x2c) = local_4;
  return;
}
