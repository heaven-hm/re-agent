/*
 * Project I.G.I. (2000) - decompiled function 004494D0
 *
 * Name      : Siren_Run
 * Module    : world
 * Signature : void Siren_Run(Siren * siren)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Siren_Run(Siren * siren)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(siren));
  uint32_t type;
  uint32_t uintValue2;
  long double floatValue3;
  char stackChar_8;

  type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(text);
  *(uint8_t *)(text + 0x2d1) = *(uint8_t *)(text + 0x2d0);
  floatValue3 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(text + 0x278), (Task *)(uintptr_t)(text));
  stackChar_8 = (char)(int64_t)ROUND(floatValue3);
  *(char *)(text + 0x2d0) = stackChar_8;
  if (((stackChar_8 == '\0') && (*(char *)(text + 400) == '\0')) && (*(int32_t *)(text + 0x2c8) != 0)
     ) {
    Sound_Stop(*(int32_t *)(text + 0x2c8));
    *(uint32_t *)(text + 0x2c8) = 0;
  }
  if (*(char *)(text + 0x2d0) == '\0') {
    if ((*(char *)(text + 400) != '\0') && (*(int32_t *)(text + 0x2cc) != 0)) {
      Sound_Stop(*(int32_t *)(text + 0x2cc));
      *(uint32_t *)(text + 0x2cc) = 0;
    }
    if (*(char *)(text + 0x2d0) == '\0') {
      return;
    }
  }
  if ((*(char *)(text + 400) == '\0') && (*(int32_t *)(text + 0x2c8) == 0)) {
    uintValue2 = Sound_Play(text,text + 0x238);
    *(uint32_t *)(text + 0x2c8) = uintValue2;
  }
  if ((*(char *)(text + 0x2d0) != '\0') && (*(char *)(text + 400) != '\0')) {
    if (*(int32_t *)(text + 0x2c8) != 0) {
      Sound_Stop(*(int32_t *)(text + 0x2c8));
      *(uint32_t *)(text + 0x2c8) = 0;
    }
    if (*(int32_t *)(text + 0x2cc) == 0) {
      uintValue2 = Sound_Play(text,text + 600);
      *(uint32_t *)(text + 0x2cc) = uintValue2;
    }
  }
  return;

}
