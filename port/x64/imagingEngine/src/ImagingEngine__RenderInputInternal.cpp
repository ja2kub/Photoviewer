// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RenderInputInternal
#include "../types.h"

// ==========================================================================
// ImagingEngine__RenderInputInternal::GhidraQ_vector_deleting_destructor
// Address: 1800a2680   Size: 62 bytes
// Mangled: ??_ERenderInputInternal@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__RenderInputInternal::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RenderInputInternal___vector_deleting_destructor_
          (RenderInputInternal *self,uint param_1)

{
  RenderInputInternal *pRVar1;
  
  pRVar1 = self + -8;
  _eh_vector_destructor_iterator_
            (self,0x18,*(__uint64 *)pRVar1,DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
  operator_delete__(pRVar1,*(__uint64 *)pRVar1 * 0x18 + 8);
  return pRVar1;
}

