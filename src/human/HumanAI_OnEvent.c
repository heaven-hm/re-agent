/*
 * Project I.G.I. (2000) - decompiled function 00450110
 *
 * Name      : HumanAI_OnEvent
 * Module    : human
 * Signature : uint32_t HumanAI_OnEvent(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_OnEvent(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  bool bVal2;
  char cVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint16_t extraOutVar;
  uint32_t uVal7;
  long double fVal8;

  uVal7 = arg2[2];
  bVal2 = true;
  iVal6 = *(int32_t *)(arg1 + 0x14);
  if (*(char *)(arg1 + 0x3aba) != '\0') {
    return;
  }
  cVal3 = Human_IsActive(iVal6);
  if (cVal3 == '\0') {
    return;
  }
  if (*(int32_t *)(arg1 + 0x3c70) == 0) {
    return;
  }
  if (iVal6 == arg2[6]) {
    return;
  }
  if (iVal6 == arg2[5]) {
    return;
  }
  iVal1 = *arg2;
  if (*(char *)(arg1 + 0x3d14) == '\0') {
    if (iVal1 != 0) {
      return;
    }
  }
  else if (*(char *)(uintptr_t)(int64_t)((iVal1 + 0x8e4 + arg1)) == '\0') {
    return;
  }
  if (uVal7 == 0) goto label_004502c2;
  if ((uVal7 & 2) != 0) {
    uVal7 = uVal7 & 0xfffffffd;
    fVal8 = (long double)Vec3d_Distance(arg2[4],arg1 + 0x20);
    if ((long double)(float)arg2[3] < fVal8) {
      bVal2 = false;
    }
  }
  if (((uVal7 & 1) != 0) && (bVal2)) {
    uVal7 = uVal7 & 0xfffffffe;
    cVal3 = AIView_CanSee(arg1 + 0x20,arg2[4],*(uint8_t *)(arg1 + 0x3abb));
    if (cVal3 == '\0') {
      bVal2 = false;
    }
  }
  if (((uVal7 & 4) != 0) && (bVal2)) {
    uVal7 = uVal7 & 0xfffffffb;
    if (arg2[6] != 0) {
      uVal4 = Human_GetType();
      cVal3 = TaskType_IsA
                        (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(arg2[6] + 0x1c)) & 0xFFFFULL))),uVal4);
      if (cVal3 != '\0') goto label_0045022f;
    }
    bVal2 = false;
  }
label_0045022f:
  if (((uVal7 & 0xc) != 0) && (bVal2)) {
    uVal7 = uVal7 & 0xfffffff3;
    cVal3 = Human_IsDead(arg2[6]);
    if (cVal3 != '\0') {
      bVal2 = false;
    }
  }
  if (((uVal7 & 0x14) != 0) && (bVal2)) {
    uVal7 = uVal7 & 0xffffffeb;
    cVal3 = Human_IsDead(arg2[6]);
    if (cVal3 == '\0') {
      bVal2 = false;
    }
  }
  if (((uVal7 & 0x24) != 0) && (bVal2)) {
    uVal7 = uVal7 & 0xffffffdb;
    iVal5 = Human_GetTeam(iVal6);
    if (arg2[1] != iVal5) {
      bVal2 = false;
    }
  }
  if ((uVal7 & 0x44) != 0) {
    if (!bVal2) {
      return;
    }
    iVal6 = Human_GetTeam(iVal6);
    if (arg2[1] == iVal6) {
      return;
    }
  }
  if (!bVal2) {
    return;
  }
label_004502c2:
  iVal6 = HumanAI_NewEvent(arg1,arg2);
  if (iVal6 != 0) {
    List_AddTail(arg1 + (iVal1 * 3 + 0x1bc) * 4,iVal6);
  }
  return;
}
