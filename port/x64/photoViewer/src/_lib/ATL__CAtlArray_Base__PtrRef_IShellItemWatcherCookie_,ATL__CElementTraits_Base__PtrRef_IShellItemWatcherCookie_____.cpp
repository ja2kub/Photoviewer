// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__PtrRef<IShellItemWatcherCookie>,ATL__CElementTraits<Base__PtrRef<IShellItemWatcherCookie>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__~CAtlArray<Base__PtrRef<IShellItemWatcherCookie>,ATL__CElementTraits<Base__PtrRef<IShellItemWatcherCookie>_>_>
// Address: 18003d640   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__PtrRef__struct_IShellItemWatcherCookie,class
   ATL__CElementTraits__class_Base_PtrRef_struct_IShellItemWatcherCookie >::~CAtlArray__class_Base_PtrRef_struct_IShellItemWatcherCookie_class_ATL_CElementTraits_class_Base_PtrRef_struct_IShellItemWatcherCookie(void) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__dtor_CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
          (CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
           *self)

{
  if (*(PtrRef__IShellItemWatcherCookie **)self->pad_0x0 != (PtrRef__IShellItemWatcherCookie *)0x0)
  {
    ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallDestructors(*(PtrRef__IShellItemWatcherCookie **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallConstructors
// Address: 18003e694   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@UIShellItemWatcherCookie@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__PtrRef<struct
   IShellItemWatcherCookie>,class ATL__CElementTraits__class_Base_PtrRef_struct_IShellItemWatcherCookie >::CallConstructors(class Base__PtrRef__struct_IShellItemWatcherCookie
   * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallConstructors(PtrRef__IShellItemWatcherCookie *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallDestructors
// Address: 18003e728   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@UIShellItemWatcherCookie@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__PtrRef<struct
   IShellItemWatcherCookie>,class ATL__CElementTraits__class_Base_PtrRef_struct_IShellItemWatcherCookie >::CallDestructors(class Base__PtrRef__struct_IShellItemWatcherCookie
   * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallDestructors(PtrRef__IShellItemWatcherCookie *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base__PtrRef__IShellItemWatcherCookie___scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__RemoveAt
// Address: 1800423c4   Size: 153 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<class Base__PtrRef__struct_IShellItemWatcherCookie,class
   ATL__CElementTraits__class_Base_PtrRef_struct_IShellItemWatcherCookie >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__RemoveAt(CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
           *self,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  __uint64 _Var2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (uVar3 = self->field_0x8, uVar3 < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar4 = (code *)swi(3);
    (((code *)pcVar4))();
    return;
  }
  ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallDestructors((PtrRef__IShellItemWatcherCookie *)(*(longlong *)self->pad_0x0 + param_1 * 8),
                  param_2);
  lVar5 = uVar3 - uVar1;
  if (lVar5 != 0) {
    _Var2 = lVar5 * 8;
    Checked__memmove_s((void *)(*(longlong *)self->pad_0x0 + param_1 * 8),_Var2,
                       (void *)(*(longlong *)self->pad_0x0 + uVar1 * 8),_Var2);
  }
  self->field_0x8 = self->field_0x8 - param_2;
  return;
}

// ==========================================================================
// ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__SetCount
// Address: 180043a70   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@V?$CElementTraits@V?$PtrRef@UIShellItemWatcherCookie@@@Base@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class Base__PtrRef__struct_IShellItemWatcherCookie,class
   ATL__CElementTraits__class_Base_PtrRef_struct_IShellItemWatcherCookie >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__SetCount(CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  PtrRef__IShellItemWatcherCookie *pPVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallDestructors(*(PtrRef__IShellItemWatcherCookie **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__GrowBuffer((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                            *)self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
      pPVar3 = (PtrRef__IShellItemWatcherCookie *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallDestructors((PtrRef__IShellItemWatcherCookie *)
                          (*(longlong *)self->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_180043b08;
      }
      pPVar3 = (PtrRef__IShellItemWatcherCookie *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallConstructors(pPVar3,param_1 - uVar1);
  }
LAB_180043b08:
  self->field_0x8 = param_1;
  return true;
}

