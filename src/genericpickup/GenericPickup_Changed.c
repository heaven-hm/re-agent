/*
 * Project I.G.I. (2000) - decompiled function 0046C490
 *
 * Name      : GenericPickup_Changed
 * Module    : genericpickup
 * Signature : uint32_t GenericPickup_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

uint32_t GenericPickup_Changed(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  uint32_t uVal3;
  long double fVal4;

  iVal2 = VirModel_Find(arg1 + 0x108);
  if (iVal2 != 0) {
    RigidDynCubeObj_SetModel(arg1,iVal2);
  }
  if (*(char *)(arg1 + 0x11a) != '\0') {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal1) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal1 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal1 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    fVal4 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    uVal3 = Game_GetWorld(arg1,arg1 + 0xf0,(float)(fVal4 * (long double)fVal1));
    DynCube_Move(uVal3);
    uVal3 = DynCubeObj_GetPosition(arg1);
    uVal3 = Game_GetWorld(arg1,uVal3);
    Sector_MoveObject(uVal3);
  }
  return;
}
