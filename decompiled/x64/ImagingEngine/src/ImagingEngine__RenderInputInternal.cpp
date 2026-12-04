// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RenderInputInternal
#include "../types.h"

// ==========================================================================
// ImagingEngine::RenderInputInternal::`vector_deleting_destructor'
// Address: 1800a2680   Size: 62 bytes
// Mangled: ??_ERenderInputInternal@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::RenderInputInternal::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RenderInputInternal::_vector_deleting_destructor_
          (RenderInputInternal *this,uint param_1)

{
  RenderInputInternal *pRVar1;
  
  pRVar1 = this + -8;
  _eh_vector_destructor_iterator_
            (this,0x18,*(__uint64 *)pRVar1,DisplayColorManagementEffect::MonitorMap::~MonitorMap);
  operator_delete__(pRVar1,*(__uint64 *)pRVar1 * 0x18 + 8);
  return pRVar1;
}

