// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<InvalidCharactersReplacementList>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<InvalidCharactersReplacementList>::~CComObject<InvalidCharactersReplacementList>
// Address: 180029684   Size: 58 bytes
// Mangled: ??1?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject<class
   InvalidCharactersReplacementList>::CComObject__classInvalidCharactersReplacementList__dtor_CComObject__classInvalidCharactersReplacementList(void)
   __ptr64 */

void __thiscall
ATL__CComObject__InvalidCharactersReplacementList__dtor_CComObject__InvalidCharactersReplacementList
          (CComObject__InvalidCharactersReplacementList *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__InvalidCharactersReplacementList_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  InvalidCharactersReplacementList__dtor_InvalidCharactersReplacementList
            ((InvalidCharactersReplacementList *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<InvalidCharactersReplacementList>::GhidraQ_vector_deleting_destructor
// Address: 180029700   Size: 52 bytes
// Mangled: ??_E?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   InvalidCharactersReplacementList>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__InvalidCharactersReplacementList___vector_deleting_destructor_
          (CComObject__InvalidCharactersReplacementList *self,uint param_1)

{
  ATL__CComObject__InvalidCharactersReplacementList__dtor_CComObject__InvalidCharactersReplacementList(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<InvalidCharactersReplacementList>::CreateInstance
// Address: 1800297a8   Size: 199 bytes
// Mangled: ?CreateInstance@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject<class
   InvalidCharactersReplacementList>::CreateInstance(class ATL__CComObject<class
   InvalidCharactersReplacementList> * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__InvalidCharactersReplacementList__CreateInstance
          (CComObject__class_InvalidCharactersReplacementList **param_1)

{
  CComObject__class_InvalidCharactersReplacementList *pCVar1;
  long lVar2;
  
  if (param_1 == (CComObject__class_InvalidCharactersReplacementList **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_InvalidCharactersReplacementList *)0x0;
    pCVar1 = BasePrivate__New(0xa0,true);
    if (pCVar1 == (CComObject__class_InvalidCharactersReplacementList *)0x0) {
      pCVar1 = (CComObject__class_InvalidCharactersReplacementList *)0x0;
    }
{
}
    lVar2 = -0x7ff8fff2;
    if (pCVar1 != (CComObject__class_InvalidCharactersReplacementList *)0x0) {
      lVar2 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar2;
}

// ==========================================================================
// ATL__CComObject<InvalidCharactersReplacementList>::QueryInterface
// Address: 180029a30   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class
   InvalidCharactersReplacementList>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__InvalidCharactersReplacementList__QueryInterface
          (CComObject__InvalidCharactersReplacementList *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hbb6804bb____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<InvalidCharactersReplacementList>::Release
// Address: 180029a50   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   InvalidCharactersReplacementList>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__InvalidCharactersReplacementList__Release
          (CComObject__InvalidCharactersReplacementList *self)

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
      if (self != (CComObject__InvalidCharactersReplacementList *)0x0) {
        (*(*(code **)((char *)(self->vftable) + 0)))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

