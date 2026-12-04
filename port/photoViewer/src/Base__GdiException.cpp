// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::GdiException
#include "../compat.h"

// ==========================================================================
// Base::GdiException::GdiException
// Address: 100424c0   Size: 43 bytes
// Mangled: ??0GdiException@Base@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall Base_GdiException_GdiException(class Base::GdiException const &) */

GdiException * __thiscall Base_GdiException_GdiException(GdiException *self,GdiException *param_1)

{
  Base__Exception__Exception((Exception *)self,(Exception *)param_1);
  *(undefined ***)self = &_vftable_;
  *(undefined4 *)(self + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return self;
}

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10047260   Size: 6 bytes
// Mangled: ??1GdiException@Base@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Base__GdiException__dtor_GdiException(void) */

void __thiscall Base__GdiException__dtor_GdiException(GdiException *self)

{
                    /* WARNING: Could not recover jumptable at 0x10047260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base__Exception__dtor_Exception((Exception *)self);
  return;
}

// ==========================================================================
// Base::GdiException::GhidraQ_vector_deleting_destructor
// Address: 10047270   Size: 37 bytes
// Mangled: ??_EGdiException@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall Base__GdiException___vector_deleting_destructor_(GdiException *self,uint param_1)

{
  Base__Exception__dtor_Exception((Exception *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// Base::GdiException::GdiException
// Address: 1004729b   Size: 49 bytes
// Mangled: ??0GdiException@Base@@QAE@H@Z
// ==========================================================================
/* public: __thiscall Base_GdiException_GdiException(int) */

GdiException * __thiscall Base_GdiException_GdiException(GdiException *self,int param_1)

{
  long lVar1;
  
  lVar1 = Base__GdiplusStatusToHresult(param_1);
  Base__Exception__Exception((Exception *)self,lVar1);
  *(int *)(self + 0xc) = param_1;
  *(undefined ***)self = &_vftable_;
  return self;
}


