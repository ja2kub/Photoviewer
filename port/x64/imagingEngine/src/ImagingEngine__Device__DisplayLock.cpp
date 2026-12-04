// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Device__DisplayLock
#include "../types.h"

// ==========================================================================
// ImagingEngine__Device__DisplayLock::GhidraQ_scalar_deleting_destructor
// Address: 180011884   Size: 36 bytes
// Mangled: ??_GDisplayLock@Device@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__Device__DisplayLock::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__Device__DisplayLock___scalar_deleting_destructor_(DisplayLock *self,uint param_1)

{
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)self);
  operator_delete__(self,0x28);
  return self;
}

// ==========================================================================
// ImagingEngine__Device__DisplayLock__Display
// Address: 18009ba84   Size: 47 bytes
// Mangled: ?Display@DisplayLock@Device@ImagingEngine@@QEAAXAEBVTexture@3@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@3@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Device__DisplayLock__Display(class ImagingEngine__Texture
   const & __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64
    */

void __thiscall
ImagingEngine__Device__DisplayLock__Display
          (DisplayLock *self,Texture *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          PointT__ImagingEngine_IntegerTypes *param_3)

{
  (**(code **)(*(longlong *)self->field_0x10 + 0x18))
            ((longlong *)self->field_0x10,param_1,self->field_0x18,param_2,param_3);
  *(undefined1 *)&self->field_0x20 = 1;
  return;
}

