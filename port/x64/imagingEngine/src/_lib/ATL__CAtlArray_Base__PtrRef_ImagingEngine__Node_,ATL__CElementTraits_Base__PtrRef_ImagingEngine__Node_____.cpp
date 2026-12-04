// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__PtrRef<ImagingEngine__Node>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Node>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<ImagingEngine__Node>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Node>_>_>::~CAtlArray<Base__PtrRef<ImagingEngine__Node>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Node>_>_>
// Address: 1800a7d40   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__PtrRef__class_ImagingEngine_Node,class
   ATL__CElementTraits__class_Base_PtrRef_class_ImagingEngine_Node >::~CAtlArray<class
   Base__PtrRef__class_ImagingEngine_Node,class ATL__CElementTraits<class Base__PtrRef<class
   ImagingEngine__Node> > >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__dtor_CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
          (CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
           *self)

{
  if (*(PtrRef__ImagingEngine_Node **)self->pad_0x0 != (PtrRef__ImagingEngine_Node *)0x0) {
    ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallDestructors(*(PtrRef__ImagingEngine_Node **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<ImagingEngine__Node>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Node>_>_>::CallConstructors
// Address: 1800a8498   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@VNode@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__PtrRef__class_ImagingEngine_Node,class
   ATL__CElementTraits__class_Base_PtrRef_class_ImagingEngine_Node >::CallConstructors(class
   Base__PtrRef__class_ImagingEngine_Node * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallConstructors(PtrRef__ImagingEngine_Node *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<ImagingEngine__Node>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Node>_>_>::CallDestructors
// Address: 1800a850c   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@VNode@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__PtrRef__class_ImagingEngine_Node,class
   ATL__CElementTraits__class_Base_PtrRef_class_ImagingEngine_Node >::CallDestructors(class
   Base__PtrRef__class_ImagingEngine_Node * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallDestructors(PtrRef__ImagingEngine_Node *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<ImagingEngine__Node>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Node>_>_>::SetCount
// Address: 1800aa0f0   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class Base__PtrRef__class_ImagingEngine_Node,class
   ATL__CElementTraits__class_Base_PtrRef_class_ImagingEngine_Node >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__SetCount(CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  PtrRef__ImagingEngine_Node *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallDestructors(*(PtrRef__ImagingEngine_Node **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                            *)self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
      pPVar3 = (PtrRef__ImagingEngine_Node *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallDestructors((PtrRef__ImagingEngine_Node *)(*(longlong *)self->pad_0x0 + param_1 * 8),
                          uVar1 - param_1);
        }
        goto LAB_1800aa188;
      }
      pPVar3 = (PtrRef__ImagingEngine_Node *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_1800aa188:
  self->field_0x8 = param_1;
  return true;
}

