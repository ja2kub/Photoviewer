// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GetClipAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::GetClipAndRestore::GetClipAndRestore
// Address: 1800710b0   Size: 90 bytes
// Mangled: ??0GetClipAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::GetClipAndRestore::GetClipAndRestore(class Gdiplus::Graphics & __ptr64)
   __ptr64 */

GetClipAndRestore * __thiscall
GdipUtil::GetClipAndRestore::GetClipAndRestore(GetClipAndRestore *this,Graphics *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 local_res8;
  
  local_res8 = 0;
  *(Graphics **)this->pad_0x0 = param_1;
  uVar2 = GdipCreateRegion(&local_res8);
  this->field_0x8 = local_res8;
  *(undefined4 *)&this->field_0x10 = uVar2;
  puVar1 = *(undefined8 **)this->pad_0x0;
  iVar3 = GdipGetClip(*puVar1);
  if (iVar3 != 0) {
    *(int *)(puVar1 + 1) = iVar3;
  }
  return this;
}

// ==========================================================================
// GdipUtil::GetClipAndRestore::~GetClipAndRestore
// Address: 180071168   Size: 66 bytes
// Mangled: ??1GetClipAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::GetClipAndRestore::~GetClipAndRestore(void) __ptr64 */

void __thiscall GdipUtil::GetClipAndRestore::~GetClipAndRestore(GetClipAndRestore *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined8 **)this->pad_0x0;
  iVar2 = GdipSetClipRegion(*puVar1,this->field_0x8,0);
  if (iVar2 != 0) {
    *(int *)(puVar1 + 1) = iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800711a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteRegion(this->field_0x8);
  return;
}

