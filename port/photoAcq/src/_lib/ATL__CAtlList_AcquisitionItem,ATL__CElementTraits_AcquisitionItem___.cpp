// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem__dtor_CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem
// Address: 10019d17   Size: 5 bytes
// Mangled: ??1?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlList<class AcquisitionItem,class ATL__CElementTraits<class
   AcquisitionItem> >dtor_CAtlList<class AcquisitionItem,class ATL__CElementTraits<class
   AcquisitionItem> >(void) */

void __thiscall__ATL__CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem__dtor_CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem(CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem *self)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  CAtlPlex *this_00;
  code *pcVar3;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = pvStack_10;
      return;
    }
    puVar2 = *(undefined4 **)self->pad_0x0;
    if (puVar2 == (undefined4 *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *puVar2;
    AcquisitionItem__dtor_AcquisitionItem((AcquisitionItem *)(puVar2 + 2));
    *puVar2 = *(undefined4 *)&self->field_0x10;
    puVar1 = &self->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&self->field_0x10 = puVar2;
    if (*(int *)puVar1 == 0) {
      RemoveAll(self);
    }
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// RemoveAll
// Address: 1001a3b4   Size: 140 bytes
// Mangled: ?RemoveAll@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlList<class AcquisitionItem,class ATL__CElementTraits<class
   AcquisitionItem> >RemoveAll(void) */

void __thiscall
ATL__CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem__RemoveAll
          (CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem *self)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  CAtlPlex *this_00;
  code *pcVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    puVar2 = *(undefined4 **)self->pad_0x0;
    if (puVar2 == (undefined4 *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *puVar2;
    AcquisitionItem__dtor_AcquisitionItem((AcquisitionItem *)(puVar2 + 2));
    *puVar2 = *(undefined4 *)&self->field_0x10;
    puVar1 = &self->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&self->field_0x10 = puVar2;
    if (*(int *)puVar1 == 0) {
      RemoveAll(self);
    }
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// ATL__CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem__GetAt
// Address: 1001e10b   Size: 30 bytes
// Mangled: ?GetAt@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QAEAAVAcquisitionItem@@PAU__POSITION@@@Z
// ==========================================================================
/* public: class AcquisitionItem & __thiscall ATL__CAtlList<class AcquisitionItem,class
   ATL__CElementTraits<class AcquisitionItem> >GetAt(struct __POSITION *) */

AcquisitionItem * __thiscall
ATL__CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem__GetAt
          (CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem *self,__POSITION *param_1
          )

{
  __POSITION *extraout_EAX;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_EAX;
  }
  return (AcquisitionItem *)(param_1 + 8);
}

// ==========================================================================
// ATL__CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem__FindIndex
// Address: 1001e12f   Size: 38 bytes
// Mangled: ?FindIndex@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QBEPAU__POSITION@@I@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlList<class AcquisitionItem,class
   ATL__CElementTraits<class AcquisitionItem> >FindIndex(unsigned int)const  */

__POSITION * __thiscall
ATL__CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem__FindIndex
          (CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem *self,uint param_1)

{
  __POSITION *p_Var1;
  
  if ((param_1 < *(uint *)&self->field_0x8) &&
     (p_Var1 = *(__POSITION **)self->pad_0x0, p_Var1 != (__POSITION *)0x0)) {
    for (; param_1 != 0; param_1 = param_1 - 1) {
      p_Var1 = *(__POSITION **)p_Var1;
    }
  }
  else {
    p_Var1 = (__POSITION *)0x0;
  }
  return p_Var1;
}

