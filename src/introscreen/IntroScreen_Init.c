/*
 * Project I.G.I. (2000) - decompiled function 00415070
 *
 * Name      : IntroScreen_Init
 * Module    : introscreen
 * Signature : void IntroScreen_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

void IntroScreen_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_IntroScreen_005394cc,0x38,unsignedValue1);
  globalData_0057b198 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,MovieSubtitle_RegisterMedia);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057b198) & 0xFFFFULL))),1,IntroScreen_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057b198) & 0xFFFFULL))),2,IntroScreen_Setup);
  Script_RegisterNamespace(string_INTROSCREEN_005394a4,string_LOCAL_screens_intro_005394b4);
  Sound_Load(string_LOCAL_screens_intro_005394b4);
  return;
}
