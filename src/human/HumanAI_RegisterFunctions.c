/*
 * Project I.G.I. (2000) - decompiled function 0044CCA0
 *
 * Name      : HumanAI_RegisterFunctions
 * Module    : human
 * Signature : void HumanAI_RegisterFunctions(void)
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

void HumanAI_RegisterFunctions(void)
{
  Script_RegisterFunction(string_AIAction_Patrol_0053d9dc,AIAction_Patrol,0,3);
  Script_RegisterFunction(string_AIAction_Combat_0053d9cc,AIAction_Combat,0,1);
  Script_RegisterFunction(string_AIAction_Dead_0053d9bc,AIAction_Dead,0,1);
  Script_RegisterFunction(string_AIAction_FallFlat_0053d9a8,AIAction_FallFlat,0,2);
  Script_RegisterFunction(string_AIAction_Activate_0053d994,AIAction_Activate,0,3);
  Script_RegisterFunction(string_AIAction_WalkToNode_0053d980,AIAction_WalkToNode,0,2);
  Script_RegisterFunction(string_AIAction_RunToNode_0053d96c,AIAction_RunToNode,0,2);
  Script_RegisterFunction(string_AIAction_FireAtNode_0053d958,AIAction_FireAtNode,0,5);
  Script_RegisterFunction(string_AIAction_FireAtTask_0053d944,AIAction_FireAtTask,0,5);
  Script_RegisterFunction(string_AIAction_PlayAnimation_0053d92c,AIAction_PlayAnimation,0,2);
  Script_RegisterFunction(string_AIAction_PlaySound_0053d918,AIAction_PlaySound,0,3);
  Script_RegisterFunction(string_AIAction_MoveToEvent_0053d900,AIAction_MoveToEvent,0,2);
  Script_RegisterFunction(string_AIAction_LookAtEvent_0053d8e8,AIAction_LookAtEvent,0,2);
  Script_RegisterFunction(string_AIAction_Stunned_0053d8d4,AIAction_Stunned,0,2);
  Script_RegisterFunction(string_AIAction_KickGrenade_0053d8bc,AIAction_KickGrenade,0,1);
  Script_RegisterFunction(string_AIAction_RunPanicking_0053d8a4,AIAction_RunPanicking,0,2);
  Script_RegisterFunction(string_AIAction_Idle_0053d894,AIAction_Idle,0,1);
  Script_RegisterFunction(string_AIAction_SetCombat_0053d880,AIAction_SetCombat,0,1);
  Script_RegisterFunction(string_AIFunction_DefaultHandler_0053d864,AIFunction_DefaultHandler,0,0);
  Script_RegisterFunction(string_AIFunction_RemoveAlarmActions_0053d844,AIFunction_RemoveAlarmActions,0,0);
  Script_RegisterFunction(string_AIFunction_SetViewLength_0053d828,AIFunction_SetViewLength,0,1);
  Script_RegisterFunction(string_AIFunction_SetAlarmViewLength_0053d808,AIFunction_SetAlarmViewLength,0,1);
  Script_RegisterFunction(string_AIFunction_SetViewAlpha_0053d7f0,AIFunction_SetViewAlpha,0,1);
  Script_RegisterFunction(string_AIFunction_SetViewGamma_0053d7d8,AIFunction_SetViewGamma,0,1);
  Script_RegisterFunction(string_AIFunction_SetSecondaryViewLengt_0053d7b4,AIFunction_SetSecondaryViewLength,0
                     ,1);
  Script_RegisterFunction(string_AIFunction_SetSecondaryAlarmView_0053d78c,
                     AIFunction_SetSecondaryAlarmViewLength,0,1);
  Script_RegisterFunction(string_AIFunction_SetSecondaryViewAlpha_0053d768,AIFunction_SetSecondaryViewAlpha,0,
                     1);
  Script_RegisterFunction(string_AIFunction_SetSecondaryViewGamma_0053d744,AIFunction_SetSecondaryViewGamma,0,
                     1);
  Script_RegisterFunction(string_AIFunction_SetEventPriority_0053d728,AIFunction_SetEventPriority,0,1);
  Script_RegisterFunction(string_AIFunction_SetInvulnerability_0053d708,AIFunction_SetInvulnerability,0,1);
  Script_RegisterFunction(string_AIFunction_SetInstantDeath_0053d6ec,AIFunction_SetInstantDeath,0,1);
  Script_RegisterFunction(string_AIFunction_SetDeathAnimation_0053d6cc,AIFunction_SetDeathAnimation,0,1);
  Script_RegisterFunction(string_AIFunction_SetAlarmTriggerID_0053d6ac,AIFunction_SetAlarmTriggerID,0,1);
  Script_RegisterFunction(string_AIFunction_SetAlarmControlID_0053d68c,AIFunction_SetAlarmControlID,0,1);
  Script_RegisterFunction(string_AIFunction_SetAlarmAccess_0053d670,AIFunction_SetAlarmAccess,0,1);
  Script_RegisterFunction(string_AIFunction_SetGunnerID_0053d658,AIFunction_SetGunnerID,0,1);
  Script_RegisterFunction(string_AIFunction_SetScriptIntegerValue_0053d634,AIFunction_SetScriptIntegerValue,0,
                     2);
  Script_RegisterFunction(string_AIFunction_SetScriptRealValue_0053d614,AIFunction_SetScriptRealValue,0,2);
  Script_RegisterIntFunction
            (((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmTriggerID_0053d5f4)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetAlarmTriggerID)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterIntFunction
            (((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmControlID_0053d5d4)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetAlarmControlID)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterIntFunction(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmAccess_0053d5b8)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetAlarmAccess)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterIntFunction(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetGunnerID_0053d5a0)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetGunnerID)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterIntFunction
            (((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmControlStatus_0053d57c)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetAlarmControlStatus)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterIntFunction(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetGunnerStatus_0053d560)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetGunnerStatus)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterIntFunction
            (((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetScriptIntegerValue_0053d53c)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetScriptIntegerValue)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(1));
  Script_RegisterIntFunction
            (((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetCurrentEventType_0053d51c)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetCurrentEventType)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterIntFunction(((const char *)igi_ptr((uintptr_t)((string_AIFunction_IsEventBehind_0053d500)))), ((void *)igi_ptr((uintptr_t)((AIFunction_IsEventBehind)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterFunctionEx
            (((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetScriptRealValue_0053d4e0)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetScriptRealValue)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(1));
  Script_RegisterFunctionEx(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetRandomValue_0053d4c4)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetRandomValue)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(1));
  Script_RegisterFunctionEx(((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetEventDistance_0053d4a8)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetEventDistance)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterFunctionEx
            (((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAlarmTriggerDistan_0053d484)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetAlarmTriggerDistance)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterFunction(string_AIFunction_SetAnimationInterval_0053d464,AIFunction_SetAnimationInterval,0,2)
  ;
  Script_RegisterFunction(string_AIFunction_AddAnimationEntry_0053d444,AIFunction_AddAnimationEntry,0,2);
  Script_RegisterIntFunction
            (((const char *)igi_ptr((uintptr_t)((string_AIFunction_GetAnimationToPlay_0053d424)))), ((void *)igi_ptr((uintptr_t)((AIFunction_GetAnimationToPlay)))), ((void *)igi_ptr((uintptr_t)((0)))), (int)(0));
  Script_RegisterFunction(string_AIFunction_SendResponse_0053d40c,AIFunction_SendResponse,0,0);
  return;

}
