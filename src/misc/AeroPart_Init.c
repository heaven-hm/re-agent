/*
 * Project I.G.I. (2000) - decompiled function 004EC4D0
 *
 * Name      : AeroPart_Init
 * Module    : misc
 * Signature : void AeroPart_Init(AeroPart * aeroPart, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7)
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

void AeroPart_Init(AeroPart * aeroPart, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7)
{
  uint32_t * param = (uint32_t *)igi_ptr((uintptr_t)(aeroPart));
  uint32_t area = (uint32_t)(floatValue);
  uint32_t coordX = (uint32_t)(floatValue2);
  uint32_t coordY = (uint32_t)(floatValue3);
  uint32_t coordZ = (uint32_t)(floatValue4);
  double normalX = (double)(floatValue5);
  double normalY = (double)(floatValue6);
  double normalZ = (double)(floatValue7);
  float localVar_c;
  float localVar_8;
  float localVar_4;

  localVar_c = normalX;
  localVar_8 = normalY;
  localVar_4 = normalZ;
  if (((normalX != 0.0) || (normalY != 0.0)) || (normalZ != 0.0)) {
    localVar_4 = 1.0 / SQRT(normalZ * normalZ + normalY * normalY + normalX * normalX);
    localVar_c = normalX * localVar_4;
    localVar_8 = normalY * localVar_4;
    localVar_4 = normalZ * localVar_4;
  }
  param[1] = localVar_c;
  param[2] = localVar_8;
  param[3] = localVar_4;
  param[4] = coordX;
  param[5] = coordY;
  param[6] = coordZ;
  *param = area;
  return;

}
