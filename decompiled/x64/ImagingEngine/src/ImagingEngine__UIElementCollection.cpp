// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIElementCollection
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIElementCollection::~UIElementCollection
// Address: 180097d4c   Size: 19 bytes
// Mangled: ??1UIElementCollection@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::UIElementCollection::~UIElementCollection(void) __ptr64 */

void __thiscall ImagingEngine::UIElementCollection::~UIElementCollection(UIElementCollection *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::
  ~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
            ((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::UIElementCollection::`scalar_deleting_destructor'
// Address: 180097d70   Size: 66 bytes
// Mangled: ??_GUIElementCollection@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::UIElementCollection::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIElementCollection::_scalar_deleting_destructor_
          (UIElementCollection *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::
  ~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
            ((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIElementCollection::GetBoundingRect
// Address: 180097dbc   Size: 131 bytes
// Mangled: ?GetBoundingRect@UIElementCollection@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::UIElementCollection::GetBoundingRect(void)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIElementCollection::GetBoundingRect
          (UIElementCollection *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  ulonglong uVar1;
  ILayerEventReceiver **ppIVar2;
  tagRECT *ptVar3;
  __uint64 _Var4;
  undefined1 auStack_58 [32];
  undefined1 local_38 [16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  _Var4 = 0;
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = 0;
  __return_storage_ptr__->field_0x8 = 0;
  uVar1 = this->field_0x10;
  if (uVar1 != 0) {
    do {
      ppIVar2 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x8,_Var4);
      ptVar3 = (tagRECT *)(**(code **)(*(longlong *)*ppIVar2 + 0x10))(*ppIVar2,local_38);
      RectT<ImagingEngine::IntegerTypes>::Union(__return_storage_ptr__,ptVar3);
      _Var4 = _Var4 + 1;
    } while (_Var4 < uVar1);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::UIElementCollection::HitTest
// Address: 180097e48   Size: 107 bytes
// Mangled: ?HitTest@UIElementCollection@ImagingEngine@@QEBA_NU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine::UIElementCollection::HitTest(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes>,unsigned __int64 * __ptr64)const
   __ptr64 */

bool __thiscall
ImagingEngine::UIElementCollection::HitTest
          (UIElementCollection *this,undefined8 param_2,__uint64 *param_3)

{
  char cVar1;
  ILayerEventReceiver **ppIVar2;
  int iVar3;
  undefined8 local_res10;
  
  iVar3 = *(int *)&this->field_0x10;
  local_res10 = param_2;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      return false;
    }
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x8,(longlong)iVar3);
    cVar1 = (*(code *)**(undefined8 **)*ppIVar2)(*ppIVar2,&local_res10);
  } while (cVar1 == '\0');
  *param_3 = (longlong)iVar3;
  return true;
}

