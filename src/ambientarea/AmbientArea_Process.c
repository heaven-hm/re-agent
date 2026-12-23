/*
 * Project I.G.I. (2000) - decompiled function 0044C740
 *
 * Name      : AmbientArea_Process
 * Module    : ambientarea
 * Signature : uint32_t AmbientArea_Process(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

uint32_t AmbientArea_Process(int32_t param1)
{
  char charValue1;
  bool byteValue2;
  uint32_t random;
  char * _Source;
  char * charPtr4;
  long double floatValue5;
  uint32_t stackUint_8;

  byteValue2 = false;
  _Source = (char *)(param1 + 0x94);
  *(uint32_t *)(param1 + 0x1b4) = 0;
  charPtr4 = _Source;
  while( true ) {
    charValue1 = *charPtr4;
    if ((((charValue1 == ' ') || (charValue1 == ';')) || (charValue1 == ',')) || (charValue1 == '\0')) {
      if (byteValue2) {
        Crt_StringCopyBounded((char *)(*(int32_t *)(param1 + 0x1b4) * 0x20 + 0xb4 + param1),_Source,
                            (int32_t)charPtr4 - (int32_t)_Source);
        charPtr4[param1 + (*(int32_t *)(param1 + 0x1b4) * 0x20 - (int32_t)_Source) + 0xb4] = '\0';
        byteValue2 = false;
        *(int32_t *)(param1 + 0x1b4) = *(int32_t *)(param1 + 0x1b4) + 1;
      }
    }
    else {
      if (!byteValue2) {
        _Source = charPtr4;
      }
      byteValue2 = true;
    }
    if (*charPtr4 == '\0') break;
    charPtr4 = charPtr4 + 1;
  }
  random = Game_GetRandom();
  floatValue5 = (long double)Random_Float((Random *)(uintptr_t)(random));
  stackUint_8 = (uint32_t)
             (int64_t)
             ROUND((floatValue5 * (long double)*(double *)(param1 + 0x88) +
                   (long double)*(double *)(param1 + 0x80)) * (long double)30.0);
  *(uint32_t *)(param1 + 0x90) = stackUint_8;
  VarString_Bind((VarString *)(uintptr_t)(param1 + 0x1bc), (Task *)(uintptr_t)(param1));
  return 0;
}
