// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageAccessor
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageAccessor__dtor_ImageAccessor
// Address: 1800a5a48   Size: 78 bytes
// Mangled: ??1ImageAccessor@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__ImageAccessor__dtor_ImageAccessor(void) __ptr64 */

void __thiscall ImagingEngine__ImageAccessor__dtor_ImageAccessor(ImageAccessor *self)

{
  longlong lVar1;
  bool in_R8B;
  CCritSecLock local_18;
  
  lVar1 = *(longlong *)self;
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)(lVar1 + 0x18),true);
  if (*(int *)(lVar1 + 0x10) == 1) {
    *(int *)(lVar1 + 0x14) = *(int *)(lVar1 + 0x14) + -1;
  }
  if (*(int *)(lVar1 + 0x14) == 0) {
    *(undefined4 *)(lVar1 + 0x10) = 0;
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)self);
  return;
}

// ==========================================================================
// ImagingEngine__ImageAccessor__Initialize
// Address: 1800a6008   Size: 184 bytes
// Mangled: ?Initialize@ImageAccessor@ImagingEngine@@IEAAXPEAVImageBuffer@2@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAU42@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__ImageAccessor__Initialize(class ImagingEngine__ImageBuffer
   * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageAccessor__Initialize
          (ImageAccessor *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          RectT__struct_ImagingEngine_IntegerTypes *param_3)

{
  longlong lVar1;
  bool bVar2;
  int *piVar3;
  undefined1 auStack_68[32];
  tagRECT local_48;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)self,(Shader *)param_1);
  lVar1 = param_1->field_0x8;
  local_48.left = *(LONG *)(lVar1 + 0xc);
  local_48.top = *(LONG *)(lVar1 + 0x10);
  local_48.right = *(LONG *)(lVar1 + 0x14);
  local_48.bottom = *(LONG *)(lVar1 + 0x18);
  if (param_2 != (RectT__ImagingEngine_IntegerTypes *)0x0) {
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
              ((RectT__ImagingEngine_IntegerTypes *)&local_48,(tagRECT *)param_2);
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)&local_48);
    if ((bVar2) ||
       (bVar2 = RectT__ImagingEngine_IntegerTypes__operator_eq(param_2,&local_48), !bVar2)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf8);
    }
  }
  *(LONG *)param_3 = local_48.left;
  *(LONG *)(param_3 + 4) = local_48.top;
  *(LONG *)(param_3 + 8) = local_48.right;
  *(LONG *)(param_3 + 0xc) = local_48.bottom;
  local_38 = *(undefined8 *)(param_1->field_0x8 + 0xc);
  uStack_30 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  piVar3 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                            ((PointT__ImagingEngine_IntegerTypes *)&local_38);
  RectT__ImagingEngine_IntegerTypes__OffsetRect
            ((RectT__ImagingEngine_IntegerTypes *)param_3,*piVar3,piVar3[1]);
  return;
}

