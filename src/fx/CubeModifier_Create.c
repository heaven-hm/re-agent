/*
 * Project I.G.I. (2000) - decompiled function 0052B320
 *
 * Name      : CubeModifier_Create
 * Module    : fx
 * Signature : void CubeModifier_Create(CubeModifier * cubeModifier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"
#include "../us_guest_types.h"

/* US retail data touched by the CubeModifier module (see globals.h). */
#define US_TERRAIN_PTR_ADDR 0x00A44344u
#define US_CUBE_MODIFIER_SLOTS 100u

/* Guest layout of a CubeModifier task (0x178 bytes, CubeModifier_Init). */
typedef struct GuestCubeModifier {
  uint8_t unk000[0x20];
  uint32_t world; /* 0x020 Terrain * */
  uint32_t unk024;
  uint32_t unk028;
  uint32_t unk02c;
  uint32_t unk030;
  uint32_t unk034;
  uint32_t unk038;
  uint32_t unk03c;
  uint32_t unk040;
  uint32_t unk044;
  uint32_t unk048;
  uint32_t unk04c;
  uint32_t unk050;
  uint32_t unk054;
  uint32_t unk058;
  uint32_t unk05c;
  uint32_t unk060;
  uint32_t unk064;
  uint32_t unk068;
  uint32_t unk06c;
  uint32_t level; /* 0x070 LOD shift used by CubeModifier_Changed */
  char name[0x100]; /* 0x074 symbol buffer */
  uint32_t unk174;
} GuestCubeModifier;

_Static_assert(offsetof(GuestCubeModifier, world) == 0x020, "GuestCubeModifier.world");
_Static_assert(offsetof(GuestCubeModifier, level) == 0x070, "GuestCubeModifier.level");
_Static_assert(offsetof(GuestCubeModifier, name) == 0x074, "GuestCubeModifier.name");
_Static_assert(sizeof(GuestCubeModifier) == 0x178, "GuestCubeModifier");

void CubeModifier_Create(CubeModifier * cubeModifier)
{
  rt_native_method_enter(0x0052B320u, "CubeModifier_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cubeModifier))))));
  GuestCubeModifier *self = (GuestCubeModifier *)igi_ptr((uintptr_t)cubeModifier);
  uint32_t *slots = (uint32_t *)igi_ptr((uintptr_t)US_CUBE_MODIFIERS_BASE);
  uint32_t slot;

  self->unk028 = 0;
  self->unk030 = 0;
  self->unk038 = 0;
  self->unk040 = 0;
  self->unk048 = 0;
  self->unk050 = 0;
  self->unk058 = 0;
  self->unk060 = 0;
  self->unk068 = 0;
  self->world = *(uint32_t *)igi_ptr((uintptr_t)US_TERRAIN_PTR_ADDR);
  self->unk02c = 0;
  self->unk034 = 0;
  self->unk03c = 0;
  self->unk044 = 0;
  self->unk04c = 0;
  self->unk054 = 0;
  self->unk05c = 0;
  self->unk064 = 0;
  self->unk06c = 0;
  self->level = 10;
  /* Retail pushes only (dst, fmt); the third stack slot is the caller's edi,
   * which is zero here, and the empty format never consumes it. */
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(self->name))), (void *)igi_ptr((uintptr_t)US_EMPTY_STRING_ADDR), 0);
  for (slot = 0; slots[slot] != 0; slot++) {
  }
  slots[slot] = (uint32_t)igi_guest_addr(cubeModifier);
}
