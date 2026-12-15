/*
 * Project I.G.I. (2000) - decompiled function 0044EEB0
 *
 * Name      : HumanAI_RegisterConstants
 * Module    : human
 * Signature : void HumanAI_RegisterConstants(void)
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

void HumanAI_RegisterConstants(void)
{
  uint8_t **unsignedPointerPointer1;
  int32_t integerValue2;

  Script_RegisterConstant(string_AIEVENT_CREATE_0053dd5c,0);
  Script_RegisterConstant(string_AIEVENT_DELETE_0053dd4c,1);
  Script_RegisterConstant(string_AIEVENT_DEAD_0053dd3c,2);
  Script_RegisterConstant(string_AIEVENT_ANIMATION_0053dd28,3);
  Script_RegisterConstant(string_AIEVENT_IDLE_0053dd18,4);
  Script_RegisterConstant(string_AIEVENT_ALERT_0053dd08,5);
  Script_RegisterConstant(string_AIEVENT_ALERT_RESPONSE_0053dcf0,6);
  Script_RegisterConstant(string_AIEVENT_COMBAT_0053dce0,7);
  Script_RegisterConstant(string_AIEVENT_ALARMON_0053dcd0,8);
  Script_RegisterConstant(string_AIEVENT_ALARMOFF_0053dcbc,9);
  Script_RegisterConstant(string_AIEVENT_WALK_0053dcac,10);
  Script_RegisterConstant(string_AIEVENT_GROUNDIMPACT_0053dc94,0xb);
  Script_RegisterConstant(string_AIEVENT_DOOR_0053dc84,0xc);
  Script_RegisterConstant(string_AIEVENT_FENCE_0053dc74,0xd);
  Script_RegisterConstant(string_AIEVENT_LADDER_0053dc64,0xe);
  Script_RegisterConstant(string_AIEVENT_TAKINGDAMAGE_0053dc4c,0xf);
  Script_RegisterConstant(string_AIEVENT_GUNSHOT_0053dc3c,0x10);
  Script_RegisterConstant(string_AIEVENT_GRENADETHROWN_0053dc24,0x11);
  Script_RegisterConstant(string_AIEVENT_GRENADELAND_0053dc10,0x12);
  Script_RegisterConstant(string_AIEVENT_FLASHBANG_0053dbfc,0x13);
  Script_RegisterConstant(string_AIEVENT_GUNSHOTMISS_0053dbe8,0x14);
  Script_RegisterConstant(string_AIEVENT_EXPLOSION_0053dbd4,0x15);
  Script_RegisterConstant(string_AIEVENT_ENEMYDETECTION_0053dbbc,0x16);
  Script_RegisterConstant(string_AIEVENT_FRIENDLYDETECTION_0053dba0,0x17);
  Script_RegisterConstant(string_AIACTIONFLAG_NONE_0053db8c,0);
  Script_RegisterConstant(string_AIACTIONFLAG_PUSHABLE_0053db74,1);
  Script_RegisterConstant(string_HUMANAI_DETECTIONEVENT_GUNSHOT_R_0053db4c,0x1e000);
  Script_RegisterConstant(string_HUMANAI_DETECTIONEVENT_GUNSHOT_S_0053db1c,0x1000);
  integerValue2 = 0;
  unsignedPointerPointer1 = &globalPointer_string_AITYPE_RPG_0053c9c0;
  do {
    Script_RegisterConstant(*unsignedPointerPointer1,integerValue2);
    unsignedPointerPointer1 = unsignedPointerPointer1 + 1;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)unsignedPointerPointer1 < 0x53ca34);
  Script_RegisterConstant(string_AIALARMACCESS_BEFORECOMBAT_0053db00,0);
  Script_RegisterConstant(string_AIALARMACCESS_AFTERCOMBAT_0053dae4,1);
  return;
}
