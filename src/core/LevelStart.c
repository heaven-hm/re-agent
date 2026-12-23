/*
 * Project I.G.I. (2000) - decompiled function 00415B30
 *
 * Name      : LevelStart
 * Module    : core
 * Signature : void LevelStart(Game * game)
 * Evidence  : CFG gate PASS, structural score 0.924, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelStart(Game * game)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(game));
  int32_t find;
  uint32_t uintValue2;
  uint32_t screen;
  uint32_t world;
  int32_t intValue5;
  uint8_t stackBytes_280 [128];
  uint8_t stackBytes_200 [256];
  uint8_t stackBytes_100 [256];

  FramesSet((int)(0x1e));
  Flow_PauseBegin();
  find = Mission_Find((int)(globalData_00539560));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_The_mission_ID_d_does_not_exist_00539788), globalData_00539560);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Game_DataSymbolLoad(&globalData_0057b568,string_LOCAL_s_0053977c,find + 0x144);
  Alias_Set((const char *)(uintptr_t)(string_MISSION_00539770), (const char *)(uintptr_t)(&globalData_0057b568));
  globalData_0057babc = group;
  HumanMonitor_Reset();
  Camera_Init((Camera *)(uintptr_t)(globalData_0057babc + 0x60));
  Game_SetDisplayMode();
  Profile_ApplyPerformance();
  uintValue2 = LoadingScreen_New((int)(9));
  screen = World_New((int)(0xdac));
  *(uint32_t *)(globalData_0057babc + 0x20) = screen;
  *(uint32_t *)(globalData_0057babc + 0xe4) = 0;
  GameMaterial_Attach((void *)(uintptr_t)(*(uint32_t *)(globalData_0057babc + 0x20)));
  globalData_00a44344 = *(uint32_t *)(globalData_0057babc + 0x20);
  Debug_Log(*(uint32_t *)(globalData_0057babc + 0x20));
  Game_DataSymbolLoad(stackBytes_280,string_sterrain_terrain_0053975c,&globalData_0057b568);
  World_LoadTextures((Terrain *)(uintptr_t)(*(uint32_t *)(globalData_0057babc + 0x20)), (const char *)(uintptr_t)(stackBytes_280));
  Terrain_Load((Terrain *)(uintptr_t)(*(uint32_t *)(globalData_0057babc + 0x20)), (const char *)(uintptr_t)(stackBytes_280));
  Texture_SetActiveTMU((int)(0));
  Texture_BeginList(0x3f800000,0xdb840);
  VirModel_RestoreCount();
  Game_DataSymbolLoad(stackBytes_200,string_LOCAL_s_0053977c,find + 0x244);
  Model_SetDir((const char *)(uintptr_t)(stackBytes_200));
  Model_SetAnimDir((const char *)(uintptr_t)(string_LOCAL_common_0053974c));
  screen = ModelFile_Load((const char *)(uintptr_t)(find + 0x444));
  *(uint32_t *)(globalData_0057babc + 0x24) = screen;
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  Game_DataSymbolLoad(stackBytes_100,string_LOCAL_s_0053977c,find + 0x344);
  Model_SetDir((const char *)(uintptr_t)(stackBytes_100));
  screen = ModelFile_Load((const char *)(uintptr_t)(find + 0x464));
  Level_SetModels((void *)(uintptr_t)(screen));
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  Texture_EndList();
  Texture_SetActiveTMU((int)(0xffffffff));
  find = Model_GetInitMethod();
  if ((&globalData_00a94e84)[find] != 0) {
    find = Model_GetInitMethod();
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[find]))(0);
  }
  SoundLoad((const char *)(uintptr_t)(string_LOCAL_common_sounds_00539738));
  SoundLoad((const char *)(uintptr_t)(string_MISSION_sounds_00539728));
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  screen = Resource_Load(string_LOCAL_common_sprites_sprites_res_00539704,0);
  *(uint32_t *)(globalData_0057babc + 0xe8) = screen;
  Game_LoadSprites();
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  screen = Resource_Load(string_LOCAL_common_textures_textures_r_005396e0,0);
  *(uint32_t *)(globalData_0057babc + 0xec) = screen;
  Game_LoadTextures();
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  ComputerRes_Load();
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  StatusMessages_Load();
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  screen = Flow_GetScreen();
  screen = GameScreen_New((void *)(uintptr_t)(screen));
  *(uint32_t *)(globalData_0057babc + 0x44) = screen;
  screen = Game_Get();
  screen = Level_New((Task *)(uintptr_t)(screen));
  *(uint32_t *)(globalData_0057babc + 0x4c) = screen;
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  Sound_SetUnusedByte(0);
  SoundSys_LoadDefs(group,string_LOCAL_common_sounds_005396c8);
  SoundSys_LoadDefs(group,string_MISSION_sounds_005396b8);
  screen = Game_GetWorld();
  screen = Game_Get();
  screen = CameraControl_New(screen);
  world = TaskRef_Add((Task *)(uintptr_t)(screen));
  *(uint32_t *)(globalData_0057babc + 0x54) = world;
  world = Game_GetWorld();
  screen = Game_Get();
  CameraControl_AddListener(screen);
  *(uint32_t *)(globalData_0057babc + 0x48) = 0;
  BoneObj_SetFrameRate((float)(0x41f00000));
  if (globalData_00c28c61 != '\0') {
    screen = 0;
    if (globalData_00c28f80 != '\0') {
      screen = 3;
    }
    screen = Profile_GetKeys(screen,0x3dcccccd,0x3d162fc9,0x3d162fc9,0x3dcccccd,0x3d162fc9,0x3d162fc9,
                            0x3dcccccd,0x3d162fc9,0x3d162fc9,0x3dcccccd,0x3d162fc9,0x3d162fc9);
    screen = Profile_GetKeyCount(screen);
    InputPort_Setup((int)((int)(0)), (int)((int)(screen)), (InputBinding *)(uintptr_t)((InputBinding *)0), (int)((int)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0));
    globalData_00bc20a0 = 1;
  }
  RainDynCubeObj_SetCallback(Game_SetRaining);
  EnvironmentSound_SetListener((Listener *)(uintptr_t)(globalData_0057babc + 0x60));
  Lod_SendChanged();
  CutScene_SetCamera((void *)(uintptr_t)(globalData_0057babc + 0x60));
  CutScene_SetTicksPerSecond((int)(0x1e));
  find = Game_Get();
  screen = GameScreen_GetView(*(uint32_t *)(find + 0x44));
  CutScene_SetFilterParent((void *)(uintptr_t)(screen));
  LevelLoad((const char *)(uintptr_t)(&globalData_0057b568), (int)(0x1e));
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue2), (int)(1));
  find = 0;
  do {
    screen = Game_GetWorld(find);
    DynCube_BuildMasks((Terrain *)(uintptr_t)((Terrain *)(screen)), (int)((int)0));
    find = find + 1;
  } while (find < 6);
  find = File_Open(string_mpzm_afp_00536334,&globalData_00536298);
  if (find != 0) {
    Crt_FileSeek(find,0,0);
    intValue5 = Crt_FileGetChar(find);
    Crt_FileClose(find);
    if (intValue5 == 0x5e) {
      *(uint32_t *)(globalData_0057babc + 0xf8) = 0;
      screen = Sound_HashBucket((char *)(uintptr_t)(string_game_music_00539690));
      *(uint32_t *)(globalData_0057babc + 0xf0) = screen;
      screen = Sound_HashName(string_game_music_00539690);
      *(uint32_t *)(globalData_0057babc + 0xf4) = screen;
      *(uint32_t *)(globalData_0057babc + 0xfc) = 0x30;
      SoundParams_Init((SoundParams *)(uintptr_t)(globalData_0057babc + 0x100));
      Mem_ClearMode();
      LoadingScreen_Delete((LoadingScreen *)(uintptr_t)(uintValue2));
      Flow_PauseEnd();
      return;
    }
  }
  Error_Show((const char *)(uintptr_t)(string_EXCEPTION_FAULT_0x000001_0053969c));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
