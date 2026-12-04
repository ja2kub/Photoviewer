// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Device::DisplayLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::Device::DisplayLock::`scalar_deleting_destructor'
// Address: 180011884   Size: 36 bytes
// Mangled: ??_GDisplayLock@Device@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::Device::DisplayLock::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::Device::DisplayLock::_scalar_deleting_destructor_(DisplayLock *this,uint param_1)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)this);
  operator_delete__(this,0x28);
  return this;
}

// ==========================================================================
// ImagingEngine::Device::DisplayLock::Display
// Address: 18009ba84   Size: 47 bytes
// Mangled: ?Display@DisplayLock@Device@ImagingEngine@@QEAAXAEBVTexture@3@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@3@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Device::DisplayLock::Display(class ImagingEngine::Texture
   const & __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64
    */

void __thiscall
ImagingEngine::Device::DisplayLock::Display
          (DisplayLock *this,Texture *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PointT<ImagingEngine::IntegerTypes> *param_3)

{
  (**(code **)(*(longlong *)this->field_0x10 + 0x18))
            ((longlong *)this->field_0x10,param_1,this->field_0x18,param_2,param_3);
  *(undefined1 *)&this->field_0x20 = 1;
  return;
}

