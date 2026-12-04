// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIElementCollection
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIElementCollection__dtor_UIElementCollection
// Address: 180097d4c   Size: 19 bytes
// Mangled: ??1UIElementCollection@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__UIElementCollection__dtor_UIElementCollection(void) __ptr64 */

void __thiscall ImagingEngine__UIElementCollection__dtor_UIElementCollection(UIElementCollection *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UIElementCollection___vftable_;
  ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
            ((CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
              *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__UIElementCollection::GhidraQ_scalar_deleting_destructor
// Address: 180097d70   Size: 66 bytes
// Mangled: ??_GUIElementCollection@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__UIElementCollection::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIElementCollection___scalar_deleting_destructor_
          (UIElementCollection *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UIElementCollection___vftable_;
  ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
            ((CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
              *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIElementCollection__GetBoundingRect
// Address: 180097dbc   Size: 131 bytes
// Mangled: ?GetBoundingRect@UIElementCollection@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__UIElementCollection__GetBoundingRect(void)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__UIElementCollection__GetBoundingRect
          (UIElementCollection *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  ulonglong uVar1;
  ILayerEventReceiver **ppIVar2;
  tagRECT *ptVar3;
  __uint64 _Var4;
  undefined1 auStack_58[32];
  undefined1 local_38[16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  _Var4 = 0;
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = 0;
  __return_storage_ptr__->field_0x8 = 0;
  uVar1 = self->field_0x10;
  if (uVar1 != 0) {
    do {
      ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x8,_Var4);
      ptVar3 = (tagRECT *)(**(code **)(*(longlong *)*ppIVar2 + 0x10))(*ppIVar2,local_38);
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union(__return_storage_ptr__,ptVar3);
      _Var4 = _Var4 + 1;
    } while (_Var4 < uVar1);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__UIElementCollection__HitTest
// Address: 180097e48   Size: 107 bytes
// Mangled: ?HitTest@UIElementCollection@ImagingEngine@@QEBA_NU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine__UIElementCollection__HitTest(struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes,unsigned __int64 * __ptr64)const
   __ptr64 */

bool __thiscall
ImagingEngine__UIElementCollection__HitTest
          (UIElementCollection *self,undefined8 param_2,__uint64 *param_3)

{
  char cVar1;
  ILayerEventReceiver **ppIVar2;
  int iVar3;
  undefined8 local_res10;
  
  iVar3 = *(int *)&self->field_0x10;
  local_res10 = param_2;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      return false;
    }
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x8,(longlong)iVar3);
    cVar1 = (*(code *)**(undefined8 **)*ppIVar2)(*ppIVar2,&local_res10);
  } while (cVar1 == '\0');
  *param_3 = (longlong)iVar3;
  return true;
}

