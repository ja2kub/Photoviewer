// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GetTransformAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::GetTransformAndRestore::~GetTransformAndRestore
// Address: 1800775d8   Size: 63 bytes
// Mangled: ??1GetTransformAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(void) __ptr64 */

void __thiscall
GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(GetTransformAndRestore *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined8 **)this->pad_0x0;
  iVar2 = GdipSetWorldTransform(*puVar1,this->field_0x8);
  if (iVar2 != 0) {
    *(int *)(puVar1 + 1) = iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180077610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteMatrix(this->field_0x8);
  return;
}

