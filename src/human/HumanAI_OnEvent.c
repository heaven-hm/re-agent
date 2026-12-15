/*
 * Project I.G.I. (2000) - decompiled function 00450110
 *
 * Name      : HumanAI_OnEvent
 * Module    : human
 * Signature : uint32_t HumanAI_OnEvent(int32_t aiState, int32_t * matrix)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_OnEvent(int32_t aiState, int32_t * matrix)
{
  int32_t intValue1;
  bool byteValue2;
  char active;
  uint32_t type;
  int32_t team;
  int32_t team2;
  uint16_t extraOutVar;
  uint32_t uintValue7;
  long double floatValue8;

  uintValue7 = matrix[2];
  byteValue2 = true;
  team2 = *(int32_t *)(aiState + 0x14);
  if (*(char *)(aiState + 0x3aba) != '\0') {
    return 0;
  }
  active = Human_IsActive(team2);
  if (active == '\0') {
    return 0;
  }
  if (*(int32_t *)(aiState + 0x3c70) == 0) {
    return 0;
  }
  if (team2 == matrix[6]) {
    return 0;
  }
  if (team2 == matrix[5]) {
    return 0;
  }
  intValue1 = *matrix;
  if (*(char *)(aiState + 0x3d14) == '\0') {
    if (intValue1 != 0) {
      return 0;
    }
  }
  else if (*(char *)(uintptr_t)(int64_t)((intValue1 + 0x8e4 + aiState)) == '\0') {
    return 0;
  }
  if (uintValue7 == 0) goto label_004502c2;
  if ((uintValue7 & 2) != 0) {
    uintValue7 = uintValue7 & 0xfffffffd;
    floatValue8 = (long double)Vec3d_Distance(matrix[4],aiState + 0x20);
    if ((long double)(float)matrix[3] < floatValue8) {
      byteValue2 = false;
    }
  }
  if (((uintValue7 & 1) != 0) && (byteValue2)) {
    uintValue7 = uintValue7 & 0xfffffffe;
    active = AIView_CanSee(aiState + 0x20,matrix[4],*(uint8_t *)(aiState + 0x3abb));
    if (active == '\0') {
      byteValue2 = false;
    }
  }
  if (((uintValue7 & 4) != 0) && (byteValue2)) {
    uintValue7 = uintValue7 & 0xfffffffb;
    if (matrix[6] != 0) {
      type = Human_GetType();
      active = TaskType_IsA
                        (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(matrix[6] + 0x1c)) & 0xFFFFULL))),type);
      if (active != '\0') goto label_0045022f;
    }
    byteValue2 = false;
  }
label_0045022f:
  if (((uintValue7 & 0xc) != 0) && (byteValue2)) {
    uintValue7 = uintValue7 & 0xfffffff3;
    active = Human_IsDead(matrix[6]);
    if (active != '\0') {
      byteValue2 = false;
    }
  }
  if (((uintValue7 & 0x14) != 0) && (byteValue2)) {
    uintValue7 = uintValue7 & 0xffffffeb;
    active = Human_IsDead(matrix[6]);
    if (active == '\0') {
      byteValue2 = false;
    }
  }
  if (((uintValue7 & 0x24) != 0) && (byteValue2)) {
    uintValue7 = uintValue7 & 0xffffffdb;
    team = Human_GetTeam(team2);
    if (matrix[1] != team) {
      byteValue2 = false;
    }
  }
  if ((uintValue7 & 0x44) != 0) {
    if (!byteValue2) {
      return 0;
    }
    team2 = Human_GetTeam(team2);
    if (matrix[1] == team2) {
      return 0;
    }
  }
  if (!byteValue2) {
    return 0;
  }
label_004502c2:
  team2 = HumanAI_NewEvent(aiState,matrix);
  if (team2 != 0) {
    List_AddTail(aiState + (intValue1 * 3 + 0x1bc) * 4,team2);
  }
  return 0;
}
