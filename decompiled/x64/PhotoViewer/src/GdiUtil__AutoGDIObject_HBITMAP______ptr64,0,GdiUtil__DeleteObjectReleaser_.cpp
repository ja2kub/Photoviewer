// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HBITMAP::*::_ptr64,0,GdiUtil::DeleteObjectReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Release
// Address: 180031814   Size: 39 bytes
// Mangled: ?Release@?$AutoGDIObject@PEAUHBITMAP__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl GdiUtil::AutoGDIObject<struct HBITMAP__ * __ptr64,0,struct
   GdiUtil::DeleteObjectReleaser>::Release(void) __ptr64 */

void __thiscall
GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Release
          (AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *this)

{
  if (*(HGDIOBJ *)this != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
// Address: 1800368f0   Size: 5 bytes
// Mangled: ??1?$AutoGDIObject@PEAUHBITMAP__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil::AutoGDIObject<struct HBITMAP__ * __ptr64,0,struct
   GdiUtil::DeleteObjectReleaser>::~AutoGDIObject<struct HBITMAP__ * __ptr64,0,struct
   GdiUtil::DeleteObjectReleaser>(void) __ptr64 */

void __thiscall
GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
          (AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *this)

{
  Release(this);
  return;
}

