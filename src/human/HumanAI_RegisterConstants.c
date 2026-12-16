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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_RegisterConstants(void)
{
  uint8_t ** uintPtrPtr1;
  int32_t intValue2;

  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_CREATE_0053dd5c), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_DELETE_0053dd4c), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_DEAD_0053dd3c), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_ANIMATION_0053dd28), (int)(3));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_IDLE_0053dd18), (int)(4));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_ALERT_0053dd08), (int)(5));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_ALERT_RESPONSE_0053dcf0), (int)(6));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_COMBAT_0053dce0), (int)(7));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_ALARMON_0053dcd0), (int)(8));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_ALARMOFF_0053dcbc), (int)(9));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_WALK_0053dcac), (int)(10));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_GROUNDIMPACT_0053dc94), (int)(0xb));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_DOOR_0053dc84), (int)(0xc));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_FENCE_0053dc74), (int)(0xd));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_LADDER_0053dc64), (int)(0xe));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_TAKINGDAMAGE_0053dc4c), (int)(0xf));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_GUNSHOT_0053dc3c), (int)(0x10));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_GRENADETHROWN_0053dc24), (int)(0x11));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_GRENADELAND_0053dc10), (int)(0x12));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_FLASHBANG_0053dbfc), (int)(0x13));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_GUNSHOTMISS_0053dbe8), (int)(0x14));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_EXPLOSION_0053dbd4), (int)(0x15));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_ENEMYDETECTION_0053dbbc), (int)(0x16));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIEVENT_FRIENDLYDETECTION_0053dba0), (int)(0x17));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIACTIONFLAG_NONE_0053db8c), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIACTIONFLAG_PUSHABLE_0053db74), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_HUMANAI_DETECTIONEVENT_GUNSHOT_R_0053db4c), (int)(0x1e000));
  Script_RegisterConstant((const char *)(uintptr_t)(string_HUMANAI_DETECTIONEVENT_GUNSHOT_S_0053db1c), (int)(0x1000));
  intValue2 = 0;
  uintPtrPtr1 = &globalPointer_string_AITYPE_RPG_0053c9c0;
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(*uintPtrPtr1), (int)(intValue2));
    uintPtrPtr1 = uintPtrPtr1 + 1;
    intValue2 = intValue2 + 1;
  } while ((int32_t)uintPtrPtr1 < 0x53ca34);
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIALARMACCESS_BEFORECOMBAT_0053db00), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AIALARMACCESS_AFTERCOMBAT_0053dae4), (int)(1));
  return;

}
