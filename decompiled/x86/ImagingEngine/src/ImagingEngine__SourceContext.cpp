// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SourceContext
#include "../types.h"

// ==========================================================================
// ImagingEngine::SourceContext::Merge
// Address: 10056740   Size: 229 bytes
// Mangled: ?Merge@SourceContext@ImagingEngine@@QAEXABU12@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::SourceContext::Merge(struct ImagingEngine::SourceContext
   const &) */

void __thiscall ImagingEngine::SourceContext::Merge(SourceContext *this,SourceContext *param_1)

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
  
  if ((this->pad_0x0[0] == '\0') && (param_1->pad_0x0[0] == '\0')) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  this->pad_0x0[0] = cVar4;
  if ((cVar4 == param_1->pad_0x0[0]) &&
     (bVar5 = ColorProfile::AreProfilesIdentical(unaff_EDI,unaff_ESI), bVar5)) {
    return;
  }
  uVar1 = *(undefined8 *)(this->pad_0x0 + 4);
  iVar3 = *(int *)((int)&this->field_0x8 + 4);
  uVar2 = this->pad_0x0[0];
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  this->pad_0x0[0] = uVar2;
  if (((((int *)(param_1->pad_0x0 + 4) == (int *)0x0) || (*(int *)(param_1->pad_0x0 + 4) == 0)) ||
      (*(int *)&param_1->field_0x8 == 0)) || (*(int *)((int)&param_1->field_0x8 + 4) == 0)) {
    *(undefined8 *)(this->pad_0x0 + 4) = uVar1;
    *(int *)((int)&this->field_0x8 + 4) = iVar3;
    return;
  }
  local_1c = (int)uVar1;
  if (((local_1c != 0) && (iStack_18 = (int)((ulonglong)uVar1 >> 0x20), iStack_18 != 0)) &&
     ((iVar3 != 0 && (bVar5 = ColorProfile::AreProfilesIdentical(unaff_EDI,unaff_ESI), bVar5)))) {
    *(undefined8 *)(this->pad_0x0 + 4) = uVar1;
    *(int *)((int)&this->field_0x8 + 4) = iVar3;
    return;
  }
  *(undefined8 *)(this->pad_0x0 + 4) = *(undefined8 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  return;
}

// ==========================================================================
// ImagingEngine::SourceContext::SetColorProfile
// Address: 10056830   Size: 37 bytes
// Mangled: ?SetColorProfile@SourceContext@ImagingEngine@@QAEXPBUtagPROFILE@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::SourceContext::SetColorProfile(struct tagPROFILE const *)
    */

void __thiscall
ImagingEngine::SourceContext::SetColorProfile(SourceContext *this,tagPROFILE *param_1)

{
  if ((param_1 != (tagPROFILE *)0x0) && (*(int *)(param_1 + 4) != 0)) {
    *(undefined8 *)(this->pad_0x0 + 4) = *(undefined8 *)param_1;
    *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)(param_1 + 8);
  }
  return;
}

