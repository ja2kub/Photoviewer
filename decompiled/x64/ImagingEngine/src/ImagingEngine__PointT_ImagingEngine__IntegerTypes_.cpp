// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::PointT<ImagingEngine::IntegerTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator-
// Address: 18000d460   Size: 99 bytes
// Mangled: ??G?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA?AU?$SizeT@UIntegerTypes@ImagingEngine@@@1@AEBUtagPOINT@@@Z
// ==========================================================================
/* public: struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes>::operator-(struct tagPOINT const &
   __ptr64)const __ptr64 */

tagPOINT * __thiscall
ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator-
          (PointT<ImagingEngine::IntegerTypes> *this,tagPOINT *param_1)

{
  LONG LVar1;
  LONG *pLVar2;
  LONG local_res8 [2];
  undefined1 local_res10 [8];
  
  local_res8[0] = *(LONG *)this;
  LVar1 = *(LONG *)(this + 4);
  param_1->x = local_res8[0];
  param_1->y = LVar1;
  pLVar2 = (LONG *)Base::SafeInt<int>::operator-<int>((SafeInt<int> *)local_res8,(int)local_res10);
  local_res8[0] = param_1->y;
  param_1->x = *pLVar2;
  pLVar2 = (LONG *)Base::SafeInt<int>::operator-<int>((SafeInt<int> *)local_res8,(int)local_res10);
  param_1->y = *pLVar2;
  return param_1;
}

// ==========================================================================
// ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator-
// Address: 1800115c8   Size: 54 bytes
// Mangled: ??G?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA?AU01@XZ
// ==========================================================================
/* public: struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes>::operator-(void)const __ptr64 */

void __thiscall
ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator-
          (PointT<ImagingEngine::IntegerTypes> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_RDX;
  undefined4 local_res10;
  undefined4 local_res14;
  tagPOINT local_res18 [2];
  
  local_res10 = 0;
  local_res14 = 0;
  puVar2 = (undefined4 *)operator-((PointT<ImagingEngine::IntegerTypes> *)&local_res10,local_res18);
  uVar1 = *puVar2;
  in_RDX[1] = puVar2[1];
  *in_RDX = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator+=
// Address: 180011608   Size: 88 bytes
// Mangled: ??Y?$PointT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXAEBUtagPOINT@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::PointT<struct ImagingEngine::IntegerTypes>::operator+=(struct
   tagPOINT const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::PointT<ImagingEngine::IntegerTypes>::operator+=
          (PointT<ImagingEngine::IntegerTypes> *this,tagPOINT *param_1)

{
  undefined4 *puVar1;
  undefined4 local_res8 [2];
  undefined1 local_res10 [8];
  
  local_res8[0] = *(undefined4 *)this;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res10);
  local_res8[0] = *(undefined4 *)(this + 4);
  *(undefined4 *)this = *puVar1;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res10);
  *(undefined4 *)(this + 4) = *puVar1;
  return;
}

