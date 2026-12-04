// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GetClipAndRestore
#include "../compat.h"

// ==========================================================================
// GdipUtil::GetClipAndRestore::GetClipAndRestore
// Address: 10060884   Size: 64 bytes
// Mangled: ??0GetClipAndRestore@GdipUtil@@QAE@AAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_GetClipAndRestore_GetClipAndRestore(class Gdiplus::Graphics &) */

GetClipAndRestore * __thiscall
GdipUtil_GetClipAndRestore_GetClipAndRestore(GetClipAndRestore *self,Graphics *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = 0;
  *(Graphics **)self->pad_0x0 = param_1;
  uVar2 = GdipCreateRegion(&local_8);
  *(undefined4 *)&self->field_0x8 = uVar2;
  *(undefined4 *)(self->pad_0x0 + 4) = local_8;
  puVar1 = *(undefined4 **)self->pad_0x0;
  iVar3 = GdipGetClip(*puVar1,local_8);
  if (iVar3 != 0) {
    puVar1[1] = iVar3;
  }
  return self;
}

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 100608ca   Size: 40 bytes
// Mangled: ??1GetClipAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(void) */

void __thiscall GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(GetClipAndRestore *self)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)self->pad_0x0;
  iVar2 = GdipSetClipRegion(*puVar1,*(undefined4 *)(self->pad_0x0 + 4),0);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  GdipDeleteRegion(*(undefined4 *)(self->pad_0x0 + 4));
  return;
}


