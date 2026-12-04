// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__OutOfMemoryException
#include "../types.h"

// ==========================================================================
// Base__OutOfMemoryException__OutOfMemoryException
// Address: 180002430   Size: 25 bytes
// Mangled: ??0OutOfMemoryException@Base@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl Base__OutOfMemoryException__OutOfMemoryException(void) __ptr64 */

OutOfMemoryException * __thiscall
Base__OutOfMemoryException__OutOfMemoryException(OutOfMemoryException *self)

{
                    /* 0x2430  3  ??0OutOfMemoryException@Base@@IEAA@XZ */
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0xffffffff;
  *(undefined ***)self->pad_0x0 = &Exception___vftable_;
  *(undefined4 *)&self->field_0x8 = 0x8007000e;
  return self;
}

// ==========================================================================
// Base__OutOfMemoryException__OutOfMemoryException
// Address: 180002450   Size: 36 bytes
// Mangled: ??0OutOfMemoryException@Base@@QEAA@$$QEAV01@@Z
// ==========================================================================
/* public: __cdecl Base__OutOfMemoryException__OutOfMemoryException(class Base__OutOfMemoryException
   && __ptr64) __ptr64 */

OutOfMemoryException * __thiscall
Base__OutOfMemoryException__OutOfMemoryException
          (OutOfMemoryException *self,OutOfMemoryException *param_1)

{
                    /* 0x2450  4  ??0OutOfMemoryException@Base@@QEAA@$$QEAV01@@Z
                       0x2450  5  ??0OutOfMemoryException@Base@@QEAA@AEBV01@@Z */
  *(undefined ***)self->pad_0x0 = &Exception___vftable_;
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
  *(undefined ***)self->pad_0x0 = &Exception___vftable_;
  return self;
}

// ==========================================================================
// Base__OutOfMemoryException__Gh_vector_deleting_destructor
// Address: 180002500   Size: 123 bytes
// Mangled: ??_EOutOfMemoryException@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base__OutOfMemoryException__Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
Base__OutOfMemoryException___vector_deleting_destructor_(OutOfMemoryException *self,uint param_1)

{
  undefined8 *puVar1;
  
  if ((param_1 & 2) == 0) {
    *(undefined ***)self->pad_0x0 = &Exception___vftable_;
    if ((param_1 & 1) != 0) {
      operator_delete__(self,0x10);
    }
  }
  else {
    puVar1 = &self[-1].field_0x8;
    _eh_vector_destructor_iterator_(self,0x10,*puVar1,Exception__dtor_Exception);
    if ((param_1 & 1) != 0) {
      operator_delete__(puVar1,*puVar1 * 0x10 + 8);
    }
    self = (OutOfMemoryException *)puVar1;
  }
  return self;
}

