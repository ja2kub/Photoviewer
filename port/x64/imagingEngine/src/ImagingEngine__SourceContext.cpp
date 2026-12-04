// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SourceContext
#include "../types.h"

// ==========================================================================
// ImagingEngine__SourceContext__Merge
// Address: 18001b130   Size: 243 bytes
// Mangled: ?Merge@SourceContext@ImagingEngine@@QEAAXAEBU12@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__SourceContext__Merge(struct ImagingEngine__SourceContext
   const & __ptr64) __ptr64 */

void __thiscall ImagingEngine__SourceContext__Merge(SourceContext *self,SourceContext *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  undefined8 extraout_XMM0_Qa;
  longlong extraout_XMM0_Qb;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if ((self->pad_0x0[0] == '\0') && (param_1->pad_0x0[0] == '\0')) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  self->pad_0x0[0] = cVar5;
  puVar1 = &self->field_0x8;
  if ((cVar5 == param_1->pad_0x0[0]) &&
     (bVar6 = ColorProfile__AreProfilesIdentical
                        ((tagPROFILE *)puVar1,(tagPROFILE *)&param_1->field_0x8), bVar6)) {
    return;
  }
  uVar3 = *puVar1;
  uVar4 = self->field_0x10;
  uVar2 = self->field_0x18;
  *(undefined4 *)puVar1 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  self->pad_0x0[0] = self->pad_0x0[0];
  uVar7 = uVar2;
  local_28 = uVar3;
  uStack_20 = uVar4;
  local_18 = uVar2;
  bVar6 = ColorProfile__IsColorProfileEmpty((tagPROFILE *)&param_1->field_0x8);
  if (bVar6) {
    *puVar1 = extraout_XMM0_Qa;
    self->field_0x10 = extraout_XMM0_Qb;
  }
  else {
    if (((((int)extraout_XMM0_Qa != 0) && (extraout_XMM0_Qb != 0)) && ((int)local_18 != 0)) &&
       (bVar6 = ColorProfile__AreProfilesIdentical
                          ((tagPROFILE *)&local_28,(tagPROFILE *)&param_1->field_0x8), bVar6)) {
      *puVar1 = uVar3;
      self->field_0x10 = uVar4;
      self->field_0x18 = uVar2;
      return;
    }
    uVar2 = param_1->field_0x10;
    *puVar1 = param_1->field_0x8;
    self->field_0x10 = uVar2;
    uVar7 = param_1->field_0x18;
  }
  self->field_0x18 = uVar7;
  return;
}

// ==========================================================================
// ImagingEngine__SourceContext__SetColorProfile
// Address: 18001b22c   Size: 30 bytes
// Mangled: ?SetColorProfile@SourceContext@ImagingEngine@@QEAAXPEBUtagPROFILE@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__SourceContext__SetColorProfile(struct tagPROFILE const *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__SourceContext__SetColorProfile(SourceContext *self,tagPROFILE *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (tagPROFILE *)0x0) && (*(longlong *)(param_1 + 8) != 0)) {
    uVar1 = *(undefined8 *)(param_1 + 8);
    self->field_0x8 = *(undefined8 *)param_1;
    self->field_0x10 = uVar1;
    self->field_0x18 = *(undefined8 *)(param_1 + 0x10);
  }
  return;
}

