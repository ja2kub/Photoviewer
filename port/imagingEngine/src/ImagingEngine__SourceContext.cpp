// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SourceContext
#include "../compat.h"

// ==========================================================================
// SourceContext__Merge
// Address: 10056740   Size: 229 bytes
// Mangled: ?Merge@SourceContext@ImagingEngine@@QAEXABU12@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_SourceContext_Merge(struct SourceContext
   const &) */

void __thiscall ImagingEngine_SourceContext_Merge(SourceContext *self,SourceContext *param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  tagPROFILE *unaff_ESI;
  tagPROFILE *unaff_EDI;
  int local_1c;
  int iStack_18;
  
  if ((self->pad_0x0[0] == '\0') && (GhidraSub(&(param_1), 0x0, 8)[0] == '\0')) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  self->pad_0x0[0] = cVar4;
  if ((cVar4 == GhidraSub(&(param_1), 0x0, 8)[0]) &&
     (bVar5 = ColorProfile__AreProfilesIdentical(unaff_EDI,unaff_ESI), bVar5)) {
    return;
  }
  uVar1 = *(undefined8 *)(self->pad_0x0 + 4);
  iVar3 = *(int *)((int)&self->field_0x8 + 4);
  uVar2 = self->pad_0x0[0];
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  self->pad_0x0[0] = uVar2;
  if (((((int *)(GhidraSub(&(param_1), 0x0, 8) + 4) == (int *)0x0) || (*(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) == 0)) ||
      (*(int *)&GhidraSub(&(param_1), 0x8, 8) == 0)) || (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) == 0)) {
    *(undefined8 *)(self->pad_0x0 + 4) = uVar1;
    *(int *)((int)&self->field_0x8 + 4) = iVar3;
    return;
  }
  local_1c = (int)uVar1;
  if (((local_1c != 0) && (iStack_18 = (int)((ulonglong)uVar1 >> 0x20), iStack_18 != 0)) &&
     ((iVar3 != 0 && (bVar5 = ColorProfile__AreProfilesIdentical(unaff_EDI,unaff_ESI), bVar5)))) {
    *(undefined8 *)(self->pad_0x0 + 4) = uVar1;
    *(int *)((int)&self->field_0x8 + 4) = iVar3;
    return;
  }
  *(undefined8 *)(self->pad_0x0 + 4) = *(undefined8 *)(GhidraSub(&(param_1), 0x0, 8) + 4);
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  return;
}

// ==========================================================================
// SourceContext__SetColorProfile
// Address: 10056830   Size: 37 bytes
// Mangled: ?SetColorProfile@SourceContext@ImagingEngine@@QAEXPBUtagPROFILE@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_SourceContext_SetColorProfile(struct tagPROFILE const *)
    */

void ImagingEngine_SourceContext_SetColorProfile(SourceContext *self,tagPROFILE *param_1)

{
  if ((param_1 != (tagPROFILE *)0x0) && (*(int *)(param_1 + 4) != 0)) {
    *(undefined8 *)(self->pad_0x0 + 4) = *(undefined8 *)param_1;
    *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(param_1 + 8);
  }
  return;
}

