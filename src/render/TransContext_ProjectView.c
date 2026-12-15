/*
 * Project I.G.I. (2000) - decompiled function 00498000
 *
 * Name      : TransContext_ProjectView
 * Module    : render
 * Signature : void TransContext_ProjectView(float *parameter1,float *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_ProjectView(float *parameter1,float *parameter2)
{
  float floatValue1;

  floatValue1 = parameter2[2];
  *parameter1 = *parameter2 * globalData_00bcab28 * (1.0 / floatValue1) + _globalData_00bcab30;
  parameter1[1] = parameter2[1] * globalData_00bcab2c * (1.0 / floatValue1) + _globalData_00bcab34;
  return;
}
