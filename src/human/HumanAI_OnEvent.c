/*
 * Project I.G.I. (2000) - decompiled function 00450110
 *
 * Name      : HumanAI_OnEvent
 * Module    : human
 * Signature : void HumanAI_OnEvent(int32_t parameter1,int32_t *parameter2)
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

void HumanAI_OnEvent(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  bool byteValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue7;
  long double floatValue8;

  unsignedValue7 = parameter2[2];
  byteValue2 = true;
  integerValue6 = *(int32_t *)(parameter1 + 0x14);
  if (*(char *)(parameter1 + 0x3aba) != '\0') {
    return;
  }
  characterValue3 = Human_IsActive(integerValue6);
  if (characterValue3 == '\0') {
    return;
  }
  if (*(int32_t *)(parameter1 + 0x3c70) == 0) {
    return;
  }
  if (integerValue6 == parameter2[6]) {
    return;
  }
  if (integerValue6 == parameter2[5]) {
    return;
  }
  integerValue1 = *parameter2;
  if (*(char *)(parameter1 + 0x3d14) == '\0') {
    if (integerValue1 != 0) {
      return;
    }
  }
  else if (*(char *)(integerValue1 + 0x8e4 + parameter1) == '\0') {
    return;
  }
  if (unsignedValue7 == 0) goto label_004502c2;
  if ((unsignedValue7 & 2) != 0) {
    unsignedValue7 = unsignedValue7 & 0xfffffffd;
    floatValue8 = (long double)Vec3_Distance(parameter2[4],parameter1 + 0x20);
    if ((long double)(float)parameter2[3] < floatValue8) {
      byteValue2 = false;
    }
  }
  if (((unsignedValue7 & 1) != 0) && (byteValue2)) {
    unsignedValue7 = unsignedValue7 & 0xfffffffe;
    characterValue3 = AI_TestViewCones(parameter1 + 0x20,parameter2[4],*(uint8_t *)(parameter1 + 0x3abb));
    if (characterValue3 == '\0') {
      byteValue2 = false;
    }
  }
  if (((unsignedValue7 & 4) != 0) && (byteValue2)) {
    unsignedValue7 = unsignedValue7 & 0xfffffffb;
    if (parameter2[6] != 0) {
      unsignedValue4 = Human_GetType();
      characterValue3 = TaskType_IsDerivedFrom
                        (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(parameter2[6] + 0x1c)) & 0xFFFFULL))),unsignedValue4);
      if (characterValue3 != '\0') goto label_0045022f;
    }
    byteValue2 = false;
  }
label_0045022f:
  if (((unsignedValue7 & 0xc) != 0) && (byteValue2)) {
    unsignedValue7 = unsignedValue7 & 0xfffffff3;
    characterValue3 = Human_IsDead(parameter2[6]);
    if (characterValue3 != '\0') {
      byteValue2 = false;
    }
  }
  if (((unsignedValue7 & 0x14) != 0) && (byteValue2)) {
    unsignedValue7 = unsignedValue7 & 0xffffffeb;
    characterValue3 = Human_IsDead(parameter2[6]);
    if (characterValue3 == '\0') {
      byteValue2 = false;
    }
  }
  if (((unsignedValue7 & 0x24) != 0) && (byteValue2)) {
    unsignedValue7 = unsignedValue7 & 0xffffffdb;
    integerValue5 = Human_GetTeam(integerValue6);
    if (parameter2[1] != integerValue5) {
      byteValue2 = false;
    }
  }
  if ((unsignedValue7 & 0x44) != 0) {
    if (!byteValue2) {
      return;
    }
    integerValue6 = Human_GetTeam(integerValue6);
    if (parameter2[1] == integerValue6) {
      return;
    }
  }
  if (!byteValue2) {
    return;
  }
label_004502c2:
  integerValue6 = HumanAI_EventQueued(parameter1,parameter2);
  if (integerValue6 != 0) {
    List_AddTail(parameter1 + (integerValue1 * 3 + 0x1bc) * 4,integerValue6);
  }
  return;
}
