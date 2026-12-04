// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HBRUSH::*::_ptr64,0,GdiUtil__DeleteObjectReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil__AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil__DeleteObjectReleaser>::~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil__DeleteObjectReleaser>
// Address: 18001206c   Size: 39 bytes
// Mangled: ??1?$AutoGDIObject@PEAUHBRUSH__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil__AutoGDIObject<struct HBRUSH__ * __ptr64,0,struct
   GdiUtil__DeleteObjectReleaser>::~AutoGDIObject<struct HBRUSH__ * __ptr64,0,struct
   GdiUtil__DeleteObjectReleaser>(void) __ptr64 */

void __thiscall
GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
          (AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *self)

{
  if (*(HGDIOBJ *)self != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

