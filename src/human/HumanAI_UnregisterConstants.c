/*
 * Project I.G.I. (2000) - decompiled function 00450B20
 *
 * Name      : HumanAI_UnregisterConstants
 * Module    : human
 * Signature : void HumanAI_UnregisterConstants(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_UnregisterConstants(void)
{
  uint8_t ** uintPtrPtr1;

  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_CREATE_0053dd5c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_DELETE_0053dd4c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_DEAD_0053dd3c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_ANIMATION_0053dd28));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_IDLE_0053dd18));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_ALERT_0053dd08));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_ALERT_RESPONSE_0053dcf0));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_COMBAT_0053dce0));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_ALARMON_0053dcd0));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_ALARMOFF_0053dcbc));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_WALK_0053dcac));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_GROUNDIMPACT_0053dc94));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_DOOR_0053dc84));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_FENCE_0053dc74));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_LADDER_0053dc64));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_TAKINGDAMAGE_0053dc4c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_GUNSHOT_0053dc3c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_GRENADETHROWN_0053dc24));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_GRENADELAND_0053dc10));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_FLASHBANG_0053dbfc));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_GUNSHOTMISS_0053dbe8));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_EXPLOSION_0053dbd4));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_ENEMYDETECTION_0053dbbc));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIEVENT_FRIENDLYDETECTION_0053dba0));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIACTIONFLAG_NONE_0053db8c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIACTIONFLAG_PUSHABLE_0053db74));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_HUMANAI_DETECTIONEVENT_GUNSHOT_R_0053db4c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_HUMANAI_DETECTIONEVENT_GUNSHOT_S_0053db1c));
  uintPtrPtr1 = &globalPointer_string_AITYPE_RPG_0053c9c0;
  do {
    Script_UnregisterSymbol((const char *)(uintptr_t)(*uintPtrPtr1));
    uintPtrPtr1 = uintPtrPtr1 + 1;
  } while ((int32_t)uintPtrPtr1 < 0x53ca34);
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIALARMACCESS_BEFORECOMBAT_0053db00));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_AIALARMACCESS_AFTERCOMBAT_0053dae4));
  return;

}
