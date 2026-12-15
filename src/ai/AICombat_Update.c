/*
 * Project I.G.I. (2000) - decompiled function 0048A920
 *
 * Name      : AICombat_Update
 * Module    : ai
 * Signature : int32_t AICombat_Update(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int32_t AICombat_Update(int32_t arg1, int32_t arg2)
{
  int16_t sVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  long double fVal7;

  uVal6 = *(uint32_t *)(arg1 + 0x14);
  *(uint32_t *)(arg1 + 0x3de4) = 0;
  if (*(int32_t *)(arg1 + 0x3aa8) == 0) {
    return 0;
  }
  iVal2 = HumanAI_CanSeeTarget(arg1);
  if (iVal2 == 0) {
    return 0;
  }
  if (**(int32_t **)(iVal2 + 8) == 0) {
    return 0;
  }
  iVal3 = Human_IsDead(**(int32_t **)(iVal2 + 8));
  if ((char)iVal3 != '\0') {
    return iVal3;
  }
  if (*(char *)(iVal2 + 0x29) == '\0') {
    if (((((((*(int32_t *)(arg1 + 0x890) != 0) || (*(int32_t *)(arg1 + 0x8a4) != 0)) ||
           (*(int32_t *)(arg1 + 0x8a8) != 0)) ||
          ((*(int32_t *)(arg1 + 0x8ac) != 0 || (*(int32_t *)(arg1 + 0x8b0) != 0)))) ||
         ((*(int32_t *)(arg1 + 0x8b4) != 0 ||
          ((*(int32_t *)(arg1 + 0x8bc) != 0 || (*(int32_t *)(arg1 + 0x8c4) != 0)))))) ||
        (*(int32_t *)(arg1 + 0x8cc) != 0)) || (*(int32_t *)(arg1 + 0x8b8) != 0)) {
      HumanAI_GetTargetPos(*(int32_t *)(arg1 + 0x3aa8) + 0x110,arg1);
    }
  }
  else {
    HumanAI_GetTargetPos(*(int32_t *)(arg1 + 0x3aa8) + 0x110,arg1);
    if ((*(char *)(arg2 + 0x21) == '\0') &&
       (sVal1 = HumanPlayer_GetType(), *(int16_t *)(**(int32_t **)(iVal2 + 8) + 0x1c) == sVal1)) {
      if ((globalData_005416cc == -1) || (iVal3 = Flow_GetFrames(), 0x5a < iVal3 - globalData_005416cc))
      {
        uVal4 = Game_GetRandom(6);
        iVal3 = Random_Int(uVal4);
        Sound_Play(uVal6,(&globalPointer_string_detected_01_005416d0)[iVal3]);
        globalData_005416cc = Flow_GetFrames();
      }
      *(uint8_t *)(arg2 + 0x21) = 1;
    }
  }
  ptrVal5 = (int32_t *)HumanMonitor_FindTargetNode(arg1);
  if (ptrVal5 == (int32_t *)0x0) {
    *(uint32_t *)(arg1 + 0x3dec) = 0xffffffff;
  }
  else {
    iVal3 = *ptrVal5;
    if (*(int32_t *)(arg1 + 0x3dec) == -1) {
      *(int32_t *)(arg1 + 0x3dec) = iVal3;
    }
    else if (*(int32_t *)(arg1 + 0x3dec) != iVal3) {
      *(int32_t *)(arg1 + 0x3dec) = iVal3;
      *(uint8_t *)(arg1 + 0x3df0) = 1;
    }
  }
  *(int32_t *)(arg1 + 0x3de4) = iVal2;
  uVal6 = DynCubeObj_GetPosition(uVal6,*(int32_t *)(arg1 + 0x3aa8) + 0x110);
  fVal7 = (long double)Vec3d_Distance(uVal6);
  *(double *)(arg2 + 8) = (double)fVal7;
  if (*(int32_t *)(arg2 + 0x1c) == 0) {
    AICombat_AlertOthers(arg1);
  }
  iVal2 = *(int32_t *)(arg2 + 0x1c) + 1;
  *(int32_t *)(arg2 + 0x1c) = iVal2 % 0x14;
  return iVal2 / 0x14;
}
