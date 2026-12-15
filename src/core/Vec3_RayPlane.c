/*
 * Project I.G.I. (2000) - decompiled function 004B2C70
 *
 * Name      : Vec3_RayPlane
 * Module    : core
 * Signature : uint32_t Vec3_RayPlane(float *parameter1,float *parameter2,float *parameter3,float *parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Vec3_RayPlane(float *parameter1,float *parameter2,float *parameter3,float *parameter4)
{
  float floatValue1;

  floatValue1 = parameter4[2] * parameter3[2] + *parameter3 * *parameter4 + parameter3[1] * parameter4[1];
  if ((floatValue1 <= 1e-05) && (-1e-05 <= floatValue1)) {
    *parameter1 = 0.0;
    parameter1[1] = 0.0;
    parameter1[2] = 0.0;
    return 0;
  }
  floatValue1 = (parameter2[1] * parameter4[1] + *parameter2 * *parameter4 + parameter2[2] * parameter4[2]) / floatValue1;
  *parameter1 = *parameter2 - floatValue1 * *parameter3;
  parameter1[1] = parameter2[1] - floatValue1 * parameter3[1];
  parameter1[2] = parameter2[2] - floatValue1 * parameter3[2];
  return 1;
}
