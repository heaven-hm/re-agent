/*
 * Project I.G.I. (2000) - decompiled function 004EC4D0
 *
 * Name      : AeroPart_Init
 * Module    : misc
 * Signature : void AeroPart_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,float parameter6,float parameter7,float parameter8)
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

void AeroPart_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,float parameter6,float parameter7,float parameter8)
{
  float localValue_c;
  float localValue_8;
  float localValue_4;

  localValue_c = parameter6;
  localValue_8 = parameter7;
  localValue_4 = parameter8;
  if (((parameter6 != 0.0) || (parameter7 != 0.0)) || (parameter8 != 0.0)) {
    localValue_4 = 1.0 / SQRT(parameter8 * parameter8 + parameter7 * parameter7 + parameter6 * parameter6);
    localValue_c = parameter6 * localValue_4;
    localValue_8 = parameter7 * localValue_4;
    localValue_4 = parameter8 * localValue_4;
  }
  parameter1[1] = localValue_c;
  parameter1[2] = localValue_8;
  parameter1[3] = localValue_4;
  parameter1[4] = parameter3;
  parameter1[5] = parameter4;
  parameter1[6] = parameter5;
  *parameter1 = parameter2;
  return;
}
