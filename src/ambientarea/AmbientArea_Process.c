/*
 * Project I.G.I. (2000) - decompiled function 0044C740
 *
 * Name      : AmbientArea_Process
 * Module    : ambientarea
 * Signature : void AmbientArea_Process(int32_t parameter1)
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

void AmbientArea_Process(int32_t parameter1)
{
  char characterValue1;
  bool byteValue2;
  uint32_t unsignedValue3;
  char *_Source;
  char *codePointer4;
  long double floatValue5;
  uint32_t stackUnsignedValue_8;

  byteValue2 = false;
  _Source = (char *)(parameter1 + 0x94);
  *(uint32_t *)(parameter1 + 0x1b4) = 0;
  codePointer4 = _Source;
  while( true ) {
    characterValue1 = *codePointer4;
    if ((((characterValue1 == ' ') || (characterValue1 == ';')) || (characterValue1 == ',')) || (characterValue1 == '\0')) {
      if (byteValue2) {
        Unresolved_004A5500((char *)(*(int32_t *)(parameter1 + 0x1b4) * 0x20 + 0xb4 + parameter1),_Source,
                            (int32_t)codePointer4 - (int32_t)_Source);
        codePointer4[parameter1 + (*(int32_t *)(parameter1 + 0x1b4) * 0x20 - (int32_t)_Source) + 0xb4] = '\0';
        byteValue2 = false;
        *(int32_t *)(parameter1 + 0x1b4) = *(int32_t *)(parameter1 + 0x1b4) + 1;
      }
    }
    else {
      if (!byteValue2) {
        _Source = codePointer4;
      }
      byteValue2 = true;
    }
    if (*codePointer4 == '\0') break;
    codePointer4 = codePointer4 + 1;
  }
  unsignedValue3 = Game_GetRandom();
  floatValue5 = (long double)Random_Float(unsignedValue3);
  stackUnsignedValue_8 = (uint32_t)
             (int64_t)
             ROUND((floatValue5 * (long double)*(double *)(parameter1 + 0x88) +
                   (long double)*(double *)(parameter1 + 0x80)) * (long double)30.0);
  *(uint32_t *)(parameter1 + 0x90) = stackUnsignedValue_8;
  Script_Isexists(parameter1 + 0x1bc,parameter1);
  return;
}
