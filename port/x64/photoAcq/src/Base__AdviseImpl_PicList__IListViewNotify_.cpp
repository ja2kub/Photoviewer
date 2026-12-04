// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__AdviseImpl<PicList__IListViewNotify>
#include "../types.h"

// ==========================================================================
// Base__AdviseImpl<PicList__IListViewNotify>::HrAdvise
// Address: 1800486d8   Size: 163 bytes
// Mangled: ?HrAdvise@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAJPEAUIListViewNotify@PicList@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl Base__AdviseImpl__structPicList_IListViewNotify__HrAdvise(struct
   PicList__IListViewNotify * __ptr64) __ptr64 */

long __thiscall
Base__AdviseImpl__PicList_IListViewNotify__HrAdvise
          (AdviseImpl__PicList_IListViewNotify *self,IListViewNotify *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  longlong *plVar6;
  PtrRef__DataStructs_IGroupedDataSetNotify local_res10 [8];
  
  if (param_1 == (IListViewNotify *)0x0) {
    lVar4 = -0x7ff8ffa9;
  }
  else {
    iVar5 = AdviseImpl__DataStructs_IGroupedDataSetNotify__FindNotify
                      ((AdviseImpl__DataStructs_IGroupedDataSetNotify *)self,
                       (IGroupedDataSetNotify *)param_1);
    if (iVar5 < 0) {
      plVar6 = (longlong *)
               PtrRef__DataStructs_IGroupedDataSetNotify__PtrRef__DataStructs_IGroupedDataSetNotify(local_res10,(PhotoPickerList *)param_1);
      uVar1 = self->field_0x10;
      if ((ulonglong)self->field_0x18 <= uVar1) {
        bVar3 = ATL__CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__GrowBuffer((CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
                              *)&self->field_0x8,uVar1 + 1);
        if (!bVar3) {
          ATL__BaseAtlThrow(-0x7ff8fff2);
        }
      }
      puVar2 = (undefined8 *)*plVar6;
      *(undefined8 **)(self->field_0x8 + uVar1 * 8) = puVar2;
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)();
      }
      self->field_0x10 = self->field_0x10 + 1;
      PtrRef__UIControls_IInPlaceEditNotify__Release
                ((PtrRef__UIControls_IInPlaceEditNotify *)local_res10);
      lVar4 = 0;
    }
    else {
      lVar4 = 1;
    }
  }
  return lVar4;
}

// ==========================================================================
// Base__AdviseImpl<PicList__IListViewNotify>::Broadcast1Ret<void,PicList__ListViewScrollInfo_const&___ptr64>
// Address: 1800795d0   Size: 137 bytes
// Mangled: ??$Broadcast1Ret@XAEBUListViewScrollInfo@PicList@@@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAXAEBUListViewScrollInfo@3@@Z0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__AdviseImpl__structPicList_IListViewNotify__Broadcast1Ret<void,struct
   PicList__ListViewScrollInfo const & __ptr64>(void (__cdecl PicList__IListViewNotify::*)(struct
   PicList__ListViewScrollInfo const & __ptr64) __ptr64,struct PicList__ListViewScrollInfo const &
   __ptr64) __ptr64 */

void __thiscall
Base__AdviseImpl__PicList_IListViewNotify__Broadcast1Ret__void_PicList_ListViewScrollInfo_const_ptr64
          (AdviseImpl__PicList_IListViewNotify *self,_func_void_ListViewScrollInfo_ptr *param_1,
          ListViewScrollInfo *param_2)

{
}

// ==========================================================================
// Base__AdviseImpl<PicList__IListViewNotify>::Broadcast1Ret<void,PicList__EMouseEvent>
// Address: 18007966c   Size: 136 bytes
// Mangled: ??$Broadcast1Ret@XW4EMouseEvent@PicList@@@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAXW4EMouseEvent@3@@Z0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__AdviseImpl__structPicList_IListViewNotify__Broadcast1Ret<void,enum
   PicList__EMouseEvent>(void (__cdecl PicList__IListViewNotify::*)(enum PicList__EMouseEvent)
   __ptr64,enum PicList__EMouseEvent) __ptr64 */

void __thiscall
Base__AdviseImpl__PicList_IListViewNotify__Broadcast1Ret__void_PicList_EMouseEvent
          (AdviseImpl__PicList_IListViewNotify *self,_func_void_EMouseEvent *param_1,
          EMouseEvent param_2)

{
}

// ==========================================================================
// Base__AdviseImpl<PicList__IListViewNotify>::Broadcast1Ret<void,bool>
// Address: 180079708   Size: 136 bytes
// Mangled: ??$Broadcast1Ret@X_N@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAX_N@Z0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__AdviseImpl<struct
   PicList__IListViewNotify>::Broadcast1Ret__void_bool(void (__cdecl
   PicList__IListViewNotify::*)(bool) __ptr64,bool) __ptr64 */

void __thiscall
Base__AdviseImpl__PicList_IListViewNotify__Broadcast1Ret__void_bool
          (AdviseImpl__PicList_IListViewNotify *self,_func_void_bool *param_1,bool param_2)

{
}

// ==========================================================================
// Base__AdviseImpl<PicList__IListViewNotify>::Broadcast2Ret<void,unsigned_long,unsigned_long>
// Address: 1800797a4   Size: 141 bytes
// Mangled: ??$Broadcast2Ret@XKK@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAXKK@ZKK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__AdviseImpl<struct
   PicList__IListViewNotify>::Broadcast2Ret__void_unsignedlong_unsignedlong(void (__cdecl
   PicList__IListViewNotify::*)(unsigned long,unsigned long) __ptr64,unsigned long,unsigned long)
   __ptr64 */

void __thiscall
Base__AdviseImpl__PicList_IListViewNotify__Broadcast2Ret__void_unsigned_long_unsigned_long
          (AdviseImpl__PicList_IListViewNotify *self,_func_void_ulong_ulong *param_1,ulong param_2,
          ulong param_3)

{
}

// ==========================================================================
// Base__AdviseImpl<PicList__IListViewNotify>::PurgeNulls
// Address: 1800833a0   Size: 124 bytes
// Mangled: ?PurgeNulls@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl Base__AdviseImpl__structPicList_IListViewNotify__PurgeNulls(void) __ptr64
    */

void __thiscall
Base__AdviseImpl__PicList_IListViewNotify__PurgeNulls(AdviseImpl__PicList_IListViewNotify *self)

{
  String *pSVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  __uint64 in_R8;
  
  if (self->pad_0x0[1] != '\0') {
    uVar3 = self->field_0x10;
    for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
      pSVar1 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                         ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                          &self->field_0x8,uVar2);
      if (*(longlong *)pSVar1 == 0) {
        ATL__CAtlArray__Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__RemoveAt((CAtlArray__Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
                    *)&self->field_0x8,uVar2,in_R8);
        uVar2 = uVar2 - 1;
        uVar3 = uVar3 - 1;
      }
    }
    self->pad_0x0[1] = '\0';
  }
  return;
}

// ==========================================================================
// Base__AdviseImpl<PicList__IListViewNotify>::Broadcast1Ret<void,unsigned_long>
// Address: 1800853e0   Size: 136 bytes
// Mangled: ??$Broadcast1Ret@XK@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAXK@ZK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__AdviseImpl<struct
   PicList__IListViewNotify>::Broadcast1Ret__void_unsignedlong(void (__cdecl
   PicList__IListViewNotify::*)(unsigned long) __ptr64,unsigned long) __ptr64 */

void __thiscall
Base__AdviseImpl__PicList_IListViewNotify__Broadcast1Ret__void_unsigned_long
          (AdviseImpl__PicList_IListViewNotify *self,_func_void_ulong *param_1,ulong param_2)

{
}

