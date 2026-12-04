// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__GdiException
#include "../types.h"

// ==========================================================================
// Base__GdiException__GdiException
// Address: 180059860   Size: 58 bytes
// Mangled: ??0GdiException@Base@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl Base__GdiException__GdiException(class Base__GdiException const & __ptr64)
   __ptr64 */

GdiException * __thiscall Base__GdiException__GdiException(GdiException *self,GdiException *param_1)

{
  Base__Exception__Exception((Exception *)self,(Exception *)param_1);
  *(undefined ***)self->pad_0x0 = &Base__GdiException___vftable_;
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)&param_1->field_0x10;
  return self;
}

// ==========================================================================
// Base__GdiException__GdiException
// Address: 1800598a4   Size: 73 bytes
// Mangled: ??0GdiException@Base@@QEAA@H@Z
// ==========================================================================
/* public: __cdecl Base__GdiException__GdiException(int) __ptr64 */

GdiException * __thiscall Base__GdiException__GdiException(GdiException *self,int param_1)

{
  long lVar1;
  
  lVar1 = Base__GdiplusStatusToHresult(param_1);
  Base__Exception__Exception((Exception *)self,lVar1);
  *(int *)&self->field_0x10 = param_1;
  *(undefined ***)self->pad_0x0 = &Base__GdiException___vftable_;
  return self;
}

// ==========================================================================
// Base__GdiException__GhidraQ_vector_deleting_destructor
// Address: 180059e40   Size: 59 bytes
// Mangled: ??_EGdiException@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base__GdiException::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall Base__GdiException___vector_deleting_destructor_(GdiException *self,uint param_1)

{
  Base__Exception__dtor_Exception((Exception *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

