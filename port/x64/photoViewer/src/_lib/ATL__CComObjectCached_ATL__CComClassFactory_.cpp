// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectCached<ATL__CComClassFactory>
#include "../../types.h"

// ==========================================================================
// ATL__CComObjectCached__ATL_CComClassFactory__QueryInterface
// Address: 18000ed80   Size: 324 bytes
// Mangled: ?QueryInterface@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObjectCached<class
   ATL__CComClassFactory>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObjectCached__ATL_CComClassFactory__QueryInterface
          (CComObjectCached__ATL_CComClassFactory *self,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  longlong *plVar6;
  
  if (self == (CComObjectCached__ATL_CComClassFactory *)0x0) {
    lVar4 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (GhidraSub((void *)&(iVar5), 0, 2) = param_1->Data2, GhidraSub((void *)&(iVar5), 2, 2) = param_1->Data3, iVar5 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      ((code *)self->vftable->AddRef)(self);
      *param_2 = self;
      lVar4 = 0;
    }
    else {
      for (plVar6 = (longlong *)&DAT_18008b248; plVar6[1] != 0; plVar6 = plVar6 + 3) {
        puVar2 = (ulong *)plVar6[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_18000ee02:
          if ((code *)plVar6[1] == (code *)0x1) {
            plVar6 = (longlong *)((longlong)&self->vftable + *plVar6);
            (**(code **)(*plVar6 + 8))(plVar6);
            *param_2 = plVar6;
            return 0;
          }
          iVar5 = (*(code *)plVar6[1])(self,param_1,param_2,*plVar6);
          if (iVar5 == 0) {
            return 0;
          }
          if ((!bVar3) && (iVar5 < 0)) {
            return iVar5;
          }
        }
        else {
          bVar3 = false;
          if (((*puVar2 == param_1->Data1) &&
              (GhidraSub((void *)&(uVar1), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar1), 2, 2) = param_1->Data3, puVar2[1] == uVar1)) &&
             ((puVar2[2] == *(ulong *)param_1->Data4 &&
              (puVar2[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_18000ee02;
        }
      }
      lVar4 = -0x7fffbffe;
    }
  }
  return lVar4;
}

// ==========================================================================
// ATL__CComObjectCached__ATL_CComClassFactory__Release
// Address: 18001fb00   Size: 117 bytes
// Mangled: ?Release@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObjectCached<class
   ATL__CComClassFactory>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObjectCached__ATL_CComClassFactory__Release(CComObjectCached__ATL_CComClassFactory *self)

{
  ulong uVar1;
  CComObjectRootEx__ATL_CComMultiThreadModel *this_00;
  
  this_00 = (CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x8;
  uVar1 = SafeDecrementReferenceMultiThread((long *)this_00);
  if (uVar1 == 0) {
    if (self != (CComObjectCached__ATL_CComClassFactory *)0x0) {
      *(undefined4 *)this_00->pad_0x0 = 0xc0000001;
      self->vftable = (CComObjectCached__ATL_CComClassFactory_vtbl *)&CComClassFactory___vftable_;
      CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
                (this_00);
      operator_delete__(self,0x48);
      return 0;
    }
  }
  else if (uVar1 == 1) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObjectCached__ATL_CComClassFactory__GhidraQ_scalar_deleting_destructor
// Address: 18001fb80   Size: 56 bytes
// Mangled: ??_G?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL__CComObjectCached__class_ATL_CComClassFactory::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObjectCached__ATL_CComClassFactory___scalar_deleting_destructor_
          (CComObjectCached__ATL_CComClassFactory *self,uint param_1)

{
  self->vftable = (CComObjectCached__ATL_CComClassFactory_vtbl *)&CComClassFactory___vftable_;
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x8);
  operator_delete__(self,0x48);
  return self;
}

// ==========================================================================
// ATL__CComObjectCached__ATL_CComClassFactory__AddRef
// Address: 1800202a0   Size: 49 bytes
// Mangled: ?AddRef@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObjectCached<class
   ATL__CComClassFactory>::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObjectCached__ATL_CComClassFactory__AddRef(CComObjectCached__ATL_CComClassFactory *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x8);
  if (uVar1 == 2) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
  }
  return uVar1;
}

