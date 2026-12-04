// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageAccessor
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageAccessor::~ImageAccessor
// Address: 1800a5a48   Size: 78 bytes
// Mangled: ??1ImageAccessor@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::ImageAccessor::~ImageAccessor(void) __ptr64 */

void __thiscall ImagingEngine::ImageAccessor::~ImageAccessor(ImageAccessor *this)

{
  longlong lVar1;
  bool in_R8B;
  CCritSecLock local_18;
  
  lVar1 = *(longlong *)this;
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)(lVar1 + 0x18),in_R8B);
  if (*(int *)(lVar1 + 0x10) == 1) {
    *(int *)(lVar1 + 0x14) = *(int *)(lVar1 + 0x14) + -1;
  }
  if (*(int *)(lVar1 + 0x14) == 0) {
    *(undefined4 *)(lVar1 + 0x10) = 0;
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>((PtrRef<SoftwareD3DDevice9> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::ImageAccessor::Initialize
// Address: 1800a6008   Size: 184 bytes
// Mangled: ?Initialize@ImageAccessor@ImagingEngine@@IEAAXPEAVImageBuffer@2@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAU42@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::ImageAccessor::Initialize(class ImagingEngine::ImageBuffer
   * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageAccessor::Initialize
          (ImageAccessor *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          RectT<struct_ImagingEngine::IntegerTypes> *param_3)

{
  longlong lVar1;
  bool bVar2;
  int *piVar3;
  undefined1 auStack_68 [32];
  tagRECT local_48;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)this,(Shader *)param_1);
  lVar1 = param_1->field_0x8;
  local_48.left = *(LONG *)(lVar1 + 0xc);
  local_48.top = *(LONG *)(lVar1 + 0x10);
  local_48.right = *(LONG *)(lVar1 + 0x14);
  local_48.bottom = *(LONG *)(lVar1 + 0x18);
  if (param_2 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_48,(tagRECT *)param_2);
    bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_48);
    if ((bVar2) ||
       (bVar2 = RectT<ImagingEngine::IntegerTypes>::operator==(param_2,&local_48), !bVar2)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcf8);
    }
  }
  *(LONG *)param_3 = local_48.left;
  *(LONG *)(param_3 + 4) = local_48.top;
  *(LONG *)(param_3 + 8) = local_48.right;
  *(LONG *)(param_3 + 0xc) = local_48.bottom;
  local_38 = *(undefined8 *)(param_1->field_0x8 + 0xc);
  uStack_30 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  piVar3 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_38);
  RectT<ImagingEngine::IntegerTypes>::OffsetRect
            ((RectT<ImagingEngine::IntegerTypes> *)param_3,*piVar3,piVar3[1]);
  return;
}

