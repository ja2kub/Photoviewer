// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<LabelEnumString>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<LabelEnumString>::~CComObject<LabelEnumString>
// Address: 180045a5c   Size: 68 bytes
// Mangled: ??1?$CComObject@VLabelEnumString@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classLabelEnumString__dtor_CComObject<class
   LabelEnumString>(void) __ptr64 */

void __thiscall
ATL__CComObject__LabelEnumString__dtor_CComObject__LabelEnumString(CComObject__LabelEnumString *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__LabelEnumString_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  self->vftable = (CComObject__LabelEnumString_vtbl *)&LabelEnumString___vftable_;
  EnumStringBase__dtor_EnumStringBase((EnumStringBase *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<LabelEnumString>::GhidraQ_vector_deleting_destructor
// Address: 180045b90   Size: 52 bytes
// Mangled: ??_E?$CComObject@VLabelEnumString@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classLabelEnumString::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__LabelEnumString___vector_deleting_destructor_
          (CComObject__LabelEnumString *self,uint param_1)

{
  ATL__CComObject__LabelEnumString__dtor_CComObject__LabelEnumString(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<LabelEnumString>::AddRef
// Address: 180045c10   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VLabelEnumString@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__classLabelEnumString__AddRef(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__LabelEnumString__AddRef(CComObject__LabelEnumString *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<LabelEnumString>::CreateInstance
// Address: 1800460d4   Size: 199 bytes
// Mangled: ?CreateInstance@?$CComObject@VLabelEnumString@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__classLabelEnumString__CreateInstance(class
   ATL__CComObject__classLabelEnumString * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__LabelEnumString__CreateInstance(CComObject__class_LabelEnumString **param_1)

{
  long lVar1;
  EnumStringBase *self;
  int iVar2;
  int iVar3;
  
  if (param_1 == (CComObject__class_LabelEnumString **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_LabelEnumString *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0xb0,true);
    if (self != (EnumStringBase *)0x0) {
      EnumStringBase__EnumStringBase(self);
      self->vftable = (EnumStringBase_vtbl *)&_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComCriticalSection__Init((CComCriticalSection *)&self->field_0x10);
      if (-1 < lVar1) {
        *(undefined1 *)&self->field_0x38 = 1;
      }
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        (*(*(code **)((char *)(self->vftable) + 0)))(self,1);
        self = (EnumStringBase *)0x0;
      }
    }
    *param_1 = (CComObject__class_LabelEnumString *)self;
  }
  return iVar2;
}

// ==========================================================================
// ATL__CComObject<LabelEnumString>::QueryInterface
// Address: 180046df0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VLabelEnumString@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classLabelEnumString__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__LabelEnumString__QueryInterface
          (CComObject__LabelEnumString *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hecd29d01____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<LabelEnumString>::Release
// Address: 180046e10   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VLabelEnumString@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classLabelEnumString__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__LabelEnumString__Release(CComObject__LabelEnumString *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x8);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__LabelEnumString *)0x0) {
      (*(*(code **)((char *)(self->vftable) + 0)))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

