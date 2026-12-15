/*
 * Project I.G.I. (2000) - decompiled function 0044C740
 *
 * Name      : AmbientArea_Process
 * Module    : ambientarea
 * Signature : uint32_t AmbientArea_Process(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

uint32_t AmbientArea_Process(int32_t arg1)
{
  char cVal1;
  bool bVal2;
  uint32_t uVal3;
  char * _Source;
  char * cPtr4;
  long double fVal5;
  uint32_t stackU_8;

  bVal2 = false;
  _Source = (char *)(arg1 + 0x94);
  *(uint32_t *)(arg1 + 0x1b4) = 0;
  cPtr4 = _Source;
  while( true ) {
    cVal1 = *cPtr4;
    if ((((cVal1 == ' ') || (cVal1 == ';')) || (cVal1 == ',')) || (cVal1 == '\0')) {
      if (bVal2) {
        Unresolved_004A5500((char *)(*(int32_t *)(arg1 + 0x1b4) * 0x20 + 0xb4 + arg1),_Source,
                            (int32_t)cPtr4 - (int32_t)_Source);
        cPtr4[arg1 + (*(int32_t *)(arg1 + 0x1b4) * 0x20 - (int32_t)_Source) + 0xb4] = '\0';
        bVal2 = false;
        *(int32_t *)(arg1 + 0x1b4) = *(int32_t *)(arg1 + 0x1b4) + 1;
      }
    }
    else {
      if (!bVal2) {
        _Source = cPtr4;
      }
      bVal2 = true;
    }
    if (*cPtr4 == '\0') break;
    cPtr4 = cPtr4 + 1;
  }
  uVal3 = Game_GetRandom();
  fVal5 = (long double)Random_Float(uVal3);
  stackU_8 = (uint32_t)
             (int64_t)
             ROUND((fVal5 * (long double)*(double *)(arg1 + 0x88) +
                   (long double)*(double *)(arg1 + 0x80)) * (long double)30.0);
  *(uint32_t *)(arg1 + 0x90) = stackU_8;
  VarString_Bind(arg1 + 0x1bc,arg1);
  return;
}
