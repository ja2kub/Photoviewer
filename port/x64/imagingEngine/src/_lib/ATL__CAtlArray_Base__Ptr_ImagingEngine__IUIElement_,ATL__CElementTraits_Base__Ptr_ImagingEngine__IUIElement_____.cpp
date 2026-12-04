// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__Ptr<ImagingEngine__IUIElement>,ATL__CElementTraits<Base__Ptr<ImagingEngine__IUIElement>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<Base__Ptr<ImagingEngine__IUIElement>,ATL__CElementTraits<Base__Ptr<ImagingEngine__IUIElement>_>_>::CallConstructors
// Address: 18005ee5c   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$Ptr@UIUIElement@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__Ptr<struct
   ImagingEngine__IUIElement>,class ATL__CElementTraits<class Base__Ptr<struct
   ImagingEngine__IUIElement> > >::CallConstructors(class Base__Ptr<struct
   ImagingEngine__IUIElement> * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__CallConstructors(Ptr__ImagingEngine_IUIElement *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__Ptr<ImagingEngine__IUIElement>,ATL__CElementTraits<Base__Ptr<ImagingEngine__IUIElement>_>_>::CallDestructors
// Address: 18005ee94   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$Ptr@UIUIElement@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__Ptr<struct
   ImagingEngine__IUIElement>,class ATL__CElementTraits<class Base__Ptr<struct
   ImagingEngine__IUIElement> > >::CallDestructors(class Base__Ptr__struct_ImagingEngine_IUIElement
   * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__CallDestructors(Ptr__ImagingEngine_IUIElement *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base__Ptr__ImagingEngine_IUIElement___scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__Ptr<ImagingEngine__IUIElement>,ATL__CElementTraits<Base__Ptr<ImagingEngine__IUIElement>_>_>::SetCount
// Address: 180060bb4   Size: 113 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class Base__Ptr__struct_ImagingEngine_IUIElement,class
   ATL__CElementTraits__class_Base_Ptr_struct_ImagingEngine_IUIElement >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__SetCount(CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  Ptr__ImagingEngine_IUIElement *pPVar3;
  
  if ((ulonglong)self->field_0x10 < param_1) {
    bVar2 = CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                          *)self,param_1);
    if (!bVar2) {
      return bVar2;
    }
    uVar1 = self->field_0x8;
    pPVar3 = (Ptr__ImagingEngine_IUIElement *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
  }
  else {
    uVar1 = self->field_0x8;
    if (param_1 <= uVar1) {
      if (param_1 < uVar1) {
        ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__CallDestructors((Ptr__ImagingEngine_IUIElement *)(*(longlong *)self->pad_0x0 + param_1 * 8)
                        ,uVar1 - param_1);
      }
      goto LAB_180060c14;
    }
    pPVar3 = (Ptr__ImagingEngine_IUIElement *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
  }
  ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__CallConstructors(pPVar3,param_1 - uVar1);
LAB_180060c14:
  self->field_0x8 = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray<Base__Ptr<ImagingEngine__IUIElement>,ATL__CElementTraits<Base__Ptr<ImagingEngine__IUIElement>_>_>::~CAtlArray<Base__Ptr<ImagingEngine__IUIElement>,ATL__CElementTraits<Base__Ptr<ImagingEngine__IUIElement>_>_>
// Address: 180097d14   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__Ptr__struct_ImagingEngine_IUIElement,class
   ATL__CElementTraits__class_Base_Ptr_struct_ImagingEngine_IUIElement >::~CAtlArray<class
   Base__Ptr__struct_ImagingEngine_IUIElement,class ATL__CElementTraits<class Base__Ptr<struct
   ImagingEngine__IUIElement> > >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
          (CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
           *self)

{
  if (*(Ptr__ImagingEngine_IUIElement **)self->pad_0x0 != (Ptr__ImagingEngine_IUIElement *)0x0) {
    ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__CallDestructors(*(Ptr__ImagingEngine_IUIElement **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

