// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CGetBuffer<Base__String>
#include "../types.h"

// ==========================================================================
// CGetBuffer__Base_String::~CGetBuffer<Base__String>
// Address: 18003d92c   Size: 31 bytes
// Mangled: ??1?$CGetBuffer@VString@Base@@@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CGetBuffer__class_Base_String__dtor_CGetBuffer__class_Base_String(void) __ptr64 */

void __thiscall CGetBuffer__Base_String__dtor_CGetBuffer__Base_String(CGetBuffer__Base_String *self)

{
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            (*(CSimpleStringT__unsigned_short_0 **)self->pad_0x0,-1);
  self->field_0x8 = 0;
  return;
}

