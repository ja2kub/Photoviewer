// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HBITMAP::*,0,GdiUtil::DeleteObjectReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>::~AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>
// Address: 1006c131   Size: 23 bytes
// Mangled: ??1?$AutoGDIObject@PAUHBITMAP__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil::AutoGDIObject<struct HBITMAP__ *,0,struct
   GdiUtil::DeleteObjectReleaser>::~AutoGDIObject<struct HBITMAP__ *,0,struct
   GdiUtil::DeleteObjectReleaser>(void) */

void __thiscall
GdiUtil::AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>::
~AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>
          (AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser> *this)

{
  if (*(int *)this != 0) {
    DeleteObject(*(HGDIOBJ *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

