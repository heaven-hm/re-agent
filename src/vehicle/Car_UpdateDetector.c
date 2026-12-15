/*
 * Project I.G.I. (2000) - decompiled function 0042E870
 *
 * Name      : Car_UpdateDetector
 * Module    : vehicle
 * Signature : uint32_t Car_UpdateDetector(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_UpdateDetector(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;
  char local_8;

  cVal1 = VarString_HasExpr(arg1 + 0x978);
  if (cVal1 != '\0') {
    cVal1 = *(char *)(arg1 + 0x91d);
    fVal6 = (long double)VarString_EvalReal(arg1 + 0x978,arg1);
    local_8 = (char)(int64_t)ROUND(fVal6);
    *(char *)(arg1 + 0x91d) = local_8;
    if (local_8 != '\0') {
      uPtr4 = (uint32_t *)(arg1 + 0x20);
      uPtr5 = (uint32_t *)(arg1 + 0xa18);
      for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
        *uPtr5 = *uPtr4;
        uPtr4 = uPtr4 + 1;
        uPtr5 = uPtr5 + 1;
      }
      *(double *)(arg1 + 0xa28) = *(double *)(arg1 + 0xa28) + 8192.0;
      uPtr4 = (uint32_t *)(arg1 + 0x70);
      uPtr5 = (uint32_t *)(arg1 + 0xa30);
      for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
        *uPtr5 = *uPtr4;
        uPtr4 = uPtr4 + 1;
        uPtr5 = uPtr5 + 1;
      }
      *(uint8_t *)(arg1 + 0xa88) = 0;
      AIDetector_Update(arg1 + 0xa90,(uint32_t *)(arg1 + 0xa18),arg1,1);
    }
    if ((*(char *)(arg1 + 0x91d) == '\0') && (cVal1 != '\0')) {
      AIDetection_RemoveRefs(arg1 + 0xa90);
      uVal2 = Human_GetMaskType(4,8);
      AIDetector_Init(arg1 + 0xa90,1,4,uVal2);
    }
  }
  return;
}
