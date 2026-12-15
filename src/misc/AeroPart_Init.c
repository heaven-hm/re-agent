/*
 * Project I.G.I. (2000) - decompiled function 004EC4D0
 *
 * Name      : AeroPart_Init
 * Module    : misc
 * Signature : uint32_t AeroPart_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, double arg6, double arg7, double arg8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t AeroPart_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, double arg6, double arg7, double arg8)
{
  float local_c;
  float local_8;
  float local_4;

  local_c = arg6;
  local_8 = arg7;
  local_4 = arg8;
  if (((arg6 != 0.0) || (arg7 != 0.0)) || (arg8 != 0.0)) {
    local_4 = 1.0 / SQRT(arg8 * arg8 + arg7 * arg7 + arg6 * arg6);
    local_c = arg6 * local_4;
    local_8 = arg7 * local_4;
    local_4 = arg8 * local_4;
  }
  arg1[1] = local_c;
  arg1[2] = local_8;
  arg1[3] = local_4;
  arg1[4] = arg3;
  arg1[5] = arg4;
  arg1[6] = arg5;
  *arg1 = arg2;
  return;
}
