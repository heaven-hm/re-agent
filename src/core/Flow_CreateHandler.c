/*
 * Project I.G.I. (2000) - decompiled function 00402070
 *
 * Name      : Flow_CreateHandler
 * Module    : core
 * Signature : void Flow_CreateHandler(Flow * flow2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Flow_CreateHandler(Flow * flow2)
{
  int32_t flow = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flow2)))));
  uint32_t rootType;
  int32_t open;
  int32_t intValue3;

  globalData_00567c8c = flow;
  rootType = Task_GetRootType(0);
  rootType = Task_New(0,rootType);
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x48)))) = rootType;
  Task_SetUnusedRoot((int)(*((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x48))))));
  FramesSet((int)(0x1e));
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x50)))) = 0;
  Config_Read((const char *)(uintptr_t)(string_LOCAL_config_qsc_005362f4));
  WeaponType_LoadAll();
  HumanPlayer_LoadParameters();
  GameMaterial_LoadParameters();
  MagicObjLoad((const char *)(uintptr_t)(string_LOCAL_magicobj_005362e4));
  AnimTriggerLoad((const char *)(uintptr_t)(string_LOCAL_animtrigger_005362d0));
  PhysicsObjLoad((const char *)(uintptr_t)(string_LOCAL_physicsobj_005362bc));
  WeaponConfig_Read(flow,string_LOCAL_weapons_weaponconfig_qsc_0053629c);
  rootType = ModelLODSettingsContainer_GetType(0);
  Task_New(flow,rootType);
  HumanAIConfig_Load((void *)(uintptr_t)(flow));
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x2c)))) = 0;
  rootType = Screen_New((void *)(uintptr_t)(globalData_00567c8c));
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x20)))) = rootType;
  rootType = InputPort_New((Task *)(uintptr_t)(globalData_00567c8c));
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x24)))) = rootType;
  SoundSys_NewController(globalData_00567c8c);
  if (globalData_00c28c61 != '\0') {
    rootType = 0;
    if (globalData_00c28f80 != '\0') {
      rootType = 3;
    }
    rootType = Profile_GetKeys(rootType,0x3cf5c28f,0x3a83126f,0x3a83126f,0x3cf5c28f,0x3a83126f,0x3a83126f,
                            0x3cf5c28f,0x3a83126f,0x3a83126f,0x3cf5c28f,0x3a83126f,0x3a83126f);
    rootType = Profile_GetKeyCount(rootType);
    InputPort_Setup((int)((int)(0)), (int)((int)(rootType)), (InputBinding *)(uintptr_t)((InputBinding *)0), (int)((int)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0));
    globalData_00bc20a0 = 1;
  }
  AppContext_SetActiveCallback(Flow_FocusChanged,0);
  open = File_Open(string_anys_afp_00536340,&globalData_00536298);
  if (open != 0) {
    Crt_FileSeek(open,0,0);
    intValue3 = Crt_FileGetChar(open);
    Crt_FileClose(open);
    if (intValue3 == 0x3a) {
      return;
    }
  }
  Error_Show((const char *)(uintptr_t)(string_EXCEPTION_FAULT_0x000002_0053627c));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
