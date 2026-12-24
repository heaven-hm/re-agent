/*
 * Project I.G.I. (2000) - decompiled function 0043BDA0
 *
 * Name      : SimpointObjGenerator_Changed
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_Changed(SimpointObjGenerator * simpointObjGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_Changed(SimpointObjGenerator * simpointObjGenerator)
{
  int32_t generator_object = (int32_t)igi_guest_addr((const void *)(simpointObjGenerator));
  char * model_name;
  char name_char;
  int32_t model_handle;
  uint32_t name_length;
  uint32_t dword_count;
  char * name_source;
  char * name_cursor;
  char model_name_copy [128];
  uint8_t message_buffer [128];

  model_name = (char *)(generator_object + 0xf4);
  model_handle = VirModel_Find((const char *)(uintptr_t)(model_name));
  if (((model_handle == 0) && (model_name != (char *)0x0)) && (*(char *)(generator_object + 0xf5) != '*')) {
    Game_DataSymbolLoad(message_buffer,string_Model_s_not_available_0053bcac,model_name);
    name_length = 0xffffffff;
    name_source = model_name;
    do {
      name_cursor = name_source;
      if (name_length == 0) break;
      name_length = name_length - 1;
      name_cursor = name_source + 1;
      name_char = *name_source;
      name_source = name_cursor;
    } while (name_char != '\0');
    name_length = ~name_length;
    name_source = name_cursor - name_length;
    name_cursor = model_name_copy;
    for (dword_count = name_length >> 2; dword_count != 0; dword_count = dword_count - 1) {
      *(uint32_t *)name_cursor = *(uint32_t *)name_source;
      name_source = name_source + 4;
      name_cursor = name_cursor + 4;
    }
    for (name_length = name_length & 3; name_length != 0; name_length = name_length - 1) {
      *name_cursor = *name_source;
      name_source = name_source + 1;
      name_cursor = name_cursor + 1;
    }
    Game_DataSymbolLoad(model_name,string_s_0053bca0,model_name_copy);
  }
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(generator_object), (void **)(uintptr_t)(model_handle));
  *(uint32_t *)(generator_object + 0xf0) = 0;
  return;

}
