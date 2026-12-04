// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__PointT<ImagingEngine__IntegerTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine__PointT<ImagingEngine__IntegerTypes>::operator_minus
// Address: 18000d460   Size: 99 bytes
// Mangled: ??G?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA?AU?$SizeT@UIntegerTypes@ImagingEngine@@@1@AEBUtagPOINT@@@Z
// ==========================================================================
/* public: struct ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes__operator_minus(struct tagPOINT const &
   __ptr64)const __ptr64 */

tagPOINT * __thiscall
ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
          (PointT__ImagingEngine_IntegerTypes *self,tagPOINT *param_1)

{
  param_1->x = *(LONG *)self;
  param_1->y = *((LONG *)self + 1);
  return param_1;
}

// ==========================================================================
// ImagingEngine__PointT<ImagingEngine__IntegerTypes>::operator_minus
// Address: 1800115c8   Size: 54 bytes
// Mangled: ??G?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA?AU01@XZ
// ==========================================================================
/* public: struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes__operator_minus(void)const __ptr64 */

tagPOINT * __thiscall
ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
          (PointT__ImagingEngine_IntegerTypes *self)

{
  static thread_local tagPOINT s_pt;
  s_pt.x = -*(LONG *)self;
  s_pt.y = -*((LONG *)self + 1);
  return &s_pt;
}

// ==========================================================================
// ImagingEngine__PointT<ImagingEngine__IntegerTypes>::operator_plus_assign
// Address: 180011608   Size: 88 bytes
// Mangled: ??Y?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXAEBUtagPOINT@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes__operator_plus_assign(struct
   tagPOINT const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_plus_assign
          (PointT__ImagingEngine_IntegerTypes *self,tagPOINT *param_1)

{
  *(LONG *)self = *(LONG *)self + param_1->x;
  *((LONG *)self + 1) = *((LONG *)self + 1) + param_1->y;
  return;
}

