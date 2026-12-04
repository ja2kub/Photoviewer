// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenWithHelper__AssociatedAppInfo
#include "../types.h"

// ==========================================================================
// OpenWithHelper__AssociatedAppInfo__AssociatedAppInfo
// Address: 18006ca48   Size: 166 bytes
// Mangled: ??0AssociatedAppInfo@OpenWithHelper@@AEAA@PEAUIAssocHandler@@PEBG1H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __cdecl OpenWithHelper__AssociatedAppInfo__AssociatedAppInfo(struct IAssocHandler *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,int) __ptr64 */

AssociatedAppInfo * __thiscall
OpenWithHelper__AssociatedAppInfo__AssociatedAppInfo
          (AssociatedAppInfo *self,IAssocHandler *param_1,ushort *param_2,ushort *param_3,
          int param_4)

{
  undefined8 *this_00;
  bool bVar1;
  CAtlStringMgr *pCVar2;
  
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &OpenWithHelper__AssociatedAppInfo___vftable_;
  self->field_0x10 = param_1;
  if (param_1 != (IAssocHandler *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  this_00 = &self->field_0x18;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)this_00,(IAtlStringMgr *)pCVar2);
  bVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)this_00,param_2);
  if (!bVar1) {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)this_00,param_2);
  }
  Base__Path__Path((Path *)&self->field_0x20,param_3);
  *(int *)&self->field_0x28 = param_4;
  self->field_0x30 = 0;
  return self;
}

// ==========================================================================
// OpenWithHelper__AssociatedAppInfo__dtor_AssociatedAppInfo
// Address: 18006cc7c   Size: 61 bytes
// Mangled: ??1AssociatedAppInfo@OpenWithHelper@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl OpenWithHelper__AssociatedAppInfo__dtor_AssociatedAppInfo(void) __ptr64 */

void __thiscall OpenWithHelper__AssociatedAppInfo__dtor_AssociatedAppInfo(AssociatedAppInfo *self)

{
  WTL__CBitmapT__1__dtor_CBitmapT__1((CBitmapT__1 *)&self->field_0x30);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x20);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x10);
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// OpenWithHelper__AssociatedAppInfo__GhidraQ_vector_deleting_destructor
// Address: 18006ccc0   Size: 52 bytes
// Mangled: ??_EAssociatedAppInfo@OpenWithHelper@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl OpenWithHelper__AssociatedAppInfo::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
OpenWithHelper__AssociatedAppInfo___vector_deleting_destructor_
          (AssociatedAppInfo *self,uint param_1)

{
  AssociatedAppInfo__dtor_AssociatedAppInfo(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// OpenWithHelper__AssociatedAppInfo__Create
// Address: 18006cde0   Size: 299 bytes
// Mangled: ?Create@AssociatedAppInfo@OpenWithHelper@@SAPEAV12@PEAUIAssocHandler@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static class OpenWithHelper__AssociatedAppInfo * __ptr64 __cdecl
   OpenWithHelper__AssociatedAppInfo__Create(struct IAssocHandler * __ptr64) */

AssociatedAppInfo * __cdecl OpenWithHelper__AssociatedAppInfo__Create(IAssocHandler *param_1)

{
  int iVar1;
  AssociatedAppInfo *pAVar2;
  int local_res8 [2];
  ushort *local_res10;
  ushort *local_res18;
  ushort *local_res20;
  
  local_res20 = (ushort *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_res20);
  if (iVar1 < 0) {
    CoTaskMemFree(local_res20);
    pAVar2 = (AssociatedAppInfo *)0x0;
  }
  else {
    local_res18 = (ushort *)0x0;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,&local_res18);
    if (iVar1 < 0) {
      pAVar2 = (AssociatedAppInfo *)0x0;
    }
    else {
      local_res10 = (ushort *)0x0;
      local_res8[0] = -1;
      iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_res10,local_res8);
      if (-1 < iVar1) {
        local_res8[0] = UIBase__IconFromShellCache__GetCacheIndex(local_res10,local_res8[0]);
        if (local_res8[0] == -1) {
          local_res8[0] = UIBase__IconFromShellCache__GetCacheIndex((ushort *)L"shell32.dll",2);
        }
      }
      pAVar2 = BasePrivate__New(0x38,true);
      if (pAVar2 == (AssociatedAppInfo *)0x0) {
        pAVar2 = (AssociatedAppInfo *)0x0;
      }
      else {
        pAVar2 = (AssociatedAppInfo *)
                 AssociatedAppInfo__AssociatedAppInfo(pAVar2,param_1,local_res18,local_res20,local_res8[0]);
      }
      CoTaskMemFree(local_res10);
      local_res10 = (ushort *)0x0;
    }
    CoTaskMemFree(local_res18);
    local_res18 = (ushort *)0x0;
    CoTaskMemFree(local_res20);
  }
  return pAVar2;
}

