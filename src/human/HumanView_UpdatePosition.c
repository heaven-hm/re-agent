/*
 * Project I.G.I. (2000) - decompiled function 00465730
 *
 * Name      : HumanView_UpdatePosition
 * Module    : human
 * Signature : void HumanView_UpdatePosition(HumanView * humanView)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_UpdatePosition(HumanView * humanView)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t world;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  if (*(char *)(vector + 0xd9) != '\0') {
    HumanView_GetEye((double *)(uintptr_t)(&localVar_18), (HumanView *)(uintptr_t)(vector));
    floatValue1 = *(float *)(vector + 0x1f0);
    floatValue2 = *(float *)(vector + 500);
    floatValue3 = *(float *)(vector + 0x1f8);
    localVar_18 = (double)(floatValue1 * *(float *)(vector + 0x78) +
                        floatValue2 * *(float *)(vector + 0x7c) + floatValue3 * *(float *)(vector + 0x80) +
                       (float)localVar_18);
    localVar_10 = (double)(floatValue1 * *(float *)(vector + 0x84) +
                        floatValue2 * *(float *)(vector + 0x88) + floatValue3 * *(float *)(vector + 0x8c) +
                       (float)localVar_10);
    localVar_8 = (double)(floatValue1 * *(float *)(vector + 0x90) +
                       floatValue2 * *(float *)(vector + 0x94) + floatValue3 * *(float *)(vector + 0x98) +
                      (float)localVar_8);
    world = Game_GetWorld(vector,&localVar_18,*(uint32_t *)(vector + 0xa0));
    DynCube_Move(world);
  }
  return;

}
