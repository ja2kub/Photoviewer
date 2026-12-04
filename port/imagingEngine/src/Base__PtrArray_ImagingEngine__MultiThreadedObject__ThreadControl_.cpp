// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl
#include "../compat.h"

// ==========================================================================
// Base__PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl__dtor_PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl
// Address: 100bb600   Size: 116 bytes
// Mangled: ??1?$PtrArray@UThreadControl@MultiThreadedObject@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_PtrArray_struct_ThreadControl_dtor_PtrArray_struct_ThreadControl(void) */

void PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl__dtor_PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl(PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl *self)

{
  uint *puVar1;
  void *pvVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pvVar2 = *(void **)self;
  if (pvVar2 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar2 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_
              (pvVar2,0x14,*puVar1,MultiThreadedObject__ThreadControl__dtor_ThreadControl
              );
    operator_delete__(puVar1,*puVar1 * 0x14 + 4);
    *(undefined4 *)self = 0;
  }
  ExceptionList = local_10;
  return;
}

