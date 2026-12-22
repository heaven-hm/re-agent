/*
 * Project I.G.I. (2000) - decompiled function 004508E0
 *
 * Name      : HumanAI_UnregisterFunctions
 * Module    : human
 * Signature : void HumanAI_UnregisterFunctions(void)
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

void HumanAI_UnregisterFunctions(void)
{
  rt_native_method_enter(0x004508E0u, "HumanAI_UnregisterFunctions", 0u);
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_Patrol_0053d9dc)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_Combat_0053d9cc)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_Dead_0053d9bc)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_FallFlat_0053d9a8)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_Activate_0053d994)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_WalkToNode_0053d980)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_RunToNode_0053d96c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_FireAtNode_0053d958)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_FireAtTask_0053d944)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_PlayAnimation_0053d92c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_MoveToEvent_0053d900)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_LookAtEvent_0053d8e8)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_Stunned_0053d8d4)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_KickGrenade_0053d8bc)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_RunPanicking_0053d8a4)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_Idle_0053d894)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_SetCombat_0053d880)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_RemoveAlarmActions_0053d844)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetViewLength_0053d828)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetAlarmViewLength_0053d808)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetViewAlpha_0053d7f0)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetViewGamma_0053d7d8)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetSecondaryViewLengt_0053d7b4)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetSecondaryAlarmView_0053d78c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetSecondaryViewAlpha_0053d768)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetSecondaryViewGamma_0053d744)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetEventPriority_0053d728)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetInvulnerability_0053d708)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetInstantDeath_0053d6ec)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetDeathAnimation_0053d6cc)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetAlarmTriggerID_0053d6ac)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetAlarmControlID_0053d68c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetAlarmAccess_0053d670)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetGunnerID_0053d658)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmTriggerID_0053d5f4)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmControlID_0053d5d4)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmAccess_0053d5b8)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetGunnerID_0053d5a0)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmControlStatus_0053d57c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetGunnerStatus_0053d560)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetScriptIntegerValue_0053d634)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetScriptRealValue_0053d614)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetScriptIntegerValue_0053d53c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetScriptRealValue_0053d4e0)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetCurrentEventType_0053d51c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetRandomValue_0053d4c4)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_DefaultHandler_0053d864)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIAction_PlaySound_0053d918)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_IsEventBehind_0053d500)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetEventDistance_0053d4a8)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmTriggerDistan_0053d484)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SetAnimationInterval_0053d464)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_AddAnimationEntry_0053d444)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAnimationToPlay_0053d424)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_AIFunction_SendResponse_0053d40c)))));
  return;

}
