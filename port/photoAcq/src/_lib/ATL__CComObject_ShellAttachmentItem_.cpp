// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellAttachmentItem
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 1005b640   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellAttachmentItem@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_ShellAttachmentItem__QueryInterface
               (CComObject_ShellAttachmentItem *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// dtor_CComObject_ShellAttachmentItem
// Address: 1005b6c8   Size: 53 bytes
// Mangled: ??1?$CComObject@VShellAttachmentItem@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class ShellAttachmentItem>dtor_CComObject<class
   ShellAttachmentItem>(void) */

void __thiscall
ATL__CComObject_ShellAttachmentItem__dtor_CComObject_ShellAttachmentItem
          (CComObject_ShellAttachmentItem *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_ShellAttachmentItem_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  ShellAttachmentItem__dtor_ShellAttachmentItem((ShellAttachmentItem *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellAttachmentItem__GhidraQ_scalar_deleting_destructor
// Address: 1005b710   Size: 36 bytes
// Mangled: ??_G?$CComObject@VShellAttachmentItem@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellAttachmentItem___scalar_deleting_destructor_
          (CComObject_ShellAttachmentItem *self,uint param_1)

{
  dtor_CComObject_ShellAttachmentItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x2c);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1005b785   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellAttachmentItem@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class ShellAttachmentItem> * *) */

long ATL__CComObject_ShellAttachmentItem__CreateInstance
               (CComObject_class_ShellAttachmentItem **param_1)

{
  long lVar1;
  CComObject_ShellAttachmentItem *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100927db;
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
    self = BasePrivate__New(0x2c,true);
    if (self == (CComObject_ShellAttachmentItem *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_ShellAttachmentItem(self,pvVar3));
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
// CComObject_ShellAttachmentItem
// Address: 1005b827   Size: 88 bytes
// Mangled: ??0?$CComObject@VShellAttachmentItem@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class ShellAttachmentItem>CComObject<class
   ShellAttachmentItem>(void *) */

CComObject_ShellAttachmentItem * __thiscall
ATL__CComObject_ShellAttachmentItem__CComObject_ShellAttachmentItem
          (CComObject_ShellAttachmentItem *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&self->field_0x4 = 0;
  self->vftable = (CComObject_ShellAttachmentItem_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x8 = 0;
  Base_String_String((String *)((int)&self->field_0x8 + 4));
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_ShellAttachmentItem_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

