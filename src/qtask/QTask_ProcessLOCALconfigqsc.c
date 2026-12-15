/*
 * Project I.G.I. (2000) - decompiled function 00402070
 *
 * Name      : QTask_ProcessLOCALconfigqsc
 * Module    : qtask
 * Signature : uint32_t QTask_ProcessLOCALconfigqsc(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QTask_ProcessLOCALconfigqsc(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;

  globalData_00567c8c = arg1;
  uVal1 = Task_GetRootType(0);
  uVal1 = Task_New(0,uVal1);
  *(uint32_t *)(globalData_00567c8c + 0x48) = uVal1;
  Task_SetUnusedRoot(*(uint32_t *)(globalData_00567c8c + 0x48));
  FramesSet(0x1e);
  *(uint32_t *)(globalData_00567c8c + 0x40) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x4c) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x50) = 0;
  Config_Read(string_LOCAL_config_qsc_005362f4);
  WeaponType_LoadAll();
  HumanPlayer_LoadParameters();
  GameMaterial_LoadParameters();
  MagicObjLoad(string_LOCAL_magicobj_005362e4);
  AnimTriggerLoad(string_LOCAL_animtrigger_005362d0);
  PhysicsObjLoad(string_LOCAL_physicsobj_005362bc);
  WeaponConfig_Read(arg1,string_LOCAL_weapons_weaponconfig_qsc_0053629c);
  uVal1 = ModelLODSettingsContainer_GetType(0);
  Task_New(arg1,uVal1);
  AIConfig_UnableToCreateHumana(arg1);
  *(uint32_t *)(globalData_00567c8c + 0x28) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x2c) = 0;
  uVal1 = Screen_New(globalData_00567c8c);
  *(uint32_t *)(globalData_00567c8c + 0x20) = uVal1;
  uVal1 = InputPort_New(globalData_00567c8c);
  *(uint32_t *)(globalData_00567c8c + 0x24) = uVal1;
  SoundSys_NewController(globalData_00567c8c);
  if (globalData_00c28c61 != '\0') {
    uVal1 = 0;
    if (globalData_00c28f80 != '\0') {
      uVal1 = 3;
    }
    uVal1 = Profile_GetKeys(uVal1,0x3cf5c28f,0x3a83126f,0x3a83126f,0x3cf5c28f,0x3a83126f,0x3a83126f,
                            0x3cf5c28f,0x3a83126f,0x3a83126f,0x3cf5c28f,0x3a83126f,0x3a83126f);
    uVal1 = Profile_GetKeyCount(uVal1);
    InputPort_Setup(0,uVal1);
    globalData_00bc20a0 = 1;
  }
  AppContext_SetActiveCallback(Flow_FocusChanged,0);
  iVal2 = File_Open(string_anys_afp_00536340,&globalData_00536298);
  if (iVal2 != 0) {
    Unresolved_004A52A4(iVal2,0,0);
    iVal3 = Unresolved_004A528A(iVal2);
    Unresolved_004A5234(iVal2);
    if (iVal3 == 0x3a) {
      return;
    }
  }
  Error_Show(string_EXCEPTION_FAULT_0x000002_0053627c);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
