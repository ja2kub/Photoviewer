// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HBRUSH::*::_ptr64,0,GdiUtil::DeleteObjectReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
// Address: 18001206c   Size: 39 bytes
// Mangled: ??1?$AutoGDIObject@PEAUHBRUSH__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil::AutoGDIObject<struct HBRUSH__ * __ptr64,0,struct
   GdiUtil::DeleteObjectReleaser>::~AutoGDIObject<struct HBRUSH__ * __ptr64,0,struct
   GdiUtil::DeleteObjectReleaser>(void) __ptr64 */

void __thiscall
GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
          (AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *this)

{
  if (*(HGDIOBJ *)this != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

