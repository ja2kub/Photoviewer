// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<WpdAttachmentItem>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<WpdAttachmentItem>::QueryInterface
// Address: 180057610   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VWpdAttachmentItem@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classWpdAttachmentItem__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__WpdAttachmentItem__QueryInterface
          (CComObject__WpdAttachmentItem *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hcb1a7809____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<WpdAttachmentItem>::Release
// Address: 180057630   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VWpdAttachmentItem@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classWpdAttachmentItem__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__WpdAttachmentItem__Release(CComObject__WpdAttachmentItem *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x8 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x8 - 1;
    *(ulong *)&self->field_0x8 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__WpdAttachmentItem *)0x0) {
        (*(*(code **)((char *)(self->vftable) + 0)))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<WpdAttachmentItem>::CComObject<WpdAttachmentItem>
// Address: 180063490   Size: 146 bytes
// Mangled: ??0?$CComObject@VWpdAttachmentItem@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__classWpdAttachmentItem__CComObject<class
   WpdAttachmentItem>(void * __ptr64) __ptr64 */

CComObject__WpdAttachmentItem * __thiscall
ATL__CComObject__WpdAttachmentItem__CComObject__WpdAttachmentItem
          (CComObject__WpdAttachmentItem *self,void *param_1)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->vftable = (CComObject__WpdAttachmentItem_vtbl *)&WpdAttachmentItem___vftable_;
  self->field_0x10 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x18,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x20,(IAtlStringMgr *)pCVar1);
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  self->vftable = (CComObject__WpdAttachmentItem_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  return self;
}

// ==========================================================================
// ATL__CComObject<WpdAttachmentItem>::~CComObject<WpdAttachmentItem>
// Address: 18006352c   Size: 58 bytes
// Mangled: ??1?$CComObject@VWpdAttachmentItem@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classWpdAttachmentItem__dtor_CComObject<class
   WpdAttachmentItem>(void) __ptr64 */

void __thiscall
ATL__CComObject__WpdAttachmentItem__dtor_CComObject__WpdAttachmentItem
          (CComObject__WpdAttachmentItem *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__WpdAttachmentItem_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  WpdAttachmentItem__dtor_WpdAttachmentItem((WpdAttachmentItem *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<WpdAttachmentItem>::GhidraQ_scalar_deleting_destructor
// Address: 1800635c0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VWpdAttachmentItem@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classWpdAttachmentItem::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__WpdAttachmentItem___scalar_deleting_destructor_
          (CComObject__WpdAttachmentItem *self,uint param_1)

{
  ATL__CComObject__WpdAttachmentItem__dtor_CComObject__WpdAttachmentItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<WpdAttachmentItem>::CreateInstance
// Address: 18006363c   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@VWpdAttachmentItem@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL__CComObject__classWpdAttachmentItem__CreateInstance(class
   ATL__CComObject__classWpdAttachmentItem * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__WpdAttachmentItem__CreateInstance(CComObject__class_WpdAttachmentItem **param_1)

{
  CComObject__WpdAttachmentItem *self;
  CComObject__class_WpdAttachmentItem *extraout_RAX;
  CComObject__class_WpdAttachmentItem *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 == (CComObject__class_WpdAttachmentItem **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_WpdAttachmentItem *)0x0;
    uVar2 = 1;
    self = BasePrivate__New(0x60,true);
    if (self == (CComObject__WpdAttachmentItem *)0x0) {
      pCVar1 = (CComObject__class_WpdAttachmentItem *)0x0;
    }
    else {
      CComObject__WpdAttachmentItem__CComObject__WpdAttachmentItem(self,(void *)CONCAT71(in_register_00000011,uVar2));
      pCVar1 = extraout_RAX;
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject__class_WpdAttachmentItem *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

