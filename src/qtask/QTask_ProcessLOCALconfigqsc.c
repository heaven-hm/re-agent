/*
 * Project I.G.I. (2000) - decompiled function 00402070
 *
 * Name      : QTask_ProcessLOCALconfigqsc
 * Module    : qtask
 * Signature : void QTask_ProcessLOCALconfigqsc(int32_t parameter1)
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

void QTask_ProcessLOCALconfigqsc(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  globalData_00567c8c = parameter1;
  unsignedValue1 = Task_GetRootType(0);
  unsignedValue1 = Object_Create(0,unsignedValue1);
  *(uint32_t *)(globalData_00567c8c + 0x48) = unsignedValue1;
  Task_SetUnusedRoot(*(uint32_t *)(globalData_00567c8c + 0x48));
  Frames_Set(0x1e);
  *(uint32_t *)(globalData_00567c8c + 0x40) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x4c) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x50) = 0;
  Config_Read(string_LOCAL_config_qsc_005362f4);
  Weapon_TypeOpen();
  HumanPlayer_LoadParameters();
  GameMaterial_LoadParameters();
  Magic_ObjLoad(string_LOCAL_magicobj_005362e4);
  Anim_TriggerLoad(string_LOCAL_animtrigger_005362d0);
  Physics_ObjLoad(string_LOCAL_physicsobj_005362bc);
  Weapon_ConfigRead(parameter1,string_LOCAL_weapons_weaponconfig_qsc_0053629c);
  unsignedValue1 = ModelLODSettingsContainer_GetType(0);
  Object_Create(parameter1,unsignedValue1);
  AIConfig_UnableToCreateHumana(parameter1);
  *(uint32_t *)(globalData_00567c8c + 0x28) = 0;
  *(uint32_t *)(globalData_00567c8c + 0x2c) = 0;
  unsignedValue1 = Screen_New(globalData_00567c8c);
  *(uint32_t *)(globalData_00567c8c + 0x20) = unsignedValue1;
  unsignedValue1 = InputPort_Process(globalData_00567c8c);
  *(uint32_t *)(globalData_00567c8c + 0x24) = unsignedValue1;
  SoundSys_NewController(globalData_00567c8c);
  if (globalData_00c28c61 != '\0') {
    unsignedValue1 = 0;
    if (globalData_00c28f80 != '\0') {
      unsignedValue1 = 3;
    }
    unsignedValue1 = Config_SetGamma(unsignedValue1,0x3cf5c28f,0x3a83126f,0x3a83126f,0x3cf5c28f,0x3a83126f,0x3a83126f,
                            0x3cf5c28f,0x3a83126f,0x3a83126f,0x3cf5c28f,0x3a83126f,0x3a83126f);
    unsignedValue1 = Config_SetResolution(unsignedValue1);
    InputPort_Action(0,unsignedValue1);
    globalData_00bc20a0 = 1;
  }
  AppContext_SetActiveCallback(QTask_InvokeRestoreDevice,0);
  integerValue2 = File_Open(string_anys_afp_00536340,&globalData_00536298);
  if (integerValue2 != 0) {
    Unresolved_004A52A4(integerValue2,0,0);
    integerValue3 = Unresolved_004A528A(integerValue2);
    Unresolved_004A5234(integerValue2);
    if (integerValue3 == 0x3a) {
      return;
    }
  }
  Error_Show(string_EXCEPTION_FAULT_0x000002_0053627c);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
