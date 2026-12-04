// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::BufferSourceToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferSourceToCom>::Release
// Address: 18000cf60   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VBufferSourceToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferSourceToCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferSourceToCom>::Release
          (AdaptToComObject<ImagingEngine::BufferSourceToCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x10))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferSourceToCom>::`vector_deleting_destructor'
// Address: 1800aaa20   Size: 66 bytes
// Mangled: ??_E?$AdaptToComObject@VBufferSourceToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferSourceToCom>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferSourceToCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::BufferSourceToCom> *this,uint param_1)

{
  this->vftable =
       (AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl *)&BufferSourceToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferSourceToCom>::QueryInterface
// Address: 1800ab480   Size: 135 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferSourceToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferSourceToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferSourceToCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::BufferSourceToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::BufferSourceToCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::BufferSourceToCom> *)this->field_0x18;
    }
    else {
      lVar2._0_4_ = param_1->Data1;
      lVar2._4_2_ = param_1->Data2;
      lVar2._6_2_ = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar3 = this;
      }
      else {
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::BufferSourceToCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::BufferSourceToCom> *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (*this->vftable->AddRef)();
      lVar1 = 0;
    }
  }
  return lVar1;
}

