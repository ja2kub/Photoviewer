// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquirePluginsDialog
#include "../types.h"

// ==========================================================================
// PhotoAcquirePluginsDialog__dtor_PhotoAcquirePluginsDialog
// Address: 180053d34   Size: 26 bytes
// Mangled: ??1PhotoAcquirePluginsDialog@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquirePluginsDialog__dtor_PhotoAcquirePluginsDialog(void) __ptr64 */

void __thiscall
PhotoAcquirePluginsDialog__dtor_PhotoAcquirePluginsDialog(PhotoAcquirePluginsDialog *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 = &_vftable__for__ATL__CDialogImpl__PhotoAcquirePluginsDialog_ATL_CWindow__;
  PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
            ((PhotoAcquireFakeTaskDialog__DeviceSelectionDialog *)self);
  return;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 180053d60   Size: 9 bytes
// Mangled: ??_EPhotoAcquirePluginsDialog@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoAcquirePluginsDialog::`vector deleting
   destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
PhotoAcquirePluginsDialog___vector_deleting_destructor__adjustor_64__
          (PhotoAcquirePluginsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoAcquirePluginsDialog *)self[-1].pad_0x10,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__GhidraQ_vector_deleting_destructor
// Address: 180053d70   Size: 73 bytes
// Mangled: ??_EPhotoAcquirePluginsDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquirePluginsDialog::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquirePluginsDialog___vector_deleting_destructor_
          (PhotoAcquirePluginsDialog *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 = &_vftable__for__ATL__CDialogImpl__PhotoAcquirePluginsDialog_ATL_CWindow__;
  PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
            ((PhotoAcquireFakeTaskDialog__DeviceSelectionDialog *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x80);
  }
  return self;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__GetItemAt
// Address: 180053edc   Size: 136 bytes
// Mangled: ?GetItemAt@PhotoAcquirePluginsDialog@@AEAAPEAU_GUID@@H@Z
// ==========================================================================
/* private: struct _GUID * __ptr64 __cdecl PhotoAcquirePluginsDialog__GetItemAt(int) __ptr64 */

_GUID * __thiscall PhotoAcquirePluginsDialog__GetItemAt(PhotoAcquirePluginsDialog *self,int param_1)

{
  undefined8 *puVar1;
  LRESULT LVar2;
  _GUID *p_Var3;
  undefined8 local_res8;
  undefined4 local_68;
  int local_64;
  undefined1 local_60[32];
  _GUID *local_40;
  
  memset(local_60,0,0x50);
  local_68 = 4;
  local_64 = param_1;
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)local_res8);
  LVar2 = SendMessageW((HWND)*puVar1,0x104b,0,(LPARAM)&local_68);
  p_Var3 = (_GUID *)0x0;
  if ((int)LVar2 != 0) {
    p_Var3 = local_40;
  }
  return p_Var3;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__InsertNewItem
// Address: 180053f6c   Size: 510 bytes
// Mangled: ?InsertNewItem@PhotoAcquirePluginsDialog@@AEAAJAEBU_GUID@@H_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PhotoAcquirePluginsDialog__InsertNewItem(struct _GUID const &
   __ptr64,int,bool) __ptr64 */

long __thiscall
PhotoAcquirePluginsDialog__InsertNewItem
          (PhotoAcquirePluginsDialog *self,_GUID *param_1,int param_2,bool param_3)

{
  bool bVar1;
  long lVar2;
  longlong *plVar3;
  CAtlStringMgr *pCVar4;
  undefined8 *puVar5;
  LRESULT LVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 auStack_158[32];
  longlong local_138;
  undefined8 *local_130;
  undefined1 local_128[32];
  undefined4 local_108;
  int local_104;
  uint local_fc;
  longlong local_f0;
  undefined8 *local_e0;
  undefined1 local_a8[12];
  int local_9c;
  undefined4 local_98;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_158;
  lVar8 = 0;
  puVar7 = &self->field_0x48;
  plVar3 = (longlong *)ATL__CWindow__GetDlgItem((CWindow *)puVar7,(int)&local_138);
  if (*plVar3 == 0) {
    lVar8 = -0x7fff0001;
  }
  else {
    GhidraSub((void *)&(local_48), 0, 4) = param_1->Data1;
    GhidraSub((void *)&(local_48), 4, 2) = param_1->Data2;
    GhidraSub((void *)&(local_48), 6, 2) = param_1->Data3;
    uStack_40 = *(undefined8 *)param_1->Data4;
    pCVar4 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_138,(IAtlStringMgr *)pCVar4);
    lVar2 = TransferPlugin__GetFriendlyName((TransferPlugin *)&local_48,(String *)&local_138);
    if (-1 < lVar2) {
      local_e0 = BasePrivate__New(0x10,true);
      if (local_e0 == (undefined8 *)0x0) {
        local_e0 = (undefined8 *)0x0;
      }
      else {
        *local_e0 = local_48;
        local_e0[1] = uStack_40;
      }
      local_130 = local_e0;
      if (local_e0 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8fff2);
      }
      memset(&local_108,0,0x58);
      local_108 = 0xd;
      local_f0 = local_138;
      local_fc = -(uint)param_3 & 3;
      local_104 = param_2;
      puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar7,(int)local_128);
      LVar6 = SendMessageW((HWND)*puVar5,0x104d,0,(LPARAM)&local_108);
      if ((int)LVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      memset(local_a8,0,0x58);
      local_98 = 0xf000;
      bVar1 = TransferPlugin__IsEnabled((TransferPlugin *)&local_48);
      local_9c = (uint)bVar1 * 0x1000 + 0x1000;
      puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar7,(int)local_128);
      SendMessageW((HWND)*puVar7,0x102b,(longlong)(int)LVar6,(LPARAM)local_a8);
    }
    ATL__CStringData__Release((CStringData *)(local_138 + -0x18));
  }
  return lVar8;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__MoveSelectedItem
// Address: 180054184   Size: 369 bytes
// Mangled: ?MoveSelectedItem@PhotoAcquirePluginsDialog@@AEAAXH@Z
// ==========================================================================
/* private: void __cdecl PhotoAcquirePluginsDialog__MoveSelectedItem(int) __ptr64 */

void __thiscall
PhotoAcquirePluginsDialog__MoveSelectedItem(PhotoAcquirePluginsDialog *self,int param_1)

{
  int extraout_EAX;
  undefined8 *puVar1;
  LRESULT LVar2;
  _GUID *p_Var3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 local_res8;
  _GUID local_88;
  undefined1 local_78[12];
  undefined4 local_6c;
  undefined4 local_68;
  
  puVar5 = &self->field_0x48;
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar5,(int)local_res8);
  LVar2 = SendMessageW((HWND)*puVar1,0x100c,0xffffffffffffffff,2);
  extraout_EAX = (int)LVar2;
  if (-1 < extraout_EAX) {
    p_Var3 = GetItemAt(self,extraout_EAX);
    local_88.Data1 = p_Var3->Data1;
    local_88.Data2 = p_Var3->Data2;
    local_88.Data3 = p_Var3->Data3;
    memcpy(&(local_88.Data4), *&p_Var3->Data4, sizeof(local_88.Data4));
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar5,(int)local_res8);
    uVar4 = SendMessageW((HWND)*puVar1,0x102c,(longlong)extraout_EAX,0xf000);
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar5,(int)local_res8);
    SendMessageW((HWND)*puVar1,0x1008,(longlong)extraout_EAX,0);
    InsertNewItem(self,&local_88,param_1 + extraout_EAX,true);
    memset(local_78,0,0x58);
    local_68 = 0xf000;
    local_6c = 0x2000;
    if (((uint)(uVar4 >> 0xc) & 0xfffff) == 1) {
      local_6c = 0x1000;
    }
    puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar5,(int)local_res8);
    SendMessageW((HWND)*puVar5,0x102b,(longlong)(param_1 + extraout_EAX),(LPARAM)local_78);
  }
  return;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__OnInitDialog
// Address: 1800542fc   Size: 446 bytes
// Mangled: ?OnInitDialog@PhotoAcquirePluginsDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoAcquirePluginsDialog__OnInitDialog(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquirePluginsDialog__OnInitDialog
          (PhotoAcquirePluginsDialog *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  undefined8 *this_00;
  HWND hWnd;
  ulonglong uVar1;
  long lVar2;
  undefined8 *puVar3;
  _GUID *p_Var4;
  ulonglong uVar5;
  undefined1 auStackY_e8[32];
  int *in_stack_ffffffffffffff38;
  ulonglong local_b8;
  ulonglong local_b0;
  PhotoAcquirePluginsDialog *local_a8;
  undefined8 *local_a0;
  CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin local_98;
  undefined8 local_78;
  ulonglong uStack_70;
  wchar_t *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_e8;
  local_a8 = self;
  PhotoAcquireFakeTaskDialog__UserInputStringWindow__OnInitDialog
            ((PhotoAcquireFakeTaskDialog__UserInputStringWindow *)self,param_1,param_2,param_3,
             in_stack_ffffffffffffff38);
  this_00 = &self->field_0x48;
  local_a0 = this_00;
  puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_b8);
  hWnd = (HWND)*puVar3;
  if (hWnd != (HWND)0x0) {
    SendMessageW(hWnd,0x1036,0,0x404);
    local_30.left = 0;
    local_30.top = 0;
    local_30.right = 0;
    local_30.bottom = 0;
    GetClientRect(hWnd,&local_30);
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_78 = 6;
    uStack_70 = (ulonglong)(uint)local_30.right;
    local_68 = L"";
    puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_b8);
    SendMessageW((HWND)*puVar3,0x1061,0,(LPARAM)&local_78);
    GhidraArrFill((void *)&(local_98.pad_0x0), (undefined8)0x0, 8);
    local_98.field_0x8 = 0;
    local_98.field_0x10 = 0;
    GhidraSub((void *)&(local_98.field_0x18), 0, 4) = 0;
    lVar2 = TransferPluginList__Enumerate((TransferPluginList *)&local_98);
    uVar1 = local_98.field_0x8;
    if (-1 < lVar2) {
      local_b8 = local_98.field_0x8;
      for (uVar5 = 0; local_b0 = uVar5, uVar5 < uVar1; uVar5 = uVar5 + 1) {
        p_Var4 = (_GUID *)ATL__CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin__GetAt
                                    (&local_98,uVar5);
        InsertNewItem(self,p_Var4,(int)uVar5,uVar5 == 0);
      }
    }
    ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                *)&local_98);
  }
  UpdateControlState(self);
  ATL__CWindow__CenterWindow((CWindow *)this_00,(HWND__ *)0x0);
  return 1;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__OnOK
// Address: 1800544d8   Size: 340 bytes
// Mangled: ?OnOK@PhotoAcquirePluginsDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoAcquirePluginsDialog__OnOK(unsigned short,unsigned short,struct
   HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquirePluginsDialog__OnOK
          (PhotoAcquirePluginsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  HWND hWnd;
  long lVar1;
  undefined8 *puVar2;
  LRESULT LVar3;
  _GUID *p_Var4;
  LRESULT LVar5;
  ulong uVar6;
  WPARAM wParam;
  undefined1 auStack_78[32];
  CRegKey local_58;
  undefined8 local_40;
  ulong local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  puVar2 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)local_40);
  hWnd = (HWND)*puVar2;
  if (hWnd != (HWND)0x0) {
    LVar3 = SendMessageW(hWnd,0x1004,0,0);
    uVar6 = 0;
    if (0 < (int)LVar3) {
      wParam = 0;
      do {
        p_Var4 = GetItemAt(self,uVar6);
        local_38 = p_Var4->Data1;
        GhidraSub((void *)&(uStack_34), 0, 2) = p_Var4->Data2;
        GhidraSub((void *)&(uStack_34), 2, 2) = p_Var4->Data3;
        uStack_30 = *(undefined4 *)p_Var4->Data4;
        uStack_2c = *(undefined4 *)(p_Var4->Data4 + 4);
        LVar5 = SendMessageW(hWnd,0x102c,wParam,0xf000);
        TransferPlugin__Enable((TransferPlugin *)&local_38,((uint)LVar5 & 0xfffff000) != 0x1000);
        GhidraArrFill((void *)&(local_58.pad_0x0), (undefined8)0x0, 8);
        local_58.field_0x8 = 0;
        local_58.field_0x10 = 0;
        lVar1 = TransferPlugin__OpenRegKey
                          ((TransferPlugin *)&local_38,(HKEY__ *)0xffffffff80000001,0x20006,
                           (RegKey *)&local_58);
        if (-1 < lVar1) {
          ATL__CRegKey__SetDWORDValue(&local_58,(ushort *)L"Sort Position",uVar6);
        }
        ATL__CRegKey__Close(&local_58);
        uVar6 = uVar6 + 1;
        wParam = wParam + 1;
      } while ((int)uVar6 < (int)LVar3);
    }
  }
  EndDialog((HWND)self->field_0x48,1);
  return 0;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__OnSettings
// Address: 180054634   Size: 480 bytes
// Mangled: ?OnSettings@PhotoAcquirePluginsDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoAcquirePluginsDialog__OnSettings(unsigned short,unsigned
   short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquirePluginsDialog__OnSettings
          (PhotoAcquirePluginsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  undefined8 *this_00;
  ushort *puVar1;
  HRESULT HVar2;
  int iVar3;
  undefined8 *puVar4;
  LRESULT LVar5;
  _GUID *p_Var6;
  undefined1 auStackY_78[32];
  longlong local_48;
  longlong *local_40 [3];
  IID local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_78;
  local_40[0] = (longlong *)0x0;
  p_Var6 = (_GUID *)0x0;
  this_00 = &self->field_0x48;
  puVar4 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_48);
  LVar5 = SendMessageW((HWND)*puVar4,0x100c,0xffffffffffffffff,2);
  if (-1 < (int)LVar5) {
    p_Var6 = GetItemAt(self,(int)LVar5);
  }
  local_28.Data1 = p_Var6->Data1;
  local_28.Data2 = p_Var6->Data2;
  local_28.Data3 = p_Var6->Data3;
  GhidraSub((void *)&(local_28.Data4), 0, 4) = *(undefined4 *)p_Var6->Data4;
  GhidraSub((void *)&(local_28.Data4), 4, 4) = *(undefined4 *)(p_Var6->Data4 + 4);
  HVar2 = CoCreateInstance(&local_28,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_00f2dceb_ecb8_4f77_8e47_e7a987c83dd0,local_40);
  if (HVar2 < 0) {
    puVar4 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_28,0x80);
    puVar1 = (ushort *)*puVar4;
    puVar4 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_48,0x7f);
    AcquisitionHelpers__CenteredMessageBox((HWND__ *)*this_00,(ushort *)*puVar4,puVar1,0x40);
    ATL__CStringData__Release((CStringData *)(local_48 + -0x18));
LAB_1800547d7:
    local_48 = CONCAT44(GhidraSub((void *)&(local_28), 4, 4),local_28.Data1);
  }
  else {
    iVar3 = (**(code **)(*local_40[0] + 0x30))(local_40[0],*this_00);
    if (iVar3 != -0x7fffbfff) {
      if (-1 < iVar3) goto LAB_1800547e6;
      puVar4 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_28,0x80);
      puVar1 = (ushort *)*puVar4;
      puVar4 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_48,0x7f);
      AcquisitionHelpers__CenteredMessageBox((HWND__ *)*this_00,(ushort *)*puVar4,puVar1,0x40);
      ATL__CStringData__Release((CStringData *)(local_48 + -0x18));
      goto LAB_1800547d7;
    }
    puVar4 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_48,0x80);
    puVar1 = (ushort *)*puVar4;
    puVar4 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_28,0x7e);
    AcquisitionHelpers__CenteredMessageBox((HWND__ *)*this_00,(ushort *)*puVar4,puVar1,0x40);
    ATL__CStringData__Release((CStringData *)(CONCAT44(GhidraSub((void *)&(local_28), 4, 4),local_28.Data1) + -0x18));
  }
  ATL__CStringData__Release((CStringData *)(local_48 + -0x18));
LAB_1800547e6:
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_40);
  return 0;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__ProcessWindowMessage
// Address: 1800548f0   Size: 365 bytes
// Mangled: ?ProcessWindowMessage@PhotoAcquirePluginsDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoAcquirePluginsDialog__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoAcquirePluginsDialog__ProcessWindowMessage
          (PhotoAcquirePluginsDialog *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  __int64 _Var2;
  undefined1 *this_00;
  undefined4 in_register_00000084;
  short sVar3;
  int *in_stack_ffffffffffffffd8;
  
  sVar3 = (short)param_3;
  if (param_6 != 0) {
    return 0;
  }
  this_00 = self[-1].pad_0x10;
  if (param_2 == 0x110) {
    _Var2 = OnInitDialog((PhotoAcquirePluginsDialog *)this_00,(uint)param_1,
                         CONCAT44(in_register_00000084,param_2),param_3,in_stack_ffffffffffffffd8);
LAB_180054922:
    *param_5 = _Var2;
  }
  else {
    if (param_2 == 0x111) {
      if (sVar3 == 0x440) {
        _Var2 = OnSettings((PhotoAcquirePluginsDialog *)this_00,0x440,(ushort)param_4,
                           (HWND__ *)param_3,in_stack_ffffffffffffffd8);
        goto LAB_180054922;
      }
      if (sVar3 != 2) {
        if (sVar3 == 1) {
          _Var2 = OnOK((PhotoAcquirePluginsDialog *)this_00,2,(ushort)param_4,(HWND__ *)param_3,
                       in_stack_ffffffffffffffd8);
          *param_5 = _Var2;
        }
        else {
          if (sVar3 == 0x442) {
            iVar1 = -1;
          }
          else {
            if (sVar3 != 0x443) goto LAB_180054a25;
            iVar1 = 1;
          }
          MoveSelectedItem((PhotoAcquirePluginsDialog *)this_00,iVar1);
          *param_5 = 0;
        }
        return 1;
      }
      EndDialog((HWND)self->field_0x8,2);
    }
    else {
      if ((param_2 != 0x4e) || (*(longlong *)(param_4 + 8) != 0x43f)) {
LAB_180054a25:
        iVar1 = PhotoAcquireFakeTaskDialog__UserInputDialog__ProcessWindowMessage
                          ((PhotoAcquireFakeTaskDialog__UserInputDialog *)self,param_1,param_2,
                           param_3,param_4,param_5,0);
        return (uint)(iVar1 != 0);
      }
      if (*(int *)(param_4 + 0x10) == -0x67) {
        operator_delete__(*(void **)(param_4 + 0x38),0x10);
      }
      else {
        if (*(int *)(param_4 + 0x10) != -0x65) goto LAB_180054a25;
        if (((*(byte *)(param_4 + 0x28) & 8) != 0) &&
           (((*(uint *)(param_4 + 0x24) ^ *(uint *)(param_4 + 0x20)) & 2) != 0)) {
          UpdateControlState((PhotoAcquirePluginsDialog *)self[-1].pad_0x10);
        }
      }
    }
    *param_5 = 0;
  }
  return 1;
}

// ==========================================================================
// PhotoAcquirePluginsDialog__UpdateControlState
// Address: 180054a64   Size: 438 bytes
// Mangled: ?UpdateControlState@PhotoAcquirePluginsDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoAcquirePluginsDialog__UpdateControlState(void) __ptr64 */

void __thiscall PhotoAcquirePluginsDialog__UpdateControlState(PhotoAcquirePluginsDialog *self)

{
  HWND hWnd;
  int extraout_EAX;
  int extraout_EAX_00;
  undefined8 *puVar1;
  LRESULT LVar2;
  undefined8 *puVar3;
  int iVar4;
  BOOL BVar5;
  undefined8 local_res8;
  
  puVar3 = &self->field_0x48;
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,(int)local_res8);
  hWnd = (HWND)*puVar1;
  LVar2 = SendMessageW(hWnd,0x1004,0,0);
  extraout_EAX = (int)LVar2;
  LVar2 = SendMessageW(hWnd,0x100c,0xffffffffffffffff,2);
  extraout_EAX_00 = (int)LVar2;
  if ((extraout_EAX == 0) || (extraout_EAX_00 < 0)) {
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,(int)local_res8);
    EnableWindow((HWND)*puVar1,0);
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,(int)local_res8);
    EnableWindow((HWND)*puVar1,0);
    puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,(int)local_res8);
    BVar5 = 0;
    goto LAB_180054bf6;
  }
  iVar4 = (int)local_res8;
  if (extraout_EAX == 1) {
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,iVar4);
    BVar5 = 0;
LAB_180054aff:
    EnableWindow((HWND)*puVar1,BVar5);
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,(int)local_res8);
    BVar5 = 0;
  }
  else {
    if (extraout_EAX_00 == 0) {
      puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,iVar4);
      BVar5 = 0;
    }
    else {
      if (extraout_EAX_00 == extraout_EAX + -1) {
        puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,iVar4);
        BVar5 = 1;
        goto LAB_180054aff;
      }
      puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,iVar4);
      BVar5 = 1;
    }
    EnableWindow((HWND)*puVar1,BVar5);
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,(int)local_res8);
    BVar5 = 1;
  }
  EnableWindow((HWND)*puVar1,BVar5);
  puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar3,(int)local_res8);
  BVar5 = 1;
LAB_180054bf6:
  EnableWindow((HWND)*puVar3,BVar5);
  return;
}

