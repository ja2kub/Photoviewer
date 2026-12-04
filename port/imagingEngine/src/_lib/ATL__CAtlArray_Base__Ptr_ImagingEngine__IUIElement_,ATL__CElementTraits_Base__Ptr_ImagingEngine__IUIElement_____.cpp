// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
#include "../../compat.h"

// ==========================================================================
// SetCount
// Address: 100a6b70   Size: 252 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
#if 0 // funkcja z resztkami dekompilacji
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class Base__Ptr<struct IUIElement>,class
   ATL__CElementTraits<class Base__Ptr<struct IUIElement> > >SetCount(unsigned
   int,int) */

bool __thiscall

SetCount(CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
           *self,uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_ESI;
  PtrRef_ImagingEngine_Node *unaff_EDI;
  
  uVar1 = *(uint *)&self->field_0x8;
#if 0 // duplikat definicji: if
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    uVar4 = param_1;
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      *(int *)self->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        uVar4 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 4,unaff_EDI,unaff_ESI
                        );
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = uVar4;

    CallConstructors(unaff_EDI,unaff_ESI);
  }
#endif
  else {
    if (*(uint *)(self->pad_0x0 + 4) < param_1) {

      CallConstructors(unaff_EDI,unaff_ESI);
      *(uint *)(self->pad_0x0 + 4) = param_1;
      return true;
    }
    if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
      CallDestructors((Ptr_ImagingEngine_IUIElement *)unaff_EDI,unaff_ESI);
      *(uint *)(self->pad_0x0 + 4) = param_1;
      return true;
    }
  }
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

#endif
// ==========================================================================
// CallDestructors
// Address: 100a6fc0   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$Ptr@UIUIElement@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base__Ptr<struct
   IUIElement>,class ATL__CElementTraits<class Base__Ptr<struct
   IUIElement> > >CallDestructors(class Base__Ptr<struct IUIElement>
   *,unsigned int) */

void ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__CallDestructors(Ptr_ImagingEngine_IUIElement *param_1,uint param_2)

{
  void *pvVar1;
  int in_ECX;
  uint in_EDX;
  uint uVar2;
  
  uVar2 = 0;
  if (in_EDX != 0) {
    do {
      pvVar1 = *(void **)(in_ECX + uVar2 * 4);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1,4);
        *(undefined4 *)(in_ECX + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < in_EDX);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
// Address: 100e4910   Size: 83 bytes
// Mangled: ??1?$CAtlArray@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@V?$CElementTraits@V?$Ptr@UIUIElement@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class Base__Ptr<struct IUIElement>,class
   ATL__CElementTraits<class Base__Ptr<struct IUIElement> > >dtor_CAtlArray<class
   Base__Ptr<struct IUIElement>,class ATL__CElementTraits<class Base__Ptr<struct
   IUIElement> > >(void) */

void ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement(CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
           *self)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  
  iVar1 = *(int *)self->pad_0x0;
  if (iVar1 != 0) {
    uVar2 = *(uint *)(self->pad_0x0 + 4);
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        pvVar3 = *(void **)(iVar1 + uVar4 * 4);
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3,4);
          *(undefined4 *)(iVar1 + uVar4 * 4) = 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

