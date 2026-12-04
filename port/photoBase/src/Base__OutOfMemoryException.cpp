// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::OutOfMemoryException
#include "../compat.h"

// ==========================================================================
// Base::OutOfMemoryException::GhidraQ_vector_deleting_destructor
// Address: 10001da0   Size: 134 bytes
// Mangled: ??_EOutOfMemoryException@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base::OutOfMemoryException::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
Base__OutOfMemoryException___vector_deleting_destructor_(OutOfMemoryException *self,uint param_1)

{
  OutOfMemoryException *pOVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008760;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 & 2) == 0) {
    *(undefined ***)self->pad_0x0 = &GhidraVftable_Exception;
    if ((param_1 & 1) != 0) {
      operator_delete(self,0xc);
    }
  }
  else {
    pOVar1 = (OutOfMemoryException *)((int)&self[-1].field_0x8 + 4);
    _eh_vector_destructor_iterator_(self,0xc,*(uint *)pOVar1->pad_0x0,(void (*)(void))0);
    if ((param_1 & 1) != 0) {
      operator_delete(pOVar1,*(int *)pOVar1->pad_0x0 * 0xc + 4);
    }
    self = pOVar1;
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// Base::OutOfMemoryException::OutOfMemoryException
// Address: 10001e40   Size: 20 bytes
// Mangled: ??0OutOfMemoryException@Base@@IAE@XZ
// ==========================================================================
/* protected: __thiscall Base_OutOfMemoryException_OutOfMemoryException(void) */

OutOfMemoryException * __thiscall
Base_OutOfMemoryException_OutOfMemoryException(OutOfMemoryException *self)

{
                    /* 0x1e40  3  ??0OutOfMemoryException@Base@@IAE@XZ */
  *(undefined4 *)&self->field_0x8 = 0xffffffff;
  *(undefined4 *)(self->pad_0x0 + 4) = 0x8007000e;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_Exception;
  return self;
}

// ==========================================================================
// Base::OutOfMemoryException::OutOfMemoryException
// Address: 10001e70   Size: 38 bytes
// Mangled: ??0OutOfMemoryException@Base@@QAE@$$QAV01@@Z
// ==========================================================================
/* public: __thiscall Base_OutOfMemoryException_OutOfMemoryException(class
   Base::OutOfMemoryException &&) */

OutOfMemoryException * __thiscall
Base_OutOfMemoryException_OutOfMemoryException
          (OutOfMemoryException *self,OutOfMemoryException *param_1)

{
                    /* 0x1e70  4  ??0OutOfMemoryException@Base@@QAE@$$QAV01@@Z
                       0x1e70  5  ??0OutOfMemoryException@Base@@QAE@ABV01@@Z */
  *(undefined ***)self->pad_0x0 = &GhidraVftable_Exception;
  *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_Exception;
  return self;
}

