// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_WpdAttachmentItem
#include "../../compat.h"

// ==========================================================================
// Release
// Address: 1005b670   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VWpdAttachmentItem@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__Release(void)
    */

ulong ATL__CComObject_WpdAttachmentItem__Release(CComObject_WpdAttachmentItem *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x4;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x4 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_WpdAttachmentItem *)0x0) {
      pcVar2 = self->vftable->_vector_deleting_destructor_;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_WpdAttachmentItem
// Address: 100656de   Size: 53 bytes
// Mangled: ??1?$CComObject@VWpdAttachmentItem@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class WpdAttachmentItem>dtor_CComObject<class
   WpdAttachmentItem>(void) */

void __thiscall
ATL__CComObject_WpdAttachmentItem__dtor_CComObject_WpdAttachmentItem
          (CComObject_WpdAttachmentItem *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_WpdAttachmentItem_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  WpdAttachmentItem__dtor_WpdAttachmentItem((WpdAttachmentItem *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_WpdAttachmentItem__GhidraQ_vector_deleting_destructor
// Address: 10065720   Size: 36 bytes
// Mangled: ??_E?$CComObject@VWpdAttachmentItem@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_WpdAttachmentItem___vector_deleting_destructor_
          (CComObject_WpdAttachmentItem *self,uint param_1)

{
  dtor_CComObject_WpdAttachmentItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x38);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1006574a   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VWpdAttachmentItem@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class WpdAttachmentItem> * *) */

long ATL__CComObject_WpdAttachmentItem__CreateInstance
               (CComObject_class_WpdAttachmentItem **param_1)

{
  long lVar1;
  CComObject_WpdAttachmentItem *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093906;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    lVar1 = -0x7ff8fff2;
    local_8 = 0;
    pvVar3 = (void *)0x1;
    self = BasePrivate__New(0x38,true);
    if (self == (CComObject_WpdAttachmentItem *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_WpdAttachmentItem(self,pvVar3));
    }
    if (iVar2 != 0) {
      lVar1 = 0;
    }
    *in_ECX = iVar2;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// CComObject_WpdAttachmentItem
// Address: 100657ec   Size: 86 bytes
// Mangled: ??0?$CComObject@VWpdAttachmentItem@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class WpdAttachmentItem>CComObject<class
   WpdAttachmentItem>(void *) */

CComObject_WpdAttachmentItem * __thiscall
ATL__CComObject_WpdAttachmentItem__CComObject_WpdAttachmentItem
          (CComObject_WpdAttachmentItem *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&self->field_0x4 = 0;
  self->vftable = (CComObject_WpdAttachmentItem_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x8 = 0;
  Base_String_String((String *)((int)&self->field_0x8 + 4));
  Base_String_String((String *)&self->field_0x10);
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  self->vftable = (CComObject_WpdAttachmentItem_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

