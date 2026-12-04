// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GetRenderingOriginAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::GetRenderingOriginAndRestore::~GetRenderingOriginAndRestore
// Address: 10077b06   Size: 28 bytes
// Mangled: ??1GetRenderingOriginAndRestore@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::GetRenderingOriginAndRestore::~GetRenderingOriginAndRestore(void) */

void __thiscall
GdipUtil::GetRenderingOriginAndRestore::~GetRenderingOriginAndRestore
          (GetRenderingOriginAndRestore *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this->pad_0x0;
  iVar2 = GdipSetRenderingOrigin
                    (*puVar1,*(undefined4 *)(this->pad_0x0 + 4),*(undefined4 *)&this->field_0x8);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
  }
  return;
}

