// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::MoveRenderingOriginAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::MoveRenderingOriginAndRestore::~MoveRenderingOriginAndRestore
// Address: 18007a170   Size: 15 bytes
// Mangled: ??1MoveRenderingOriginAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::MoveRenderingOriginAndRestore::~MoveRenderingOriginAndRestore(void)
   __ptr64 */

void __thiscall
GdipUtil::MoveRenderingOriginAndRestore::~MoveRenderingOriginAndRestore
          (MoveRenderingOriginAndRestore *this)

{
  Gdiplus::Graphics::SetRenderingOrigin
            (*(Graphics **)this->pad_0x0,*(int *)&this->field_0x8,
             *(int *)((longlong)&this->field_0x8 + 4));
  return;
}

