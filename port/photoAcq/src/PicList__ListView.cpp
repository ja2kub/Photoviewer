// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ListView
#include "../compat.h"

// ==========================================================================
// IsGroupExpanded
// Address: 1004efd1   Size: 79 bytes
// Mangled: ?IsGroupExpanded@ListView@PicList@@QBE_NK@Z
// ==========================================================================
/* public: bool __thiscall PicList_ListView_IsGroupExpanded(unsigned long)const  */

bool __thiscall PicList_ListView_IsGroupExpanded(ListView *self,ulong param_1)

{
  GroupInfo *pGVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cec1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 < *(uint *)&self->field_0x68) &&
     (pGVar1 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),param_1), ((byte)(intptr_t)*pGVar1 & 1) != 0)) {
    ExceptionList = local_10;
    return true;
  }
  ExceptionList = local_10;
  return false;
}

// ==========================================================================
// GetClientIndex
// Address: 1004f02b   Size: 101 bytes
// Mangled: ?GetClientIndex@ListView@PicList@@QBEKABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: unsigned long __thiscall PicList_ListView_GetClientIndex(struct
   GroupedDataSetPosition const &)const  */

ulong __thiscall PicList_ListView_GetClientIndex(ListView *self,GroupedDataSetPosition *param_1)

{
  GroupedDataSet *this_00;
  bool bVar1;
  ItemInfo *pIVar2;
  ulong local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cb89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = *(GroupedDataSet **)&self->field_0x60;
  local_14 = 0xffffffff;
  bVar1 = DataStructs_GroupedDataSet_LogicalToPhysical(this_00,param_1,&local_14);
  if (bVar1) {
    local_8 = 0;
    pIVar2 = ATL__CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                           *)((int)&this_00->field_0x20 + 4),local_14);
  }
  else {
    pIVar2 = (ItemInfo *)((int)&this_00->field_0x68 + 4);
  }
  ExceptionList = local_10;
  return *(ulong *)pIVar2;
}

// ==========================================================================
// ProcessWindowMessage
// Address: 100774f0   Size: 1228 bytes
// Mangled: ?ProcessWindowMessage@ListView@PicList@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PicList_ListView_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PicList_ListView_ProcessWindowMessage
          (ListView *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ItemData *pIVar7;
  uint extraout_ECX;
  undefined8 *extraout_ECX_00;
  undefined8 *this_00;
  uint unaff_ESI;
  code *pcVar8;
  uint unaff_EDI;
  ListView *in_stack_ffffffd8;
  undefined8 *in_stack_ffffffdc;
  tagNMHDR *in_stack_ffffffe0;
  ListView **in_stack_ffffffe4;
  ListView *local_c [2];
  
  if (param_6 != 0) {
    return 0;
  }
  local_c[0] = self;
  if (param_2 == 0x3d) {
    in_stack_ffffffe4 = local_c;
    local_c[0] = (ListView *)0x1;
    in_stack_ffffffd8 = self;
    in_stack_ffffffdc = (undefined8 *)param_3;
    in_stack_ffffffe0 = (tagNMHDR *)param_4;
    lVar4 = UIBase__AccPrivate__WindowRoot_PicList_ListView__OnGetObject
                      ((WindowRoot_PicList_ListView *)&self->field_0x48,(uint)self,param_3,param_4
                       ,(int *)in_stack_ffffffe4);
    *param_5 = lVar4;
    if (local_c[0] != (ListView *)0x0) {
      return 1;
    }
  }
  *param_5 = 0;
  if (param_2 == 1) {
    *(undefined1 *)((int)&self->field_0x28 + 5) = 0;
  }
  else if (param_2 == 2) {
    *(undefined2 *)((int)&self->field_0x28 + 4) = 0x100;
  }
  else if (param_2 == 7) {
    in_stack_ffffffe4 = *(ListView ***)((int)&self->field_0x30 + 4);
    in_stack_ffffffe0 = *(tagNMHDR **)&self->field_0x30;
    in_stack_ffffffdc = (undefined8 *)0x1007757e;
    UIBase_InvisibleCaretSetter_SetMyCaretPosition
              ((InvisibleCaretSetter *)((int)&self->field_0x20 + 4),(int)in_stack_ffffffe0,
               (int)in_stack_ffffffe4);
  }
  else if ((param_2 == 8) && (*(char *)((int)&self->field_0x28 + 4) != '\0')) {
    puVar1 = *(undefined4 **)&self->field_0x28;
    *(undefined1 *)((int)&self->field_0x28 + 4) = 0;
    in_stack_ffffffe0 = (tagNMHDR *)0x10077568;
    ShowCaret((HWND)*puVar1);
    in_stack_ffffffe4 = (ListView **)0x1007756e;
    DestroyCaret();
  }
  *param_5 = 0;
  this_00 = &self->field_0x38;
  if (param_2 == 0x200) {
    UIBase_WantWmMouseLeave_TrackMouseEventLeave((WantWmMouseLeave *)this_00);
    this_00 = extraout_ECX_00;
LAB_100779a8:
    lVar4 = OnMouseMove(self,(uint)this_00,param_3,param_4,(int *)this_00);
LAB_100775d1:
    *param_5 = lVar4;
    return 1;
  }
  if (param_2 == 0x2a3) {
    *(undefined1 *)&self->field_0x40 = 0;
LAB_10077870:
    UpdateHotness(self,(tagPOINT)0x1,true,true);
    EndToolTip(self);
  }
  else {
    if (param_2 == 0x55) {
      *param_5 = 2;
      return 1;
    }
    if (param_2 == 1) {
      lVar4 = OnCreate(self,(uint)in_stack_ffffffd8,(uint)in_stack_ffffffdc,(long)in_stack_ffffffe0,
                       (int *)in_stack_ffffffe4);
      goto LAB_100775d1;
    }
    if (param_2 == 2) {
      lVar4 = OnDestroy(self,(uint)in_stack_ffffffd8,(uint)in_stack_ffffffdc,(long)in_stack_ffffffe0
                        ,(int *)in_stack_ffffffe4);
      goto LAB_100775d1;
    }
    if (param_2 == 0x87) {
      lVar4 = OnGetDlgCode(self,(uint)this_00,(uint)this_00,param_4,(int *)this_00);
      goto LAB_100775d1;
    }
    if (param_2 == 0x14) {
      *param_5 = 1;
      return 1;
    }
    if (param_2 == 0xf) {
      lVar4 = OnPaint(self,(uint)in_stack_ffffffd8,(uint)in_stack_ffffffdc,(long)in_stack_ffffffe0,
                      (int *)in_stack_ffffffe4);
      goto LAB_100775d1;
    }
    if (param_2 == 0x318) {
      lVar4 = OnPrintClient(self,(uint)this_00,param_3,param_4,(int *)this_00);
      goto LAB_100775d1;
    }
    if (param_2 == 0xb) {
      *(bool *)((int)&self->field_0x120 + 4) = param_3 != 0;
      goto LAB_10077645;
    }
    if (param_2 == 5) {
      EndToolTip(self);
      lVar4 = HrDoLayoutAndMaintainScrollPos(self);
      if (lVar4 == 0) {
        EnsureValidFocus(self,0,false);
      }
      goto LAB_10077673;
    }
    if (param_2 == 0x114) {
      lVar4 = OnHScroll(self,(uint)this_00,param_3,(long)this_00,(int *)this_00);
      goto LAB_100775d1;
    }
    if (param_2 == 0x115) {
      lVar4 = OnVScroll(self,(uint)this_00,param_3,(long)this_00,(int *)this_00);
      goto LAB_100775d1;
    }
    if (param_2 == 0x100) {
      local_c[0] = (ListView *)0x1;
      lVar4 = OnKeyDown(self,(uint)this_00,param_3,param_4,(int *)local_c);
      goto LAB_100778c1;
    }
    if (param_2 == 0x102) {
      if ((*(char *)((int)&self->field_0x88 + 4) != '\0') ||
         (pIVar7 = *(ItemData **)&self->field_0x88, pIVar7 == (ItemData *)0x0)) goto LAB_10077645;
      pcVar8 = *(code **)(*(int *)pIVar7 + 0xc);
    }
    else {
      if (param_2 == 0x101) {
        local_c[0] = (ListView *)0x1;
        lVar4 = OnKeyUp(self,(uint)this_00,param_3,param_4,(int *)local_c);
        goto LAB_100778c1;
      }
      if (param_2 == 0x104) {
        pIVar7 = *(ItemData **)&self->field_0x88;
        if (pIVar7 == (ItemData *)0x0) goto LAB_10077645;
        pcVar8 = *(code **)(*(int *)pIVar7 + 0x14);
      }
      else if (param_2 == 0x106) {
        pIVar7 = *(ItemData **)&self->field_0x88;
        if (pIVar7 == (ItemData *)0x0) goto LAB_10077645;
        pcVar8 = *(code **)(*(int *)pIVar7 + 0x18);
      }
      else {
        if (param_2 != 0x105) {
          if (param_2 == 0x20a) {
            if ((param_3 & 0xc) == 0) {
              uVar5 = PageUpDownScrollDelta(self);
              iVar6 = UIBase_CalcMouseWheelDelta(uVar5,extraout_ECX,unaff_EDI,unaff_ESI);
              AnimateToScrollPosHelper(self,0,true,-iVar6,true,true);
              goto LAB_10077673;
            }
            goto LAB_10077645;
          }
          if (param_2 == 0x201) {
            lVar4 = OnLButtonDown(self,(uint)this_00,param_3,param_4,(int *)this_00);
            goto LAB_100775d1;
          }
          if (param_2 == 0x202) {
            DoMouseUp(self,false,param_4);
            goto LAB_10077673;
          }
          if (param_2 == 0x204) {
            lVar4 = OnRButtonDown(self,(uint)this_00,param_3,param_4,(int *)this_00);
            goto LAB_100775d1;
          }
          if (param_2 == 0x205) {
            DoMouseUp(self,true,param_4);
            goto LAB_10077645;
          }
          if (param_2 == 0x203) {
            lVar4 = OnLButtonDblClk(self,(uint)this_00,(uint)this_00,param_4,(int *)this_00);
            goto LAB_100775d1;
          }
          if (param_2 == 0x200) goto LAB_100779a8;
          if (param_2 != 0x2a3) {
            if (param_2 == 0x20) {
              local_c[0] = (ListView *)0x1;
              lVar4 = OnSetCursor(self,(uint)in_stack_ffffffd8,(uint)in_stack_ffffffdc,
                                  (long)in_stack_ffffffe0,(int *)local_c);
LAB_100778c1:
              *param_5 = lVar4;
              if (local_c[0] == (ListView *)0x0) {
                return 0;
              }
              return 1;
            }
            if (param_2 == 0x113) {
              local_c[0] = (ListView *)0x1;
              lVar4 = OnTimer(self,(uint)this_00,param_3,(long)this_00,(int *)local_c);
              goto LAB_100778c1;
            }
            if (param_2 != 7) {
              if (param_2 == 8) {
                lVar4 = OnKillFocus(self,(uint)in_stack_ffffffd8,(uint)in_stack_ffffffdc,
                                    (long)in_stack_ffffffe0,(int *)in_stack_ffffffe4);
              }
              else {
                if (param_2 == 0x215) {
                  CancelSelectyRectIfAny(self);
                  goto LAB_10077673;
                }
                if (param_2 != 0x4e) {
                  return 0;
                }
                if (*(int *)(param_4 + 8) == -0x212) {
                  lVar4 = OnTTNGetDispInfo(self,(int)this_00,(tagNMHDR *)param_4,(int *)this_00);
                }
                else {
                  if (*(int *)(param_4 + 8) == -0xc) {
                    local_c[0] = (ListView *)0x1;
                    in_stack_ffffffe4 = local_c;
                    in_stack_ffffffe0 = (tagNMHDR *)param_4;
                    lVar4 = OnCustomDraw(self,(int)this_00,(tagNMHDR *)param_4,
                                         (int *)in_stack_ffffffe4);
                    *param_5 = lVar4;
                    in_stack_ffffffdc = this_00;
                    if (local_c[0] != (ListView *)0x0) {
                      return 1;
                    }
                  }
                  if (*(int *)(param_4 + 8) != -0x209) {
                    return 0;
                  }
                  lVar4 = OnTooltipShow(self,(int)in_stack_ffffffdc,in_stack_ffffffe0,
                                        (int *)in_stack_ffffffe4);
                }
              }
              goto LAB_100775d1;
            }
            UpdateCaretPos(self);
            bVar3 = EnsureValidFocus(self,0,false);
            if (bVar3) {
              InvalidateFocusedElement(self,(ListViewFocusedElement *)((int)&self->field_0x90 + 4));
              NotifyWinEventFocus(self);
            }
            InvalidateItems(self,(IntSet *)&self->field_0xa8);
            goto LAB_10077673;
          }
          goto LAB_10077870;
        }
        pIVar7 = *(ItemData **)&self->field_0x88;
        if (pIVar7 == (ItemData *)0x0) goto LAB_10077645;
        pcVar8 = *(code **)(*(int *)pIVar7 + 0x1c);
      }
    }
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_3);
    cVar2 = (*pcVar8)(pIVar7,param_3,param_4);
    if (cVar2 == '\0') {
LAB_10077645:
      *param_5 = 0;
      return 0;
    }
  }
LAB_10077673:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// GetFirstOccurance
// Address: 100779e3   Size: 91 bytes
// Mangled: ?GetFirstOccurance@ListView@PicList@@QBE_NKAAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __thiscall PicList_ListView_GetFirstOccurance(unsigned long,struct
   GroupedDataSetPosition &)const  */

bool __thiscall__PicList_ListView_GetFirstOccurance(ListView *self,ulong param_1,GroupedDataSetPosition *param_2)

{
  GroupedDataSet *this_00;
  bool bVar1;
  ListView *pLVar2;
  ListView *local_8;
  
  this_00 = *(GroupedDataSet **)&self->field_0x60;
  local_8 = self;
  bVar1 = DataStructs_GroupedDataSet_GetOccuranceFromClientIndex(this_00,param_1,param_2);
  if ((bVar1) && (bVar1 = DataStructs_GroupedDataSet_IsValidPosition(this_00,param_2), bVar1)) {
    local_8 = *(ListView **)param_2;
    pLVar2 = local_8;
    while ((bVar1 = DataStructs_GroupedDataSet_GetNextOccurance
                              (this_00,(GroupedDataSetPosition *)&local_8), bVar1 &&
           (local_8 != (ListView *)*(uint *)param_2))) {
      if (local_8 < pLVar2) {
        pLVar2 = local_8;
      }
    }
    *(ListView **)param_2 = pLVar2;
    return true;
  }
  return false;
}

// ==========================================================================
// ClearHotness
// Address: 10077a44   Size: 28 bytes
// Mangled: ?ClearHotness@ListView@PicList@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_ClearHotness(bool) */

void __thiscall PicList_ListView_ClearHotness(ListView *self,bool param_1)

{
  tagPOINT tVar1;
  undefined3 in_stack_00000005;
  
  tVar1.y = 0;
  tVar1.x = _param_1;
  UpdateHotness(self,tVar1,true,true);
  return;
}

// ==========================================================================
// UpdateHotnessAtCursorPos
// Address: 10077a66   Size: 63 bytes
// Mangled: ?UpdateHotnessAtCursorPos@ListView@PicList@@AAEX_N0@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_UpdateHotnessAtCursorPos(bool,bool) */

void __thiscall__PicList_ListView_UpdateHotnessAtCursorPos(ListView *self,bool param_1,bool param_2)

{
  tagPOINT tVar1;
  HWND__ *unaff_ESI;
  undefined3 in_stack_00000005;
  undefined3 in_stack_00000009;
  tagPOINT *in_stack_ffffffec;
  
  UIBase_GetMessagePosClient(unaff_ESI,in_stack_ffffffec);
  tVar1.y = _param_2;
  tVar1.x = _param_1;
  UpdateHotness(self,tVar1,false,false);
  return;
}

// ==========================================================================
// NotifyWinEventFocus
// Address: 10077aab   Size: 85 bytes
// Mangled: ?NotifyWinEventFocus@ListView@PicList@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicList_ListView_NotifyWinEventFocus(void) */

void __thiscall PicList_ListView_NotifyWinEventFocus(ListView *self)

{
  ListViewFocusedElement *pLVar1;
  bool bVar2;
  ulong uVar3;
  
  pLVar1 = (ListViewFocusedElement *)((int)&self->field_0x90 + 4);
  bVar2 = IsValidFocusedElement(self,pLVar1);
  if (bVar2) {
    if ((*pLVar1 == (ListViewFocusedElement)0x0) || (*(char *)((int)&self->field_0x90 + 5) != '\0'))
    {
      uVar3 = AccessibleIndexFromGroupID(self,*(undefined4 *)&self->field_0x98,0);
    }
    else {
      uVar3 = AccessibleIndexFromItemID(self,(GroupedDataSetPosition *)((int)&self->field_0x98 + 4))
      ;
    }
    NotifyWinEvent(0x8005,*(HWND *)(self->pad_0x0 + 4),-4,uVar3 + 1);
  }
  return;
}

// ==========================================================================
// ListView
// Address: 10077efa   Size: 852 bytes
// Mangled: ??0ListView@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList_ListView_ListView(void) */

ListView * __thiscall PicList_ListView_ListView(ListView *self)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  *(code **)&self->field_0x20 = DefWindowProcW_exref;
  puVar2 = (undefined4 *)(self->pad_0x0 + 4);
  *puVar2 = 0;
  *(undefined4 *)(self->pad_0x0 + 0x14) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup((undefined1 *)((int)&self->field_0x48 + 4),&local_14,0);
  *(undefined4 **)&self->field_0x28 = puVar2;
  *(undefined2 *)((int)&self->field_0x28 + 4) = 0x100;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 **)((int)&self->field_0x38 + 4) = puVar2;
  *(undefined1 *)&self->field_0x40 = 0;
  *(undefined1 *)&self->field_0x50 = 1;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 5;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined ***)self->pad_0x0 =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_
  ;
  *(undefined ***)((int)&self->field_0x20 + 4) = &GhidraVftable_vftable_for_UIBase__InvisibleCaretSetter__;
  *(undefined ***)&self->field_0x38 = &GhidraVftable_vftable_for_UIBase__WantWmMouseLeave__;
  *(undefined ***)((int)&self->field_0x40 + 4) = &_vftable_;
  Base__PtrRef_DataStructs_GroupedDataSet__PtrRef_DataStructs_GroupedDataSet
            ((PtrRef_DataStructs_GroupedDataSet *)&self->field_0x60,
             (IGroupedDataSetNotify *)&g_PicListViewDataSetNil);
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined2 *)((int)&self->field_0x70 + 4) = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  *(undefined2 *)((int)&self->field_0x88 + 4) = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0xffffffff;
  *(undefined2 *)((int)&self->field_0x90 + 4) = 0;
  *(undefined4 *)&self->field_0x98 = 0xffffffff;
  *(undefined4 *)&self->field_0xa0 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  *(undefined4 *)((int)&self->field_0xa8 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xb0 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0xb0 + 4) = 0;
  *(undefined4 *)&self->field_0xb8 = 0;
  *(undefined4 *)((int)&self->field_0xb8 + 4) = 0;
  *(undefined1 *)&self->field_0xc0 = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  *(undefined2 *)((int)&self->field_0xc8 + 4) = 0;
  *(undefined1 *)((int)&self->field_0xc8 + 6) = 0;
  *(undefined4 *)((int)&self->field_0xf0 + 4) = 0;
  *(undefined4 *)&self->field_0x108 = 0;
  *(uint *)&self->field_0xd0 = *(uint *)&self->field_0xd0 | 3;
  *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
  *(undefined4 *)&self->field_0xd8 = 0;
  *(undefined4 *)((int)&self->field_0xd8 + 4) = 0;
  *(undefined4 *)&self->field_0xe0 = 0;
  *(undefined4 *)((int)&self->field_0xe0 + 4) = 0;
  *(undefined4 *)&self->field_0xe8 = 0;
  *(undefined4 *)((int)&self->field_0xe8 + 4) = 0;
  *(undefined4 *)&self->field_0xf0 = 0;
  *(undefined4 *)&self->field_0xf8 = 0;
  *(undefined4 *)((int)&self->field_0xf8 + 4) = 0;
  *(undefined4 *)&self->field_0x100 = 0;
  *(undefined4 *)((int)&self->field_0x100 + 4) = 0;
  *(undefined4 *)&self->field_0x110 = 0;
  *(undefined4 *)((int)&self->field_0x110 + 4) = 0;
  *(undefined4 *)&self->field_0x118 = 0;
  *(undefined4 *)((int)&self->field_0x118 + 4) = 0;
  *(undefined4 *)&self->field_0x120 = 0;
  *(undefined4 *)&self->field_0x148 = 0;
  *(undefined4 *)((int)&self->field_0x130 + 4) = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x148 + 4) = 0xffffffff;
  *(undefined1 *)((int)&self->field_0x120 + 6) = 0;
  *(undefined1 *)&self->field_0x130 = 0;
  *(undefined4 *)&self->field_0x138 = 0;
  *(undefined2 *)((int)&self->field_0x138 + 4) = 0;
  *(undefined2 *)((int)&self->field_0x120 + 4) = 1;
  *(undefined4 *)&self->field_0x150 = 0;
  *(undefined4 *)((int)&self->field_0x150 + 4) = 0;
  *(undefined4 *)&self->field_0x158 = 0;
  *(undefined4 *)((int)&self->field_0x158 + 4) = 0;
  *(undefined4 *)&self->field_0x160 = 0;
  *(undefined4 *)((int)&self->field_0x160 + 4) = 0;
  *(undefined4 *)&self->field_0x168 = 0;
  *(undefined4 *)((int)&self->field_0x168 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x190 + 4) = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x188 + 4) = 0x3fff;
  *(undefined4 *)&self->field_0x190 = 0x3fff;
  *(undefined4 *)&self->field_0x170 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x170 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x178 = 0xffffffff;
  *(undefined4 *)&self->field_0x198 = 0;
  *(undefined4 *)((int)&self->field_0x198 + 4) = 0;
  *(undefined4 *)&self->field_0x1a0 = 0;
  *(undefined4 *)((int)&self->field_0x1a0 + 4) = 0;
  *(undefined2 *)&self->field_0x1a8 = 0;
  *(undefined1 *)((int)&self->field_0x1a8 + 2) = 0;
  *(undefined4 *)((int)&self->field_0x1e8 + 4) = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x1a8 + 4) = 3;
  *(undefined4 *)&self->field_0x1b0 = 3;
  *(undefined4 *)((int)&self->field_0x1b0 + 4) = 3;
  *(undefined4 *)&self->field_0x1b8 = 3;
  *(undefined4 *)((int)&self->field_0x1b8 + 4) = 3;
  *(undefined4 *)&self->field_0x1e8 = 0;
  *(undefined4 *)&self->field_0x1d8 = 1;
  *(undefined4 *)((int)&self->field_0x1d8 + 4) = 1;
  *(undefined4 *)&self->field_0x1f0 = 0;
  *(undefined4 *)((int)&self->field_0x1f0 + 4) = 0;
  *(undefined4 *)&self->field_0x1f8 = 0;
  *(undefined4 *)((int)&self->field_0x1f8 + 4) = 0;
  *(undefined4 *)&self->field_0x200 = 0;
  *(undefined4 *)((int)&self->field_0x200 + 4) = 0;
  *(undefined4 *)&self->field_0x208 = 0;
  *(undefined4 *)((int)&self->field_0x208 + 4) = 0;
  *(undefined4 *)&self->field_0x210 = 0;
  *(undefined4 *)((int)&self->field_0x220 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x228 = 0;
  *(undefined4 *)((int)&self->field_0x238 + 4) = 0;
  *(undefined1 *)&self->field_0x1240 = 0;
  *(undefined4 *)((int)&self->field_0x1240 + 4) = 0;
  *(undefined4 *)&self->field_0x1248 = 200;
  *(undefined4 *)((int)&self->field_0x1248 + 4) = 0;
  *(undefined4 *)&self->field_0x1250 = 0;
  *(undefined2 *)((int)&self->field_0x1250 + 4) = 0;
  puVar2 = (undefined4 *)((int)&self->field_0x108 + 4);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)&self->field_0x128 = 0;
  *(undefined4 *)((int)&self->field_0x128 + 4) = 0;
  ClearMouseDownInfo(self);
  *(undefined4 *)((int)&self->field_0x178 + 4) = 0;
  *(undefined4 *)&self->field_0x180 = 0;
  *(undefined4 *)((int)&self->field_0x180 + 4) = 0;
  *(undefined4 *)&self->field_0x188 = 0;
  *(undefined4 *)&self->field_0x1c8 = 0;
  *(undefined4 *)&self->field_0x1c0 = 1;
  *(undefined4 *)((int)&self->field_0x1c0 + 4) = 1;
  *(undefined4 *)&self->field_0x1d0 = 1;
  *(undefined4 *)((int)&self->field_0x1d0 + 4) = 1;
  *(undefined4 *)((int)&self->field_0x1c8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x210 + 4) = 0;
  *(undefined4 *)&self->field_0x218 = 0;
  *(undefined4 *)((int)&self->field_0x218 + 4) = 0;
  *(undefined4 *)&self->field_0x220 = 0;
  *(undefined4 *)&self->field_0x1e0 = 0;
  *(undefined4 *)((int)&self->field_0x1e0 + 4) = 0;
  *(undefined2 *)&self->field_0x240 = 0;
  *(undefined4 *)((int)&self->field_0x228 + 4) = 0;
  *(undefined4 *)&self->field_0x230 = 0;
  *(undefined4 *)((int)&self->field_0x230 + 4) = 0;
  *(undefined4 *)&self->field_0x238 = 0;
  *(undefined4 *)&self->field_0x1258 = 0;
  *(undefined4 *)((int)&self->field_0x1258 + 4) = 0;
  return self;
}

// ==========================================================================
// PicList__ListView__GhidraQ_scalar_deleting_destructor
// Address: 10078260   Size: 39 bytes
// Mangled: ??_GListView@PicList@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PicList__ListView__GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall PicList__ListView___scalar_deleting_destructor_(ListView *self,uint param_1)

{
  dtor_ListView(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1260);
  }
  return self;
}

// ==========================================================================
// PicList__ListView__dtor_ListView
// Address: 1007828d   Size: 325 bytes
// Mangled: ??1ListView@PicList@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PicList__ListView__dtor_ListView(void) */

void __thiscall PicList__ListView__dtor_ListView(ListView *self)

{
  undefined8 *this_00;
  int iVar1;
  ListViewInternalDataSetNotify *this_01;
  undefined4 uVar2;
  BOOL BVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = &self->field_0x198;
  *(undefined ***)self->pad_0x0 =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_
  ;
  iVar1 = *(int *)this_00;
  *(undefined ***)((int)&self->field_0x20 + 4) = &GhidraVftable_vftable_for_UIBase__InvisibleCaretSetter__;
  *(undefined ***)&self->field_0x38 = &GhidraVftable_vftable_for_UIBase__WantWmMouseLeave__;
  *(undefined ***)((int)&self->field_0x40 + 4) = &_vftable_;
  if (iVar1 != 0) {
    if (*(ListViewDataSetGlobal **)&self->field_0x60 != &g_PicListViewDataSetNil) {
      Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__HrUnadvise
                ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)
                 ((int)&(*(ListViewDataSetGlobal **)&self->field_0x60)->field_0x8 + 4),
                 *(IGroupedDataSetNotify **)this_00);
    }
    this_01 = *(ListViewInternalDataSetNotify **)this_00;
    PicListPrivate_ListViewInternalDataSetNotify_Reset(this_01);
    *(undefined4 *)(this_01->pad_0x0 + 0xc) = 0;
  }
  BVar3 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if (BVar3 != 0) {
    DestroyWindow(*(HWND *)(self->pad_0x0 + 4));
  }
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)((int)&self->field_0x1248 + 4));
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)((int)&self->field_0x1240 + 4));
  WTL__CBitmapT_1__dtor_CBitmapT_1((CBitmapT_1 *)&self->field_0x210);
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)((int)&self->field_0x1a0 + 4));
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)&self->field_0x1a0);
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)((int)&self->field_0x198 + 4));
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)this_00);
  BasePrivate__Delete(*(void **)&self->field_0xb8);
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)&self->field_0x88);
  ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__dtor_CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify((CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
              *)&self->field_0x78);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__dtor_CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData((CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
              *)((int)&self->field_0x60 + 4));
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)&self->field_0x60);
  uVar2 = *(undefined4 *)((int)&self->field_0x48 + 4);
  *(undefined ***)&self->field_0x38 = &_vftable_;
  *(undefined ***)((int)&self->field_0x20 + 4) = &_vftable_;
  GdiplusShutdown(uVar2);
  UIBase__AccPrivate__WindowRoot_PicList_ListView__dtor_WindowRoot_PicList_ListView
            ((WindowRoot_PicList_ListView *)&self->field_0x48);
  local_8 = 0;
  if (*(int *)(self->pad_0x0 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(self->pad_0x0 + 0x14));
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PicList__ListView__HrSetDataSet
// Address: 100783dd   Size: 528 bytes
// Mangled: ?HrSetDataSet@ListView@PicList@@QAEJPAVGroupedDataSet@DataStructs@@_N1@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: long __thiscall PicList_ListView_HrSetDataSet(class GroupedDataSet
   *,bool,bool) */

long __thiscall__PicList_ListView_HrSetDataSet(ListView *self,GroupedDataSet *param_1,bool param_2,bool param_3)

{
  int *piVar1;
  char cVar2;
  code *pcVar3;
  bool bVar4;
  long lVar5;
  HitTestResult *pHVar6;
  BOOL BVar7;
  char cVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  uint in_stack_ffffff78;
  ItemData *local_58;
  ListView *local_54;
  char *local_50;
  ListView *local_4c;
  CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
  *local_48;
  char local_41;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x68;
  local_8 = 0x100783e9;
  local_58 = *(ItemData **)&self->field_0x60;
  local_41 = '\x01';
  local_54 = self;
  if (local_58 != (ItemData *)0x0) {
    pcVar3 = (code *)**(undefined4 **)local_58;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_58,in_stack_ffffff78);
    (*pcVar3)();
  }
  local_8 = 0;
  local_50 = (char *)((int)&self->field_0x1a8 + 2);
  cVar2 = *local_50;
  if ((cVar2 == '\0') && (param_1 == (GroupedDataSet *)0x0)) {
    cVar8 = '\0';
  }
  else {
    cVar8 = '\x01';
  }
  *local_50 = cVar8;
  local_4c = (ListView *)CONCAT31(GhidraSub(&(local_4c), 1, 3),cVar2);
  InternalEmpty(self,true,true,param_1 == (GroupedDataSet *)0x0);
  Base__SaveValue_bool__dtor_SaveValue_bool((SaveValue_bool *)&local_50);
  if (param_1 != (GroupedDataSet *)0x0) {
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    EnsureDataSetNotifyCreated(self);
    local_48 = (CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                *)((int)&self->field_0x60 + 4);
    local_8 = 3;
    bVar4 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__SetCount(local_48,*(uint *)&param_1->field_0x48,extraout_ECX);
    local_8 = 0;
    if (bVar4) {
      lVar5 = Base__AdviseImpl_PicList_IListViewNotify__HrAdvise
                        ((AdviseImpl_PicList_IListViewNotify *)((int)&param_1->field_0x8 + 4),
                         *(IListViewNotify **)&self->field_0x198);
      if (-1 < lVar5) {
        Base__PtrRef_DataStructs_GroupedDataSet__operator_assign((PtrRef_DataStructs_GroupedDataSet *)&self->field_0x60,param_1);
        *(int *)&self->field_0xc8 = *(int *)&self->field_0xc8 + 1;
        piVar1 = (int *)((int)&self->field_0xb8 + 4);
        *piVar1 = *piVar1 + 1;
        *(undefined1 *)&self->field_0xc0 = 0;
        local_4c = self;
        UpdateSelectionData(self);
        *(undefined1 *)&self->field_0x1a8 = 1;
        local_40 = 0;
        local_3c = 0xffffffff;
        local_38 = 0;
        local_48 = (CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                    *)0xffffffff;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        local_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        bVar4 = GetFirstOccurance(self,*(ulong *)&self->field_0x178,
                                  (GroupedDataSetPosition *)&local_48);
        if (bVar4) {
          local_40 = 3;
          local_3c = local_48;
          local_38 = *(undefined4 *)((int)&self->field_0x178 + 4);
          uStack_34 = *(undefined4 *)&self->field_0x180;
          uStack_30 = *(undefined4 *)((int)&self->field_0x180 + 4);
          uStack_2c = *(undefined4 *)&self->field_0x188;
        }
        else {
          local_41 = '\0';
        }
        pHVar6 = (HitTestResult *)&local_40;
        if (local_41 == '\0') {
          pHVar6 = (HitTestResult *)0x0;
        }
        HrDoLayout(self,pHVar6);
        BVar7 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
        if (BVar7 != 0) {
          if (local_41 == '\0') {
            SetScrollPosHelper(self,0,false,0,false,true);
          }
          local_48 = (CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                      *)0xffffffff;
          bVar4 = GetFirstOccurance(self,*(ulong *)((int)&self->field_0x170 + 4),
                                    (GroupedDataSetPosition *)&local_48);
          if (bVar4) {
            SetItemFocus(self,(GroupedDataSetPosition *)&local_48,0,false);
          }
          else {
            ApplyDefaultFocus(self,0,false);
          }
        }
        *(undefined4 *)((int)&self->field_0x170 + 4) = 0xffffffff;
        *(undefined4 *)&self->field_0x178 = 0xffffffff;
        *(undefined4 *)((int)&self->field_0x178 + 4) = 0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),9);
        *(undefined4 *)&self->field_0x180 = 0;
        *(undefined4 *)((int)&self->field_0x180 + 4) = 0;
        *(undefined4 *)&self->field_0x188 = 0;
        pcVar3 = *(code **)(*(int *)*(ItemData **)&self->field_0x198 + 0x24);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x198,in_stack_ffffff78);
        (*pcVar3)();
        lVar5 = FUN_100785ef();
        return lVar5;
      }
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
      ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__SetCount(local_48,0,extraout_ECX_00);
    }
  }
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)&local_58);
  lVar5 = __EH_epilog3_catch_GS();
  return lVar5;
}

// ==========================================================================
// DrawExpandCollapseGroupAnimationBitmaps
// Address: 10078653   Size: 442 bytes
// Mangled: ?DrawExpandCollapseGroupAnimationBitmaps@ListView@PicList@@AAEXPAVBitmap@Gdiplus@@0K_NHH1@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_DrawExpandCollapseGroupAnimationBitmaps(class
   Bitmap *,class Bitmap *,unsigned long,bool,int,int,bool) */

void __thiscall
PicList_ListView_DrawExpandCollapseGroupAnimationBitmaps
          (ListView *self,Bitmap *param_1,Bitmap *param_2,ulong param_3,bool param_4,int param_5,
          int param_6,bool param_7)

{
  CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
  *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  GroupInfo *pGVar4;
  ulong uVar5;
  int iVar6;
  GroupInfo *pGVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong extraout_ECX;
  ulong extraout_ECX_00;
  int iVar11;
  tagRECT local_38;
  tagRECT local_28;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10094ca0;
  local_10 = ExceptionList;
  local_18 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_3 < *(uint *)&self->field_0x68) {
    this_00 = (CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
               *)((int)&self->field_0x60 + 4);
    pGVar4 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index(this_00,param_3);
    uVar9 = *(uint *)&self->field_0x68;
    iVar6 = *(int *)(pGVar4 + 8);
    if (param_1 != (Bitmap *)0x0) {
      iVar11 = *(int *)((int)&self->field_0x1c8 + 4);
      iVar1 = *(int *)(pGVar4 + 0xc);
      iVar2 = *(int *)((int)&self->field_0x1c0 + 4);
      uVar5 = CalcRowCountForGroup(self,param_3,*(ulong *)((int)&self->field_0x1d8 + 4));
      iVar10 = iVar6 - *(int *)(pGVar4 + 8);
      *(uint *)pGVar4 = *(uint *)pGVar4 | 1;
      iVar3 = *(int *)(pGVar4 + 0xc);
      *(int *)(pGVar4 + 8) = iVar6;
      iVar6 = uVar5 * (iVar11 + iVar2) + iVar1;
      *(int *)(pGVar4 + 0xc) = iVar1;
      iVar11 = iVar6 - *(int *)(pGVar4 + 0x10);
      *(int *)(pGVar4 + 0x10) = iVar6;
      uVar8 = param_3;
      while (uVar8 = uVar8 + 1, uVar8 < uVar9) {
        pGVar7 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index(this_00,uVar8);
        *(int *)(pGVar7 + 4) = *(int *)(pGVar7 + 4) + iVar11 + iVar10;
      }
      local_28.left = 0;
      local_28.top = param_5;
      local_28.right = Gdiplus_Image_GetWidth((Image *)param_1);
      uVar8 = Gdiplus_Image_GetHeight((Image *)param_1);
      local_28.bottom = uVar8 + param_5;
      PaintClient(self,param_1,extraout_ECX,&local_28,extraout_ECX,-param_5,param_7);
      *(int *)(pGVar4 + 8) = *(int *)(pGVar4 + 8) - iVar10;
      *(int *)(pGVar4 + 0xc) = *(int *)(pGVar4 + 0xc) - (iVar1 - iVar3);
      *(int *)(pGVar4 + 0x10) = *(int *)(pGVar4 + 0x10) - iVar11;
      *(uint *)pGVar4 = *(uint *)pGVar4 & 0xfffffffe | (uint)param_4;
      while (param_3 = param_3 + 1, param_3 < uVar9) {
        pGVar4 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index(this_00,param_3);
        *(int *)(pGVar4 + 4) = *(int *)(pGVar4 + 4) - (iVar11 + iVar10);
      }
    }
    if (param_2 != (Bitmap *)0x0) {
      local_38.left = 0;
      local_38.top = param_6;
      local_38.right = Gdiplus_Image_GetWidth((Image *)param_2);
      uVar9 = Gdiplus_Image_GetHeight((Image *)param_2);
      local_38.bottom = uVar9 + param_6;
      PaintClient(self,param_2,extraout_ECX_00,&local_38,extraout_ECX_00,-param_6,param_7);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// AnimateExpandCollapseGroupBitmaps
// Address: 10078818   Size: 740 bytes
// Mangled: ?AnimateExpandCollapseGroupBitmaps@ListView@PicList@@AAEXAAVGraphics@Gdiplus@@PAVBitmap@4@1HHHHH@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_AnimateExpandCollapseGroupBitmaps(class
   Graphics &,class Bitmap *,class Bitmap *,int,int,int,int,int) */

void __thiscall
PicList_ListView_AnimateExpandCollapseGroupBitmaps
          (ListView *self,Graphics *param_1,Bitmap *param_2,Bitmap *param_3,int param_4,int param_5,
          int param_6,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  CachedBitmap *pCVar3;
  Bitmap *pBVar4;
  BOOL BVar5;
  Status SVar6;
  int iVar7;
  GdiException *pExceptionObject;
  int iVar8;
  ulong unaff_EDI;
  longlong lVar9;
  undefined1 auStack_e2 [14];
  Stopwatch local_d4;
  GdiException local_b4 [16];
  GdiException local_a4 [16];
  GdiException local_94 [16];
  GdiException local_84 [16];
  GdiException local_74 [16];
  GdiException local_64 [16];
  undefined4 local_54;
  undefined4 local_50;
  LONG local_4c;
  Bitmap *local_48;
  int local_44;
  int local_40;
  int local_3c;
  CachedBitmap *local_38;
  CachedBitmap *local_34;
  CachedBitmap *local_30;
  Bitmap *local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094ce2;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_64 + 0x60);
  local_14 = auStack_e2 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  local_2c = param_2;
  local_30 = (CachedBitmap *)param_3;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = uVar2;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_28);
  pCVar3 = (CachedBitmap *)(((int)(param_8 + (param_8 >> 0x1f & 3U)) >> 2) + 0x96);
  local_38 = (CachedBitmap *)0x190;
  if (pCVar3 < (CachedBitmap *)0x190) {
    local_38 = pCVar3;
  }
  local_40 = 0;
  local_3c = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (local_2c != (Bitmap *)0x0) {
    local_34 = (CachedBitmap *)GdipAlloc(0xc);
    if (local_34 == (CachedBitmap *)0x0) {
      pBVar4 = (Bitmap *)0x0;
    }
    else {
      pBVar4 = (Bitmap *)Gdiplus_CachedBitmap_CachedBitmap(local_34,local_2c,param_1);
    }
    Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)&local_40,pBVar4);
    if (local_40 == 0) goto LAB_100788d3;
    iVar1 = *(int *)(local_40 + 8);
    *(undefined4 *)(local_40 + 8) = 0;
    if (iVar1 != 0) {
      Base_GdiException_GdiException(local_64,iVar1);
      pExceptionObject = local_64;
      goto LAB_10078b08;
    }
  }
  iVar1 = local_40;
  iVar8 = 0;
  if (local_30 != (CachedBitmap *)0x0) {
    local_34 = (CachedBitmap *)GdipAlloc(0xc);
    if (local_34 == (CachedBitmap *)0x0) {
      pBVar4 = (Bitmap *)0x0;
    }
    else {
      pBVar4 = (Bitmap *)Gdiplus_CachedBitmap_CachedBitmap(local_34,(Bitmap *)local_30,param_1);
    }
    Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)&local_3c,pBVar4);
    if (local_3c == 0) {
LAB_100788d3:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    iVar7 = *(int *)(local_3c + 8);
    *(undefined4 *)(local_3c + 8) = 0;
    iVar8 = local_3c;
    if (iVar7 != 0) {
      Base_GdiException_GdiException(local_74,iVar7);
      pExceptionObject = local_74;
LAB_10078b08:
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
    }
  }
  Base_Stopwatch_Stopwatch(&local_d4);
  BVar5 = QueryPerformanceCounter((LARGE_INTEGER *)&local_d4.field_0x8);
  if (BVar5 == 0) {
    Base__ThrowLastError();
  }
  local_30 = (CachedBitmap *)0xffffffff;
  do {
    while( true ) {
      Base_Stopwatch_GetRunningSeconds(&local_d4);
      lVar9 = __dtol3();
      local_34 = (CachedBitmap *)lVar9;
      if (local_34 != local_30) break;
      Sleep(1);
    }
    local_30 = local_34;
    if (local_34 < local_38) {
      local_44 = UIBase_GetDistanceAtTimeWithAcceleration
                           ((int)local_34,(int)local_38,uVar2,unaff_EDI);
      local_2c = (Bitmap *)
                 UIBase_GetDistanceAtTimeWithAcceleration
                           ((int)local_34,(int)local_38,uVar2,unaff_EDI);
    }
    else {
      local_44 = param_5;
      local_2c = (Bitmap *)param_7;
    }
    if (iVar1 != 0) {
      local_4c = local_28.right;
      local_54 = 0;
      local_50 = 0;
      local_48 = local_2c;
      SVar6 = Gdiplus_Graphics_SetClip(param_1,(Rect *)&local_54,0);
      if (SVar6 != 0) {
        Base_GdiException_GdiException(local_84,SVar6);
        pExceptionObject = local_84;
        goto LAB_10078b08;
      }
      iVar7 = GdipDrawCachedBitmap(*(undefined4 *)param_1,*(undefined4 *)(iVar1 + 4),0,local_44);
      if (iVar7 != 0) {
        *(int *)(param_1 + 4) = iVar7;
        Base_GdiException_GdiException(local_94,iVar7);
        pExceptionObject = local_94;
        goto LAB_10078b08;
      }
    }
    if (iVar8 != 0) {
      if ((int)local_2c < local_28.bottom) {
        iVar7 = GdipSetClipRectI(*(undefined4 *)param_1,0,local_2c,local_28.right,
                                 local_28.bottom - (int)local_2c,0);
        if (iVar7 != 0) {
          *(int *)(param_1 + 4) = iVar7;
          Base_GdiException_GdiException(local_a4,iVar7);
          pExceptionObject = local_a4;
          goto LAB_10078b08;
        }
        iVar7 = GdipDrawCachedBitmap(*(undefined4 *)param_1,*(undefined4 *)(iVar8 + 4),0,local_2c);
        if (iVar7 != 0) {
          *(int *)(param_1 + 4) = iVar7;
          Base_GdiException_GdiException(local_b4,iVar7);
          pExceptionObject = local_b4;
          goto LAB_10078b08;
        }
      }
    }
    if (local_38 <= local_34) {
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_3c);
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_40);
      ExceptionList = local_10;
      __security_check_cookie(local_18 ^ (uint)(local_64 + 0x60));
      return;
    }
  } while( true );
}

// ==========================================================================
// HrExpandCollapseGroup
// Address: 10078b90   Size: 1206 bytes
// Mangled: ?HrExpandCollapseGroup@ListView@PicList@@QAEJK_N0@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrExpandCollapseGroup(unsigned long,bool,bool) */

long __thiscall__PicList_ListView_HrExpandCollapseGroup(ListView *self,ulong param_1,bool param_2,bool param_3)

{
  ListViewFocusedElement *pLVar1;
  GroupInfo *pGVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  HDC pHVar6;
  Bitmap *pBVar7;
  undefined4 uVar8;
  Bitmap *pBVar9;
  HWND pHVar10;
  long lVar11;
  _func_void_bool *extraout_ECX;
  _func_void_bool *extraout_ECX_00;
  _func_void_bool *extraout_ECX_01;
  _func_void_bool *p_Var12;
  uint uVar13;
  uint uVar14;
  ListView *local_b0;
  undefined1 local_ac;
  HDC local_a8;
  HWND local_a4;
  undefined1 local_a0 [12];
  bool local_94;
  int local_90 [3];
  ulong local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  Bitmap *local_68;
  Bitmap *local_64;
  int local_60;
  GroupInfo *local_5c;
  int local_58;
  char local_51;
  tagRECT local_50;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10094d12;
  local_10 = ExceptionList;
  local_18 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_84 = param_1;
  if ((*(uint *)&self->field_0x68 <= param_1) ||
     (local_5c = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                               *)((int)&self->field_0x60 + 4),param_1),
     (bool)((byte)(intptr_t)*local_5c & 1) == param_2)) goto LAB_1007902a;
  EndAllActions(self,0);
  local_ac = *(undefined1 *)&self->field_0x1a8;
  pLVar1 = (ListViewFocusedElement *)((int)&self->field_0x90 + 4);
  bVar4 = !param_3;
  local_51 = '\0';
  *(undefined1 *)&self->field_0x1a8 = 1;
  local_b0 = self;
  if (param_2) {
    bVar3 = IsValidFocusedElement(self,pLVar1);
    if (!bVar3) {
      *(undefined4 *)&self->field_0x98 = 0xffffffff;
      *(undefined2 *)pLVar1 = 1;
      *(ulong *)((int)&self->field_0x98 + 4) = param_1 << 0x12;
      *(undefined4 *)&self->field_0xa0 = *(undefined4 *)((int)&self->field_0x98 + 4);
      goto LAB_10078c7a;
    }
  }
  else if (((*pLVar1 != (ListViewFocusedElement)0x0) &&
           (*(char *)((int)&self->field_0x90 + 5) == '\0')) &&
          (param_1 == *(uint *)((int)&self->field_0x98 + 4) >> 0x12)) {
    *(undefined4 *)((int)&self->field_0x98 + 4) = 0xffffffff;
    *(undefined2 *)pLVar1 = 0x101;
    *(ulong *)&self->field_0x98 = param_1;
LAB_10078c7a:
    local_51 = '\x01';
  }
  local_60 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
  pGVar2 = local_5c;
  local_60 = *(uint *)(local_5c + 4) - local_60;
  local_40 = 0;
  local_58 = *(uint *)(local_5c + 0x10) + *(uint *)(local_5c + 8) + local_60;
  local_3c = 0xffffffff;
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  SaveScrollPosition(self,(HitTestResult *)&local_40);
  *(uint *)pGVar2 = *(uint *)pGVar2 & 0xfffffffe | (uint)param_2;
  HrDoLayout(self,(HitTestResult *)0x0);
  local_50.left = 0;
  local_50.top = 0;
  local_50.right = 0;
  local_50.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_50);
  iVar5 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
  if ((int)(*(uint *)(pGVar2 + 4) - iVar5) < local_50.bottom) {
    if (param_2) {
      if (local_58 < 1) {
        SetScrollPos(*(HWND *)(self->pad_0x0 + 4),1,
                     (*(uint *)(pGVar2 + 0x10) - local_58) + *(uint *)(pGVar2 + 8) + local_60 +
                     iVar5,1);
        bVar4 = false;
      }
    }
    else {
      if (local_58 < 1) {
        RestoreScrollPosition(self,(HitTestResult *)&local_40);
        goto LAB_10078fda;
      }
      if ((int)(*(uint *)(pGVar2 + 8) + (*(uint *)(pGVar2 + 4) - iVar5)) < 0) {
        SetScrollPos(*(HWND *)(self->pad_0x0 + 4),1,*(uint *)(pGVar2 + 4) + *(uint *)(pGVar2 + 8),1)
        ;
      }
    }
    if ((bVar4) && (bVar4 = GetDisableAnimations(), !bVar4)) {
      local_80 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
      local_80 = *(uint *)(pGVar2 + 4) - local_80;
      local_74 = *(uint *)(pGVar2 + 8) + *(uint *)(pGVar2 + 0x10) + local_80;
      local_6c = local_50.bottom;
      iVar5 = local_80;
      if (local_80 < local_60) {
        iVar5 = local_60;
      }
      local_60 = local_60 - iVar5;
      local_80 = local_80 - iVar5;
      local_7c = local_50.bottom;
      if (local_58 < local_50.bottom) {
        local_7c = local_58;
      }
      local_90[2] = local_50.bottom;
      if (local_74 < local_50.bottom) {
        local_90[2] = local_74;
      }
      uVar13 = local_7c - local_90[2] >> 0x1f;
      uVar14 = local_60 - local_80 >> 0x1f;
      local_78 = ((local_7c - local_90[2] ^ uVar13) - uVar13) +
                 ((local_60 - local_80 ^ uVar14) - uVar14);
      if (0x18 < local_78) {
        if (local_90[2] < 1) {
          local_70 = 0;
        }
        else {
          local_70 = local_90[2] - local_80;
          if (local_90[2] - local_80 < local_7c - local_60) {
            local_70 = local_7c - local_60;
          }
          if (local_70 < 0) {
            local_70 = 0;
          }
        }
        local_6c = local_90[2];
        if (local_7c < local_90[2]) {
          local_6c = local_7c;
        }
        local_6c = local_50.bottom - local_6c;
        local_a4 = *(HWND *)(self->pad_0x0 + 4);
        pHVar6 = GetDC(local_a4);
        local_a0[4] = '\0';
        local_a8 = pHVar6;
        GhidraSub(&(local_a0), 8, 4) = pHVar6;
        AutoChangeDCLayout__Change((AutoChangeDCLayout *)local_a0,false);
        local_58 = 0;
        iVar5 = GdipCreateFromHDC(pHVar6,&local_58);
        local_90[1] = 0;
        local_90[0] = local_58;
        if (iVar5 == 0) {
          local_68 = (Bitmap *)0x0;
          local_64 = (Bitmap *)0x0;
          if (0 < local_70) {
            pBVar7 = (Bitmap *)GdipAlloc(0x10);
            if (pBVar7 == (Bitmap *)0x0) {
              pBVar7 = (Bitmap *)0x0;
            }
            else {
              local_5c = (GroupInfo *)0x0;
              pBVar7->vftable = (Bitmap_vtbl *)&_vftable_;
              uVar8 = GdipCreateBitmapFromGraphics(local_50.right,local_70,local_58,&local_5c);
              *(undefined4 *)&pBVar7->field_0x8 = uVar8;
              *(GroupInfo **)&pBVar7->field_0x4 = local_5c;
            }
            Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)&local_68,pBVar7);
            if ((local_68 != (Bitmap *)0x0) &&
               (iVar5 = *(int *)&local_68->field_0x8, *(undefined4 *)&local_68->field_0x8 = 0,
               iVar5 != 0)) {
              Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase
                        ((Ptr_UserInputInfoBase *)&local_68);
            }
          }
          pBVar7 = local_68;
          pBVar9 = (Bitmap *)0x0;
          if (0 < local_6c) {
            pBVar9 = (Bitmap *)GdipAlloc(0x10);
            if (pBVar9 == (Bitmap *)0x0) {
              pBVar9 = (Bitmap *)0x0;
            }
            else {
              local_5c = (GroupInfo *)0x0;
              pBVar9->vftable = (Bitmap_vtbl *)&_vftable_;
              uVar8 = GdipCreateBitmapFromGraphics(local_50.right,local_6c,local_58,&local_5c);
              *(undefined4 *)&pBVar9->field_0x8 = uVar8;
              *(GroupInfo **)&pBVar9->field_0x4 = local_5c;
            }
            Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)&local_64,pBVar9);
            pBVar9 = local_64;
            if ((local_64 != (Bitmap *)0x0) &&
               (iVar5 = *(int *)&local_64->field_0x8, *(undefined4 *)&local_64->field_0x8 = 0,
               iVar5 != 0)) {
              Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase
                        ((Ptr_UserInputInfoBase *)&local_64);
              pBVar9 = local_64;
            }
          }
          DrawExpandCollapseGroupAnimationBitmaps
                    (self,pBVar7,pBVar9,local_84,param_2,local_80,local_74,local_94);
          AnimateExpandCollapseGroupBitmaps
                    (self,(Graphics *)local_90,pBVar7,pBVar9,local_60,local_80,local_7c,local_90[2],
                     local_78);
          Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_64)
          ;
          Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_68)
          ;
        }
        GdipDeleteGraphics(local_90[0]);
        if (local_a0[4] != '\0') {
          SetLayout((HDC)GhidraSub(&(local_a0), 8, 4),GhidraSub(&(local_a0), 0, 4));
        }
        WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_a8);
      }
    }
  }
LAB_10078fda:
  UpdateHotnessAtCursorPos(self,false,false);
  InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
  p_Var12 = extraout_ECX;
  if (local_51 != '\0') {
    BroadcastFocusChanged(self);
    pHVar10 = GetFocus();
    p_Var12 = extraout_ECX_00;
    if (*(HWND *)(self->pad_0x0 + 4) == pHVar10) {
      NotifyWinEventFocus(self);
      p_Var12 = extraout_ECX_01;
    }
  }
  Base__AdviseImpl_PicList_IListViewNotify__Broadcast1Ret
            ((AdviseImpl_PicList_IListViewNotify *)((int)&self->field_0x70 + 4),p_Var12,param_2);
  DeferContentShuffle__dtor_DeferContentShuffle((DeferContentShuffle *)&local_b0);
LAB_1007902a:
  ExceptionList = local_10;
  lVar11 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar11;
}

// ==========================================================================
// IsPointInGroupHeader
// Address: 10079051   Size: 199 bytes
// Mangled: ?IsPointInGroupHeader@ListView@PicList@@QAE_NUtagPOINT@@PAKPA_N1@Z
// ==========================================================================
/* public: bool __thiscall PicList_ListView_IsPointInGroupHeader(struct tagPOINT,unsigned long
   *,bool *,unsigned long *) */

bool __thiscall
PicList_ListView_IsPointInGroupHeader
          (ListView *self,tagPOINT param_1,ulong *param_2,bool *param_3,ulong *param_4)

{
  undefined1 uVar1;
  EHitTestResultType EVar2;
  ulong uVar3;
  tagPOINT local_3c;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  if (param_1.x != 0) {
    *(undefined4 *)param_1.x = 0x3fff;
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = 0xffffffff;
  }
  local_3c.x = (LONG)param_3;
  local_3c.y = (LONG)param_4;
  ScreenToClient(*(HWND *)(self->pad_0x0 + 4),&local_3c);
  local_34 = 0;
  local_30 = 0xffffffff;
  local_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  if (((*(int *)&self->field_0x1a0 != 0) &&
      (EVar2 = HitTest(self,local_3c.x,local_3c.y,(HitTestResult *)&local_34), EVar2 == 1)) &&
     (uVar3 = SubItemHitTest(self,(HitTestResult *)&local_34,
                             (tagPOINT)((ulonglong)(uint)local_3c.x << 0x20),(ulong *)local_3c.y),
     uVar3 != 0xffffffff)) {
    if (param_1.x != 0) {
      *(uint *)param_1.x = local_30 >> 0x12;
    }
    if (param_2 != (ulong *)0x0) {
      *param_2 = uVar3;
    }
  }
  uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar1;
}

// ==========================================================================
// PicList__ListView__HrSetItemView
// Address: 1007911e   Size: 176 bytes
// Mangled: ?HrSetItemView@ListView@PicList@@QAEJPAUIItemView@2@HHK@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrSetItemView(struct IItemView
   *,int,int,unsigned long) */

long __thiscall
PicList_ListView_HrSetItemView
          (ListView *self,IItemView *param_1,int param_2,int param_3,ulong param_4)

{
  BOOL BVar1;
  long lVar2;
  ListView *this_00;
  ulong extraout_ECX;
  undefined1 auStack_4c [4];
  undefined1 local_48 [20];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_4c;
  ClearMouseDownInfo(self);
  EndAllActions(this_00,0);
  local_34 = 0;
  local_30 = 0xffffffff;
  local_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  SaveScrollPosition(self,(HitTestResult *)&local_34);
  SmartAnimator__SmartAnimator((SmartAnimator *)local_48,self,extraout_ECX);
  Base__PtrRef_DataStructs_GroupedDataSet__operator_assign((PtrRef_DataStructs_GroupedDataSet *)((int)&self->field_0x198 + 4),
             (GroupedDataSet *)param_1);
  HrDoLayout(self,(HitTestResult *)&local_34);
  SmartAnimator__dtor_SmartAnimator((SmartAnimator *)local_48);
  BVar1 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if (BVar1 != 0) {
    InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
  }
  lVar2 = __security_check_cookie(local_c ^ (uint)auStack_4c);
  return lVar2;
}

// ==========================================================================
// PicList__ListView__HrSetGroupAdornView
// Address: 100791d4   Size: 223 bytes
// Mangled: ?HrSetGroupAdornView@ListView@PicList@@QAEJPAUIGroupAdornView@2@K@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrSetGroupAdornView(struct IGroupAdornView
   *,unsigned long) */

long __thiscall__PicList_ListView_HrSetGroupAdornView(ListView *self,IGroupAdornView *param_1,ulong param_2)

{
  code *pcVar1;
  ItemData *pIVar2;
  BOOL BVar3;
  long lVar4;
  ListView *this_00;
  ulong extraout_ECX;
  uint unaff_EDI;
  IGroupAdornView *local_4c;
  undefined1 local_48 [20];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_4c;
  local_4c = param_1;
  ClearMouseDownInfo(self);
  EndAllActions(this_00,0);
  local_34 = 0;
  local_30 = 0xffffffff;
  local_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  SaveScrollPosition(self,(HitTestResult *)&local_34);
  SmartAnimator__SmartAnimator((SmartAnimator *)local_48,self,extraout_ECX);
  if (param_1 != (IGroupAdornView *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,unaff_EDI);
    (*pcVar1)();
  }
  pIVar2 = *(ItemData **)&self->field_0x1a0;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar2 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_EDI);
    (*pcVar1)();
  }
  *(IGroupAdornView **)&self->field_0x1a0 = local_4c;
  HrDoLayout(self,(HitTestResult *)&local_34);
  SmartAnimator__dtor_SmartAnimator((SmartAnimator *)local_48);
  BVar3 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if (BVar3 != 0) {
    InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
  }
  lVar4 = __security_check_cookie(local_c ^ (uint)&local_4c);
  return lVar4;
}

// ==========================================================================
// HrScrollItemIntoView
// Address: 100792b9   Size: 136 bytes
// Mangled: ?HrScrollItemIntoView@ListView@PicList@@QAEJABUGroupedDataSetPosition@DataStructs@@_N@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrScrollItemIntoView(struct
   GroupedDataSetPosition const &,bool) */

long __thiscall__PicList_ListView_HrScrollItemIntoView(ListView *self,GroupedDataSetPosition *param_1,bool param_2)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  ItemData *pIVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ItemData *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008e4b3;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (ItemData *)0x0;
  local_14 = 0;
  lVar2 = HrGetScrollItemIntoViewDelta(self,param_1,param_2,(int *)&local_18,&local_14);
  if (lVar2 == 0) {
    pcVar3 = (long long unsigned int (**)(...))(AnimateToScrollPosHelper);
    if (!param_2) {
      pcVar3 = (long long unsigned int (**)(...))(SetScrollPosHelper);
    }
    uVar8 = 1;
    uVar7 = 1;
    uVar5 = 1;
    pIVar4 = local_18;
    iVar6 = local_14;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,1);
    (*pcVar3)(pIVar4,uVar5,iVar6,uVar7,uVar8,uVar1);
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// HrScrollGroupIntoView
// Address: 1007934c   Size: 148 bytes
// Mangled: ?HrScrollGroupIntoView@ListView@PicList@@QAEJK_N0@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrScrollGroupIntoView(unsigned long,bool,bool) */

long __thiscall__PicList_ListView_HrScrollGroupIntoView(ListView *self,ulong param_1,bool param_2,bool param_3)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  ItemData *pIVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ItemData *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 < *(uint *)&self->field_0x68) {
    local_18 = (ItemData *)0x0;
    local_14 = 0;
    lVar2 = HrGetScrollHeaderIntoViewDelta
                      (self,param_1,SUB41(&local_18,0),(int *)&local_18,&local_14);
    if (lVar2 == 0) {
      pcVar3 = (long long unsigned int (**)(...))(AnimateToScrollPosHelper);
      if (!param_2) {
        pcVar3 = (long long unsigned int (**)(...))(SetScrollPosHelper);
      }
      uVar8 = 1;
      uVar7 = 1;
      uVar5 = 1;
      pIVar4 = local_18;
      iVar6 = local_14;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,1);
      (*pcVar3)(pIVar4,uVar5,iVar6,uVar7,uVar8,uVar1);
      lVar2 = 0;
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// HrScrollFocusedElementIntoView
// Address: 100793eb   Size: 90 bytes
// Mangled: ?HrScrollFocusedElementIntoView@ListView@PicList@@QAEJ_N@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrScrollFocusedElementIntoView(bool) */

long __thiscall PicList_ListView_HrScrollFocusedElementIntoView(ListView *self,bool param_1)

{
  ListViewFocusedElement *pLVar1;
  bool bVar2;
  long lVar3;
  bool extraout_CL;
  
  pLVar1 = (ListViewFocusedElement *)((int)&self->field_0x90 + 4);
  bVar2 = IsValidFocusedElement(self,pLVar1);
  if (bVar2) {
    if ((*pLVar1 == (ListViewFocusedElement)0x0) || (*(char *)((int)&self->field_0x90 + 5) == '\0'))
    {
      lVar3 = HrScrollItemIntoView
                        (self,(GroupedDataSetPosition *)((int)&self->field_0x98 + 4),param_1);
    }
    else {
      lVar3 = HrScrollGroupIntoView(self,*(ulong *)&self->field_0x98,param_1,extraout_CL);
    }
  }
  else {
    lVar3 = -0x7fffbffb;
  }
  return lVar3;
}

// ==========================================================================
// PicList__ListView__GetDefaultContextMenuPos
// Address: 1007944b   Size: 348 bytes
// Mangled: ?GetDefaultContextMenuPos@ListView@PicList@@QAEX_NPAUtagPOINT@@PA_NPAK2@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __thiscall PicList_ListView_GetDefaultContextMenuPos(bool,struct tagPOINT *,bool
   *,unsigned long *,bool *) */

void __thiscall
PicList_ListView_GetDefaultContextMenuPos
          (ListView *self,bool param_1,tagPOINT *param_2,bool *param_3,ulong *param_4,bool *param_5)

{
  LONG *pLVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  LPPOINT ptVar6;
  LONG *pLVar7;
  LONG *pLVar8;
  undefined1 auStack_3c [4];
  ulong *local_38;
  LPPOINT local_34;
  bool *local_30;
  undefined1 local_2c [12];
  LONG local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_3c;
  local_30 = param_5;
  param_2->x = 0;
  param_2->y = 0;
  local_34 = param_2;
  local_38 = param_4;
  if ((*(char *)((int)&self->field_0x90 + 4) == '\0') ||
     (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
    *param_3 = false;
    local_38 = *(ulong **)((int)&self->field_0x98 + 4);
    if (local_38 != _kInvalidGroupedDataSetPosition) {
      lVar4 = HrGetItemRect(self,(GroupedDataSetPosition *)&local_38,&local_1c);
      if (-1 < lVar4) {
        local_34->x = (local_1c.right + local_1c.left) / 2;
        local_34->y = (local_1c.top + local_1c.bottom) / 2;
        param_2 = local_34;
      }
    }
  }
  else {
    *param_3 = true;
    uVar2 = *(ulong *)&self->field_0x98;
    *param_4 = uVar2;
    bVar3 = IsGroupExpanded(self,uVar2);
    *local_30 = bVar3;
    lVar4 = HrGetGroupHeaderBounds(self,*local_38,&local_1c);
    if (-1 < lVar4) {
      param_2->x = local_1c.left;
      param_2->y = local_1c.top;
      iVar5 = (local_1c.bottom - local_1c.top) / 2;
      param_2->x = param_2->x + iVar5;
      param_2->y = param_2->y + iVar5;
    }
  }
  GhidraSub(&(local_2c), 0, 4) = 0;
  GhidraSub(&(local_2c), 4, 4) = 0;
  GhidraSub(&(local_2c), 8, 4) = 0;
  local_20 = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),(LPRECT)local_2c);
  pLVar1 = &param_2->y;
  ptVar6 = (LPPOINT)(local_2c + 8);
  if (param_2->x <= (int)GhidraSub(&(local_2c), 8, 4)) {
    ptVar6 = param_2;
  }
  iVar5 = ptVar6->x;
  if (ptVar6->x < (int)GhidraSub(&(local_2c), 0, 4)) {
    iVar5 = GhidraSub(&(local_2c), 0, 4);
  }
  param_2->x = iVar5;
  pLVar8 = &local_20;
  if (*pLVar1 <= local_20) {
    pLVar8 = pLVar1;
  }
  pLVar7 = (LONG *)(local_2c + 4);
  if ((int)GhidraSub(&(local_2c), 4, 4) <= *pLVar8) {
    pLVar7 = pLVar8;
  }
  *pLVar1 = *pLVar7;
  ClientToScreen(*(HWND *)(self->pad_0x0 + 4),param_2);
  __security_check_cookie(local_c ^ (uint)auStack_3c);
  return;
}

// ==========================================================================
// DoHotScroll
// Address: 100795ad   Size: 98 bytes
// Mangled: ?DoHotScroll@ListView@PicList@@QAEXHH@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_DoHotScroll(int,int) */

void __thiscall PicList_ListView_DoHotScroll(ListView *self,int param_1,int param_2)

{
  *(int *)&self->field_0x128 = param_1;
  *(int *)((int)&self->field_0x128 + 4) = param_2;
  if ((param_1 == 0) && (param_2 == 0)) {
    if (*(char *)((int)&self->field_0x120 + 6) != '\0') {
      KillTimer(*(HWND *)(self->pad_0x0 + 4),1);
      *(undefined1 *)((int)&self->field_0x120 + 6) = 0;
    }
  }
  else if (*(char *)((int)&self->field_0x120 + 6) == '\0') {
    *(undefined1 *)((int)&self->field_0x120 + 6) = 1;
    SetTimer(*(HWND *)(self->pad_0x0 + 4),1,0x19,(TIMERPROC)0x0);
  }
  return;
}

// ==========================================================================
// PicList__ListView__Accessible_GetChildCount
// Address: 10079615   Size: 62 bytes
// Mangled: ?Accessible_GetChildCount@ListView@PicList@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall PicList_ListView_Accessible_GetChildCount(void) */

ulong __thiscall PicList_ListView_Accessible_GetChildCount(ListView *self)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = 0;
  uVar1 = *(uint *)&self->field_0x68;
  uVar2 = GetNumAccessibleHeaderElements(self);
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      uVar3 = DataStructs_GroupedDataSet_NumItemsInGroup
                        (*(GroupedDataSet **)&self->field_0x60,uVar5);
      uVar4 = uVar4 + uVar3 + uVar2;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return uVar4;
}

// ==========================================================================
// PicList__ListView__Accessible_GetFocus
// Address: 10079659   Size: 106 bytes
// Mangled: ?Accessible_GetFocus@ListView@PicList@@QAEJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_Accessible_GetFocus(struct tagVARIANT &) */

long __thiscall PicList_ListView_Accessible_GetFocus(ListView *self,tagVARIANT *param_1)

{
  ListViewFocusedElement *pLVar1;
  bool bVar2;
  HWND pHVar3;
  ulong uVar4;
  
  pHVar3 = GetFocus();
  if (*(HWND *)(self->pad_0x0 + 4) == pHVar3) {
    pLVar1 = (ListViewFocusedElement *)((int)&self->field_0x90 + 4);
    bVar2 = IsValidFocusedElement(self,pLVar1);
    if (bVar2) {
      if ((*pLVar1 == (ListViewFocusedElement)0x0) ||
         (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
        uVar4 = AccessibleIndexFromItemID
                          (self,(GroupedDataSetPosition *)((int)&self->field_0x98 + 4));
      }
      else {
        uVar4 = AccessibleIndexFromGroupID(self,*(undefined4 *)&self->field_0x98,0);
      }
      (param_1->n1).n2.n3.pbVal = (BYTE *)(uVar4 + 1);
      (param_1->n1).n2.vt = 3;
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// PicList__ListView__Accessible_GetChildRole
// Address: 100796d0   Size: 127 bytes
// Mangled: ?Accessible_GetChildRole@ListView@PicList@@QAEJK@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_Accessible_GetChildRole(unsigned long) */

long __thiscall PicList_ListView_Accessible_GetChildRole(ListView *self,ulong param_1)

{
  code *pcVar1;
  EAccessibleType EVar2;
  int iVar3;
  long lVar4;
  ItemData *pIVar5;
  uint uVar6;
  long *plVar7;
  GroupAdornViewInfo local_34 [36];
  ulong local_10;
  uint local_c;
  long local_8;
  
  local_8 = -1;
  local_c = 0xffffffff;
  local_10 = 0xffffffff;
  EVar2 = ChildIDFromAccessibleIndex
                    (self,param_1,(GroupedDataSetPosition *)&local_8,
                     (SGroupHeaderElementID *)&local_10);
  if (EVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (EVar2 == 2) {
    MakePicListGroupAdornViewInfo(self,local_10,local_34);
    pIVar5 = *(ItemData **)&self->field_0x1a0;
    local_8 = 0;
    pcVar1 = *(code **)(*(int *)pIVar5 + 0x28);
    plVar7 = &local_8;
    uVar6 = local_c;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,local_c);
    iVar3 = (*pcVar1)(pIVar5,uVar6,plVar7);
    lVar4 = 0x40;
    if (-1 < iVar3) {
      lVar4 = local_8;
    }
  }
  else {
    lVar4 = 0x22;
  }
  return lVar4;
}

// ==========================================================================
// PicList__ListView__Accessible_HitTest
// Address: 10079755   Size: 234 bytes
// Mangled: ?Accessible_HitTest@ListView@PicList@@QAEJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_Accessible_HitTest(long,long,struct tagVARIANT &) */

long __thiscall__PicList_ListView_Accessible_HitTest(ListView *self,long param_1,long param_2,tagVARIANT *param_3)

{
  tagPOINT tVar1;
  bool bVar2;
  EHitTestResultType EVar3;
  ulong uVar4;
  long lVar5;
  LONG extraout_ECX;
  uint local_44;
  ulong local_40;
  tagPOINT local_3c;
  undefined4 local_34;
  uint local_30 [11];
  
  local_30[9] = ___security_cookie ^ (uint)&local_44;
  local_3c.y = param_2;
  local_3c.x = param_1;
  ScreenToClient(*(HWND *)(self->pad_0x0 + 4),&local_3c);
  local_34 = 0;
  local_30[0] = 0xffffffff;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  local_30[8] = 0;
  EVar3 = HitTest(self,local_3c.x,local_3c.y,(HitTestResult *)&local_34);
  if (EVar3 == 1) {
    local_44 = 0;
    local_40 = 0;
    tVar1.y = extraout_ECX;
    tVar1.x = (LONG)&local_44;
    bVar2 = IsPointInGroupHeader(self,tVar1,&local_40,(bool *)param_1,(ulong *)param_2);
    if ((!bVar2) || (local_44 != local_30[0] >> 0x12)) goto LAB_1007982b;
    uVar4 = AccessibleIndexFromGroupID(self,local_44,local_40);
  }
  else {
    if (EVar3 != 3) goto LAB_1007982b;
    uVar4 = AccessibleIndexFromItemID(self,(GroupedDataSetPosition *)local_30);
  }
  (param_3->n1).n2.n3.pbVal = (BYTE *)(uVar4 + 1);
  (param_3->n1).n2.vt = 3;
LAB_1007982b:
  lVar5 = __security_check_cookie(local_30[9] ^ (uint)&local_44);
  return lVar5;
}

// ==========================================================================
// Accessible_GetChildState
// Address: 10079850   Size: 648 bytes
// Mangled: ?Accessible_GetChildState@ListView@PicList@@QAEJK@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_Accessible_GetChildState(unsigned long) */

long __thiscall PicList_ListView_Accessible_GetChildState(ListView *self,ulong param_1)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  GroupInfo *pGVar5;
  ulong uVar6;
  long lVar7;
  ItemData *pIVar8;
  GroupAdornViewInfo *pGVar9;
  ListView **ppLVar10;
  ListView *local_74;
  EAccessibleType local_70;
  uint local_6c;
  ulong local_68;
  ulong local_64;
  GroupAdornViewInfo local_60 [36];
  tagRECT local_3c;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_74;
  local_6c = 0xffffffff;
  local_64 = 0xffffffff;
  local_68 = 0xffffffff;
  local_74 = self;
  local_70 = ChildIDFromAccessibleIndex
                       (self,param_1,(GroupedDataSetPosition *)&local_6c,
                        (SGroupHeaderElementID *)&local_68);
  if (local_70 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  bVar3 = HaveValidLayout(self);
  uVar2 = local_6c;
  if (bVar3) {
    local_2c.left = 0;
    local_2c.top = 0;
    local_2c.right = 0;
    local_2c.bottom = 0;
    GetClientRect(*(HWND *)((int)local_74->pad_0x0 + 4),&local_2c);
    self = local_74;
    local_3c.left = 0;
    local_3c.top = 0;
    local_3c.right = 0;
    local_3c.bottom = 0;
    if (local_70 == 2) {
      iVar4 = HrGetGroupHeaderAccessibleElementRect(local_74,local_68,local_64,&local_3c);
LAB_1007992e:
      if (iVar4 < 0) goto LAB_10079ac4;
    }
    else {
      if (local_70 != 1) goto LAB_10079ac4;
      pGVar5 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&local_74->field_0x60 + 4),uVar2 >> 0x12);
      if (((byte)(intptr_t)*pGVar5 & 1) != 0) {
        iVar4 = HrGetItemRect(self,(GroupedDataSetPosition *)&local_6c,&local_3c);
        goto LAB_1007992e;
      }
    }
    IntersectRect(&local_1c,&local_2c,&local_3c);
  }
  local_74 = (ListView *)GetFocus();
  if (*(ListView **)(self->pad_0x0 + 4) == local_74) {
    if (local_70 == 1) {
      pGVar5 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),uVar2 >> 0x12);
      if (((byte)(intptr_t)*pGVar5 & 1) != 0) {
LAB_1007998c:
      }
    }
    else if (local_70 == 2) goto LAB_1007998c;
  }
  if (*(ListView **)(self->pad_0x0 + 4) == local_74) {
    if (local_70 == 1) {
      if (((*(char *)((int)&self->field_0x90 + 4) != '\0') &&
          (*(char *)((int)&self->field_0x90 + 5) == '\0')) &&
         (uVar2 == *(uint *)((int)&self->field_0x98 + 4))) goto LAB_100799f3;
      goto LAB_10079a1d;
    }
    if (local_70 != 2) goto LAB_10079ac4;
    if (((*(char *)((int)&self->field_0x90 + 4) != '\0') &&
        (*(char *)((int)&self->field_0x90 + 5) != '\0')) &&
       (uVar2 >> 0x12 == *(uint *)&self->field_0x98)) goto LAB_100799f3;
  }
  else {
LAB_100799f3:
    if (local_70 == 1) {
LAB_10079a1d:
      uVar6 = GetClientIndex(self,(GroupedDataSetPosition *)&local_6c);
      DataStructs_IntSet_IsMember((IntSet *)&self->field_0xa8,uVar6);
      if ((*(int *)&self->field_0x1e8 != 3) || (*(uint *)((int)&self->field_0x1e8 + 4) != uVar2))
      goto LAB_10079ac4;
    }
    if (local_70 != 2) goto LAB_10079ac4;
  }
  MakePicListGroupAdornViewInfo(self,local_68,local_60);
  pIVar8 = *(ItemData **)&self->field_0x1a0;
  local_74 = (ListView *)0x0;
  pcVar1 = *(code **)(*(int *)pIVar8 + 0x2c);
  ppLVar10 = &local_74;
  pGVar9 = local_60;
  uVar6 = local_64;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar8,local_64);
  (*pcVar1)(pIVar8,uVar6,pGVar9,ppLVar10);
LAB_10079ac4:
  lVar7 = __security_check_cookie(local_c ^ (uint)&local_74);
  return lVar7;
}

// ==========================================================================
// PicList__ListView__Accessible_GetChildName
// Address: 10079ae0   Size: 247 bytes
// Mangled: ?Accessible_GetChildName@ListView@PicList@@QAEJKAAPAG@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_Accessible_GetChildName(unsigned long,unsigned short *
   &) */

long __thiscall__PicList_ListView_Accessible_GetChildName(ListView *self,ulong param_1,ushort **param_2)

{
  code *pcVar1;
  EAccessibleType EVar2;
  long lVar3;
  int iVar4;
  ItemViewInfo *pIVar5;
  ItemData *pIVar6;
  uint uVar7;
  GroupAdornViewInfo *pGVar8;
  ushort **ppuVar9;
  ulong local_3c;
  uint local_38;
  ushort **local_34;
  undefined4 local_30;
  GroupAdornViewInfo local_2c [4];
  ItemViewInfo local_28 [4];
  undefined4 local_24;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x24);
  local_34 = param_2;
  if (*(int *)((int)&self->field_0x198 + 4) != 0) {
    local_30 = 0xffffffff;
    local_38 = 0xffffffff;
    local_3c = 0xffffffff;
    EVar2 = ChildIDFromAccessibleIndex
                      (self,param_1,(GroupedDataSetPosition *)&local_30,
                       (SGroupHeaderElementID *)&local_3c);
    if (EVar2 != 0) {
      if (EVar2 == 1) {
        pIVar5 = local_28;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pIVar5 = 0;
          pIVar5 = pIVar5 + 4;
        }
        local_24 = 0xffffffff;
        local_c = 0xffffffff;
        MakeItemViewInfo(self,(GroupedDataSetPosition *)&local_30,local_28);
        pIVar6 = *(ItemData **)((int)&self->field_0x198 + 4);
        pIVar5 = local_28;
        iVar4 = *(int *)pIVar6;
        ppuVar9 = local_34;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,(uint)pIVar5);
        (**(code **)(iVar4 + 0x1c))(pIVar6,pIVar5,ppuVar9);
      }
      else if (EVar2 == 2) {
        MakePicListGroupAdornViewInfo(self,local_3c,local_2c);
        pIVar6 = *(ItemData **)&self->field_0x1a0;
        pcVar1 = *(code **)(*(int *)pIVar6 + 0x20);
        pGVar8 = local_2c;
        uVar7 = local_38;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,local_38);
        (*pcVar1)(pIVar6,uVar7,pGVar8,param_2);
      }
      else {
        *param_2 = (ushort *)0x0;
      }
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return lVar3;
}

// ==========================================================================
// PicList__ListView__Accessible_GetChildLocation
// Address: 10079bdd   Size: 177 bytes
// Mangled: ?Accessible_GetChildLocation@ListView@PicList@@QAEJKAAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_Accessible_GetChildLocation(unsigned long,struct
   tagRECT &) */

long __thiscall__PicList_ListView_Accessible_GetChildLocation(ListView *self,ulong param_1,tagRECT *param_2)

{
  EAccessibleType EVar1;
  int iVar2;
  long lVar3;
  ulong local_24;
  ulong local_20;
  undefined4 local_1c;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_1c = 0xffffffff;
  local_20 = 0xffffffff;
  local_24 = 0xffffffff;
  EVar1 = ChildIDFromAccessibleIndex
                    (self,param_1,(GroupedDataSetPosition *)&local_1c,
                     (SGroupHeaderElementID *)&local_24);
  if (EVar1 != 0) {
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    if (EVar1 == 1) {
      iVar2 = HrGetItemRect(self,(GroupedDataSetPosition *)&local_1c,&local_18);
    }
    else {
      if (EVar1 != 2) goto LAB_10079c7e;
      iVar2 = HrGetGroupHeaderAccessibleElementRect(self,local_24,local_20,&local_18);
    }
    if (-1 < iVar2) {
      param_2->left = local_18.left;
      param_2->top = local_18.top;
      param_2->right = local_18.right;
      param_2->bottom = local_18.bottom;
      MapWindowPoints(*(HWND *)(self->pad_0x0 + 4),(HWND)0x0,(LPPOINT)param_2,2);
    }
  }
LAB_10079c7e:
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// PicList__ListView__Accessible_GetChildDefaultAction
// Address: 10079ca0   Size: 245 bytes
// Mangled: ?Accessible_GetChildDefaultAction@ListView@PicList@@QAEJKAAPAG@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_Accessible_GetChildDefaultAction(unsigned
   long,unsigned short * &) */

long __thiscall__PicList_ListView_Accessible_GetChildDefaultAction(ListView *self,ulong param_1,ushort **param_2)

{
  code *pcVar1;
  EAccessibleType EVar2;
  long lVar3;
  int iVar4;
  ItemViewInfo *pIVar5;
  ItemData *pIVar6;
  uint uVar7;
  GroupAdornViewInfo *pGVar8;
  ushort **ppuVar9;
  ulong local_3c;
  uint local_38;
  ushort **local_34;
  undefined4 local_30;
  GroupAdornViewInfo local_2c [4];
  ItemViewInfo local_28 [4];
  undefined4 local_24;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x24);
  local_34 = param_2;
  if (*(int *)((int)&self->field_0x198 + 4) != 0) {
    local_30 = 0xffffffff;
    local_38 = 0xffffffff;
    local_3c = 0xffffffff;
    EVar2 = ChildIDFromAccessibleIndex
                      (self,param_1,(GroupedDataSetPosition *)&local_30,
                       (SGroupHeaderElementID *)&local_3c);
    if (EVar2 != 0) {
      if (EVar2 == 1) {
        pIVar5 = local_28;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pIVar5 = 0;
          pIVar5 = pIVar5 + 4;
        }
        local_24 = 0xffffffff;
        local_c = 0xffffffff;
        MakeItemViewInfo(self,(GroupedDataSetPosition *)&local_30,local_28);
        pIVar6 = *(ItemData **)((int)&self->field_0x198 + 4);
        pIVar5 = local_28;
        iVar4 = *(int *)pIVar6;
        ppuVar9 = local_34;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,(uint)pIVar5);
        (**(code **)(iVar4 + 0x20))(pIVar6,pIVar5,ppuVar9);
      }
      else if (EVar2 == 2) {
        MakePicListGroupAdornViewInfo(self,local_3c,local_2c);
        pIVar6 = *(ItemData **)&self->field_0x1a0;
        pcVar1 = *(code **)(*(int *)pIVar6 + 0x24);
        pGVar8 = local_2c;
        uVar7 = local_38;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,local_38);
        (*pcVar1)(pIVar6,uVar7,pGVar8,param_2);
      }
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return lVar3;
}

// ==========================================================================
// PicList__ListView__Accessible_DoChildDefaultAction
// Address: 10079d9b   Size: 220 bytes
// Mangled: ?Accessible_DoChildDefaultAction@ListView@PicList@@QAEJK@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_Accessible_DoChildDefaultAction(unsigned long) */

long __thiscall PicList_ListView_Accessible_DoChildDefaultAction(ListView *self,ulong param_1)

{
  code *pcVar1;
  char cVar2;
  EAccessibleType EVar3;
  long lVar4;
  GroupAdornViewInfo local_34 [13];
  char local_27;
  uint local_24;
  uint local_20;
  ulong local_10;
  uint local_c;
  undefined4 local_8;
  
  if (*(int *)((int)&self->field_0x198 + 4) != 0) {
    local_8 = 0xffffffff;
    local_c = 0xffffffff;
    local_10 = 0xffffffff;
    EVar3 = ChildIDFromAccessibleIndex
                      (self,param_1,(GroupedDataSetPosition *)&local_8,
                       (SGroupHeaderElementID *)&local_10);
    if (EVar3 != 0) {
      if (EVar3 == 1) {
        lVar4 = HrSelectItem(self,(GroupedDataSetPosition *)&local_8,1,true);
        if (-1 < lVar4) {
          Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
                    ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)((int)&self->field_0x70 + 4),
                     DataStructs__IGroupedDataSetNotify___vcall__28__flat______);
        }
      }
      else if (EVar3 == 2) {
        pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x1a0 + 0x38);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x1a0,local_c);
        cVar2 = (*pcVar1)();
        MakePicListGroupAdornViewInfo(self,local_10,local_34);
        if (cVar2 == '\0') {
          lVar4 = HrSelectGroup(self,local_10,(uint)(local_20 < local_24),true);
        }
        else {
          lVar4 = HrExpandCollapseGroup(self,local_10,local_27 == '\0',false);
        }
      }
      else {
        lVar4 = -0x7ff8ffa9;
      }
      return lVar4;
    }
  }
  return 1;
}

// ==========================================================================
// CalcRowCountForGroup
// Address: 10079e7d   Size: 38 bytes
// Mangled: ?CalcRowCountForGroup@ListView@PicList@@ABEKKK@Z
// ==========================================================================
/* private: unsigned long __thiscall PicList_ListView_CalcRowCountForGroup(unsigned long,unsigned__long)const  */

ulong __thiscall PicList_ListView_CalcRowCountForGroup(ListView *self,ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = DataStructs_GroupedDataSet_NumItemsInGroup
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  uVar2 = (uVar1 - 1) + param_2;
  if (param_2 == 0) {
    param_2 = 1;
  }
  return uVar2 / param_2;
}

// ==========================================================================
// GetRowsForCol
// Address: 10079ea9   Size: 114 bytes
// Mangled: ?GetRowsForCol@ListView@PicList@@ABEKK@Z
// ==========================================================================
/* private: unsigned long __thiscall PicList_ListView_GetRowsForCol(unsigned long)const  */

ulong __thiscall PicList_ListView_GetRowsForCol(ListView *self,ulong param_1)

{
  uint uVar1;
  GroupInfo *pGVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d8d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = *(uint *)&self->field_0x68;
  uVar5 = 0;
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      pGVar2 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),uVar4);
      if (((byte)(intptr_t)*pGVar2 & 1) != 0) {
        uVar3 = CalcRowCountForGroup(self,uVar4,param_1);
        uVar5 = uVar5 + uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  ExceptionList = local_10;
  return uVar5;
}

// ==========================================================================
// GetIndexForLastRowInGroup
// Address: 10079f26   Size: 83 bytes
// Mangled: ?GetIndexForLastRowInGroup@ListView@PicList@@ABEKKK@Z
// ==========================================================================
/* private: unsigned long __thiscall PicList_ListView_GetIndexForLastRowInGroup(unsigned
   long,unsigned long)const  */

ulong __thiscall__PicList_ListView_GetIndexForLastRowInGroup(ListView *self,ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = DataStructs_GroupedDataSet_NumItemsInGroup
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  if (uVar1 == 0) {
    uVar2 = 0x3ffff;
  }
  else {
    uVar3 = *(uint *)((int)&self->field_0x1d8 + 4);
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (uVar3 <= param_2) {
      param_2 = uVar3 - 1;
    }
    uVar2 = uVar1 - 1;
    uVar3 = (uVar2 - uVar2 % uVar3) + param_2;
    if (uVar3 < uVar2) {
      uVar2 = uVar3;
    }
  }
  return uVar2;
}

// ==========================================================================
// HrDoLayoutAndMaintainScrollPos
// Address: 10079f7f   Size: 95 bytes
// Mangled: ?HrDoLayoutAndMaintainScrollPos@ListView@PicList@@AAEJXZ
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrDoLayoutAndMaintainScrollPos(void) */

long __thiscall PicList_ListView_HrDoLayoutAndMaintainScrollPos(ListView *self)

{
  long lVar1;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_38;
  local_34 = 0;
  local_30 = 0xffffffff;
  local_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  SaveScrollPosition(self,(HitTestResult *)&local_34);
  HrDoLayout(self,(HitTestResult *)&local_34);
  lVar1 = __security_check_cookie(local_c ^ (uint)auStack_38);
  return lVar1;
}

// ==========================================================================
// HrDoLayout
// Address: 10079fe6   Size: 1642 bytes
// Mangled: ?HrDoLayout@ListView@PicList@@AAEJPBUHitTestResult@12@@Z
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* private: long __thiscall PicList_ListView_HrDoLayout(struct HitTestResult
   const *) */

long __thiscall PicList_ListView_HrDoLayout(ListView *self,HitTestResult *param_1)

{
  char *pcVar1;
  char cVar2;
  HWND hWnd;
  code *pcVar3;
  HitTestResult *pHVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  GroupInfo *pGVar10;
  GroupInfo *pGVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 unaff_EDI;
  ItemData *pIVar16;
  GroupAdornViewInfo *pGVar17;
  GroupInfo **ppGVar18;
  int **ppiVar19;
  undefined1 uVar20;
  GroupAdornViewInfo local_e0 [2];
  GroupAdornViewInfo aGStack_de [46];
  char *local_b0;
  undefined1 local_ac;
  ListView *local_a8;
  uint local_a4;
  undefined1 *local_a0;
  HitTestResult *local_9c;
  GroupInfo *local_98;
  undefined4 local_94;
  uint local_90;
  uint local_8c;
  GroupInfo *local_88;
  int local_84;
  GroupInfo *local_80;
  GroupInfo *local_7c;
  int local_78;
  GroupInfo *local_74;
  GroupInfo *local_70;
  GroupInfo *local_6c;
  int local_68;
  uint local_64;
  HWND__ *local_60;
  char local_59;
  HWND__ *local_58;
  char local_51;
  uint local_50 [6];
  undefined4 local_38;
  undefined4 local_34;
  char local_30;
  tagRECT local_2c;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  uint local_8;
  
  puStack_c = &DAT_10094d5d;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(local_50 + 0x13);
  local_14 = 0;
  ExceptionList = &local_10;
  local_9c = param_1;
  local_8 = 0;
  hWnd = *(HWND *)(self->pad_0x0 + 4);
  local_94 = 0;
  *(undefined1 *)((int)&self->field_0x1a8 + 1) = 0;
  local_a8 = self;
  local_1c = uVar5;
  BVar6 = IsWindow(hWnd);
  if ((BVar6 == 0) || (pcVar1 = (char *)((int)&self->field_0x1a8 + 2), *pcVar1 != '\0'))
  goto LAB_1007a674;
  local_ac = 0;
  *pcVar1 = '\x01';
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  local_2c.left = 0;
  local_2c.top = 0;
  local_2c.right = 0;
  local_2c.bottom = 0;
  local_b0 = pcVar1;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_2c);
  uVar7 = GetSystemMetrics(3);
  local_64 = uVar7;
  iVar8 = GetSystemMetrics(2);
  local_84 = iVar8;
  uVar9 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x10);
  if ((uVar9 & 0x100000) != 0) {
    local_2c.bottom = local_2c.bottom + uVar7;
  }
  if ((uVar9 & 0x200000) != 0) {
    local_2c.right = local_2c.right + iVar8;
  }
  if ((local_2c.bottom < 6) || (local_2c.right < 6)) {
LAB_1007a659:
    local_94 = 1;
  }
  else {
    local_74 = (GroupInfo *)(local_2c.right - iVar8);
    local_8c = 0;
    local_90 = *(uint *)&self->field_0x68;
    local_6c = (GroupInfo *)0x0;
    for (uVar7 = 0; uVar9 = local_2c.right, uVar7 < local_90; uVar7 = uVar7 + 1) {
      local_60 = (HWND__ *)0x0;
      local_7c = (GroupInfo *)0x0;
      if (*(int *)&self->field_0x1a0 != 0) {
        MakePicListGroupAdornViewInfo(self,uVar7,local_e0);
        pIVar16 = *(ItemData **)&self->field_0x1a0;
        pcVar3 = *(code **)(*(int *)pIVar16 + 8);
        ppiVar19 = (int **)&local_60;
        ppGVar18 = &local_7c;
        pGVar17 = local_e0;
        pGVar11 = local_74;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar16,(uint)pGVar17);
        (*pcVar3)(pIVar16,pGVar17,pGVar11,ppGVar18,ppiVar19);
      }
      pGVar11 = local_7c;
      pGVar10 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                              *)((int)&self->field_0x60 + 4),uVar7);
      *(GroupInfo **)(pGVar10 + 8) = pGVar11;
      local_58 = local_60;
      pGVar11 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                              *)((int)&self->field_0x60 + 4),uVar7);
      *(HWND__ **)(pGVar11 + 0xc) = local_58;
      local_58 = local_60;
      pGVar11 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                              *)((int)&self->field_0x60 + 4),uVar7);
      *(HWND__ **)(pGVar11 + 0x10) = local_58;
      uVar12 = DataStructs_GroupedDataSet_NumItemsInGroup
                         (*(GroupedDataSet **)&self->field_0x60,uVar7);
      if (uVar12 < local_8c) {
        uVar12 = local_8c;
      }
      local_8c = uVar12;
      local_6c = local_6c + (int)((int)&local_60->unused + (int)local_7c);
    }
    puVar15 = local_50;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
    local_30 = '\0';
    local_50[2] = 0;
    local_58 = (HWND__ *)0x1;
    local_50[0] = 1;
    local_80 = (GroupInfo *)0x1;
    local_50[1] = 1;
    pIVar16 = *(ItemData **)((int)&self->field_0x198 + 4);
    local_74 = (GroupInfo *)0x0;
    local_50[3] = 0;
    if (pIVar16 != (ItemData *)0x0) {
      pcVar3 = *(code **)(*(int *)pIVar16 + 8);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar16,(uint)local_50);
      (*pcVar3)();
      uVar7 = 1;
      if (1 < local_50[0]) {
        uVar7 = local_50[0];
      }
      local_50[0] = uVar7;
      local_80 = (GroupInfo *)1;
      if (1 < local_50[1]) {
        local_80 = (GroupInfo *)local_50[1];
      }
      local_50[1] = (uint)local_80;
      *(undefined4 *)&self->field_0x1d0 = local_38;
      local_50[2] = -(uint)(local_50[2] != 0) & local_50[2];
      local_50[3] = -(uint)(local_50[3] != 0) & local_50[3];
      *(undefined4 *)((int)&self->field_0x1d0 + 4) = local_34;
      uVar9 = local_2c.right;
    }
    *(uint *)((int)&self->field_0x1c8 + 4) = local_50[3];
    local_70 = (GroupInfo *)(local_50[0] + local_50[2]);
    *(uint *)&self->field_0x1c8 = local_50[2];
    local_58 = (HWND__ *)(local_50[1] + local_50[3]);
    local_78 = *(int *)((int)&self->field_0x1a8 + 4) - (int)local_50[2] / 2;
    if (local_78 < 0) {
      local_78 = 0;
    }
    local_68 = *(int *)&self->field_0x1b0 - (int)(local_50[2] + 1) / 2;
    if (local_68 < 0) {
      local_68 = 0;
    }
    local_98 = (GroupInfo *)(local_78 + local_68);
    local_2c.right = uVar9 - (int)local_98;
    if (local_30 == '\0') {
      local_a4 = 1;
      puVar15 = &local_8c;
      if (*(uint *)&self->field_0x1d8 < local_8c) {
        puVar15 = (uint *)&self->field_0x1d8;
      }
      puVar14 = &local_a4;
      if (*puVar15 != 0) {
        puVar14 = puVar15;
      }
      local_80 = (GroupInfo *)*puVar14;
    }
    else {
      local_80 = (GroupInfo *)0x1;
    }
    local_88 = (GroupInfo *)((uVar9 - (int)local_98) / (local_50[0] + local_50[2]));
    local_51 = local_88 < local_80;
    if (local_30 == '\0') {
      local_7c = local_80;
      if (local_80 < local_88) {
        local_7c = local_88;
      }
    }
    else {
      local_7c = (GroupInfo *)0x1;
    }
    pGVar11 = local_7c;
    uVar12 = GetRowsForCol(self,(ulong)local_7c);
    local_60 = (HWND__ *)((int)pGVar11 * (int)local_70);
    local_74 = local_6c + uVar12 * (int)local_58;
    local_59 = local_2c.bottom < (int)(local_74 + (-(uint)(local_88 < local_80) & local_64));
    if ((local_2c.bottom < (int)(local_74 + (-(uint)(local_88 < local_80) & local_64))) &&
       (local_2c.right < (int)&local_60->unused + local_84)) {
      if (local_80 < pGVar11) {
        pGVar11 = pGVar11 + -1;
        local_7c = pGVar11;
        uVar12 = GetRowsForCol(self,(ulong)pGVar11);
        local_60 = (HWND__ *)((int)pGVar11 * (int)local_70);
        local_74 = local_6c + uVar12 * (int)local_58;
      }
      else {
        local_51 = '\x01';
      }
    }
    local_70 = (GroupInfo *)0x0;
    uVar7 = 0;
    while( true ) {
      pHVar4 = local_9c;
      uVar20 = (undefined1)unaff_EDI;
      if (local_90 <= uVar7) break;
      local_88 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                               *)((int)&self->field_0x60 + 4),uVar7);
      iVar8 = 0;
      if (((byte)(intptr_t)*local_88 & 1) != 0) {
        uVar12 = CalcRowCountForGroup(self,uVar7,(ulong)pGVar11);
        iVar8 = uVar12 * (int)local_58;
      }
      *(GroupInfo **)(local_88 + 4) = local_70;
      *(int *)(local_88 + 0x10) = *(int *)(local_88 + 0xc) + iVar8;
      local_70 = local_70 + *(int *)(local_88 + 8) + *(int *)(local_88 + 0xc) + iVar8;
      uVar7 = uVar7 + 1;
    }
    if (local_90 == 0) {
      local_51 = '\0';
      local_59 = '\0';
    }
    iVar8 = 0;
    if (local_59 != '\0') {
      iVar8 = local_84;
    }
    local_6c = (GroupInfo *)(local_2c.right - iVar8);
    uVar7 = 0;
    if (local_51 != '\0') {
      uVar7 = local_64;
    }
    local_58 = (HWND__ *)(local_2c.bottom - uVar7);
    if (local_30 == '\0') {
      local_64 = local_50[0];
      *(uint *)&self->field_0x1c0 = local_50[0];
    }
    else {
      local_64 = local_50[0];
      if ((int)local_50[0] < (int)((int)local_6c - local_50[2])) {
        local_64 = (int)local_6c - local_50[2];
      }
      *(uint *)&self->field_0x1c0 = local_64;
    }
    *(uint *)((int)&self->field_0x1c0 + 4) = local_50[1];
    if (local_30 != '\0') {
      local_60 = (HWND__ *)(*(int *)&self->field_0x1c8 + local_64);
    }
    if (((int)local_6c < 1) || ((int)local_58 < 1)) goto LAB_1007a659;
    uVar7 = (int)local_6c - (int)local_60;
    if (0 < (int)uVar7) {
      uVar9 = *(uint *)((int)&self->field_0x1b8 + 4) & 3;
      if (uVar9 == 0) {
LAB_1007a4e3:
        local_68 = local_68 + uVar7;
      }
      else if (uVar9 == 1) {
        local_78 = local_78 + (int)uVar7 / 2;
        local_68 = local_68 + (int)(uVar7 + 1) / 2;
      }
      else {
        if (uVar9 != 2) {
          if ((uVar9 == 3) && ((GroupInfo *)0x1 < pGVar11)) {
            uVar9 = uVar7 / (uint)(pGVar11 + -1);
            *(uint *)&self->field_0x1c8 = *(int *)&self->field_0x1c8 + uVar9;
            local_78 = local_78 - (int)(uVar9 + 1) / 2;
            uVar7 = uVar7 - (int)(pGVar11 + -1) * uVar9;
            local_68 = local_68 - (int)uVar9 / 2;
            local_60 = (HWND__ *)((int)&local_60->unused + uVar9 * (int)local_7c);
            pGVar11 = local_7c;
          }
          goto LAB_1007a4e3;
        }
        local_78 = local_78 + uVar7;
      }
    }
    local_70 = local_6c + (int)local_98;
    *(int *)((int)&self->field_0x1b0 + 4) = local_78;
    *(int *)&self->field_0x1b8 = local_68;
    pGVar10 = local_74;
    if (local_90 == 0) {
      pGVar10 = (GroupInfo *)0x0;
    }
    *(GroupInfo **)((int)&self->field_0x1d8 + 4) = pGVar11;
    local_98 = (GroupInfo *)0x0;
    if (local_90 != 0) {
      local_98 = (GroupInfo *)((int)&local_60->unused + local_78 + local_68);
    }
    local_64 = 0xffffffff;
    local_84 = -1;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    local_88 = pGVar10;
    local_74 = local_98;
    local_6c = local_70;
    if (local_9c != (HitTestResult *)0x0) {
      local_a0 = (undefined1 *)((int)&self->field_0x1a8 + 1);
      local_9c = (HitTestResult *)CONCAT31(GhidraSub(&(local_9c), 1, 3),*local_a0);
      *local_a0 = 1;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
      GetRestoreScrollPosition(self,pHVar4,(int *)&local_64,&local_84);
      Base__SaveValue_bool__dtor_SaveValue_bool((SaveValue_bool *)&local_a0);
    }
    SetScrollInfoHelper((HWND__ *)local_6c,(int)local_74,local_64,
                        (uint)*(byte *)((int)&self->field_0x120 + 4),uVar5,(bool)uVar20);
    SetScrollInfoHelper(local_58,(int)pGVar10,local_84,(uint)*(byte *)((int)&self->field_0x120 + 4),
                        uVar5,(bool)uVar20);
    ClearHotness(self,false);
    cVar2 = *(char *)((int)&self->field_0x120 + 4);
    *(undefined1 *)((int)&self->field_0x1a8 + 1) = 1;
    if (cVar2 != '\0') {
      InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
    }
    OnContentShuffle(self,false);
  }
  Base__SaveValue_bool__dtor_SaveValue_bool((SaveValue_bool *)&local_b0);
LAB_1007a674:
  ExceptionList = local_10;
  lVar13 = __security_check_cookie(local_1c ^ (uint)(local_50 + 0x13));
  return lVar13;
}

// ==========================================================================
// HaveValidLayout
// Address: 1007a696   Size: 39 bytes
// Mangled: ?HaveValidLayout@ListView@PicList@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall PicList_ListView_HaveValidLayout(void) */

bool __thiscall PicList_ListView_HaveValidLayout(ListView *self)

{
  if (*(char *)((int)&self->field_0x1a8 + 1) == '\0') {
    HrDoLayout(self,(HitTestResult *)0x0);
  }
  return (bool)*(undefined1 *)((int)&self->field_0x1a8 + 1);
}

// ==========================================================================
// OnContentShuffle
// Address: 1007a6c3   Size: 895 bytes
// Mangled: ?OnContentShuffle@ListView@PicList@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_OnContentShuffle(bool) */

void __thiscall PicList_ListView_OnContentShuffle(ListView *self,bool param_1)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  uint uVar4;
  _func_void_ListViewScrollInfo_ptr *p_Var5;
  GroupInfo *pGVar6;
  long lVar7;
  ulong uVar8;
  GroupInfo *pGVar9;
  int iVar10;
  _func_void_ListViewScrollInfo_ptr *p_Var11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  tagRECT local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  _func_void_ListViewScrollInfo_ptr *local_40;
  int local_3c;
  _func_void_ListViewScrollInfo_ptr *local_38;
  _func_void_ListViewScrollInfo_ptr *local_34;
  _func_void_ListViewScrollInfo_ptr *local_30;
  bool local_2c;
  undefined2 local_2b;
  undefined1 local_29;
  tagRECT local_28;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10094d8d;
  local_10 = ExceptionList;
  local_18 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  BVar3 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if ((BVar3 == 0) || (bVar2 = HaveValidLayout(self), !bVar2)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((*(char *)&self->field_0x1a8 != '\0') || (!bVar2)) goto LAB_1007aa26;
  UpdateCaretPos(self);
  BVar3 = IsWindowVisible(*(HWND *)(self->pad_0x0 + 4));
  if ((BVar3 != 0) &&
     ((*(char *)((int)&self->field_0x1250 + 4) != '\0' &&
      (*(HCURSOR *)&self->field_0x1250 != (HCURSOR)0x0)))) {
    SetCursor(*(HCURSOR *)&self->field_0x1250);
  }
  uVar14 = *(uint *)&self->field_0x68;
  if (uVar14 == 0) goto LAB_1007aa26;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_28);
  uVar4 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
  uVar12 = *(uint *)((int)&self->field_0x188 + 4);
  iVar1 = *(int *)((int)&self->field_0x190 + 4);
  p_Var5 = (_func_void_ListViewScrollInfo_ptr *)(local_28.bottom + uVar4);
  uVar13 = 0;
  if (uVar12 < uVar14) {
    pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),uVar12);
    uVar12 = *(uint *)((int)&self->field_0x188 + 4);
    uVar13 = uVar12;
    if (*(uint *)(pGVar6 + 4) <= uVar4) goto LAB_1007a7d6;
    do {
      if ((int)uVar12 < 1) break;
      uVar12 = uVar12 - 1;
      pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),uVar12);
    } while (uVar4 < *(uint *)(pGVar6 + 4));
  }
  else {
LAB_1007a7d6:
    do {
      uVar12 = uVar13;
      uVar13 = uVar12 + 1;
      if ((int)uVar14 <= (int)uVar13) break;
      pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),uVar13);
    } while (*(uint *)(pGVar6 + 4) <= uVar4);
  }
  uVar13 = *(uint *)&self->field_0x190;
  *(uint *)((int)&self->field_0x188 + 4) = uVar12;
  if (((uVar14 <= uVar13) ||
      (pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                              *)((int)&self->field_0x60 + 4),uVar13),
      p_Var5 <= *(_func_void_ListViewScrollInfo_ptr **)(pGVar6 + 4))) ||
     ((uVar12 = *(int *)&self->field_0x190 + 1, uVar12 < uVar14 &&
      (pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                              *)((int)&self->field_0x60 + 4),uVar12),
      *(_func_void_ListViewScrollInfo_ptr **)(pGVar6 + 4) < p_Var5)))) {
    uVar12 = *(int *)((int)&self->field_0x188 + 4) + 1;
    if (uVar12 < uVar14) {
      do {
        pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                               *)((int)&self->field_0x60 + 4),uVar12);
        if (p_Var5 <= *(_func_void_ListViewScrollInfo_ptr **)(pGVar6 + 4)) break;
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar14);
    }
    *(uint *)&self->field_0x190 = uVar12 - 1;
  }
  uVar14 = *(uint *)((int)&self->field_0x188 + 4);
  if (uVar14 < *(uint *)&self->field_0x190) {
    pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),uVar14 + 1);
    uVar14 = *(uint *)((int)&self->field_0x188 + 4);
    if (local_28.bottom / 2 + uVar4 <= *(uint *)(pGVar6 + 4)) goto LAB_1007a8bc;
    iVar10 = (uVar14 + 1) * 0x40000;
  }
  else {
LAB_1007a8bc:
    iVar10 = uVar14 << 0x12;
  }
  local_5c.left = 0;
  *(int *)((int)&self->field_0x190 + 4) = iVar10;
  local_5c.top = 0;
  local_5c.right = 0;
  local_5c.bottom = 0;
  lVar7 = HrGetItemRect(self,(GroupedDataSetPosition *)((int)&self->field_0x190 + 4),&local_5c);
  if ((-1 < lVar7) && (local_5c.top < 0)) {
    p_Var11 = (_func_void_ListViewScrollInfo_ptr *)
              (*(int *)((int)&self->field_0x1c8 + 4) + *(int *)((int)&self->field_0x1c0 + 4));
    p_Var5 = p_Var11;
    if (local_28.bottom < (int)p_Var11) {
      p_Var5 = (_func_void_ListViewScrollInfo_ptr *)local_28.bottom;
    }
    if ((int)p_Var11 < 1) {
      p_Var11 = (_func_void_ListViewScrollInfo_ptr *)0x1;
    }
    uVar14 = (((int)p_Var5 / 2 - local_5c.top) / (int)p_Var11) *
             *(int *)((int)&self->field_0x1d8 + 4);
    uVar8 = DataStructs_GroupedDataSet_NumItemsInGroup
                      (*(GroupedDataSet **)&self->field_0x60,
                       *(uint *)((int)&self->field_0x190 + 4) >> 0x12);
    if ((int)uVar8 <= (int)uVar14) {
      uVar14 = uVar14 - *(int *)((int)&self->field_0x1d8 + 4);
    }
    uVar12 = *(uint *)((int)&self->field_0x190 + 4);
    *(uint *)((int)&self->field_0x190 + 4) = (uVar12 ^ uVar14) & 0x3ffff ^ uVar12;
  }
  if (iVar1 != *(int *)((int)&self->field_0x190 + 4)) {
    SetScrollTipText(self);
  }
  pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                         *)((int)&self->field_0x60 + 4),*(uint *)((int)&self->field_0x188 + 4));
  pGVar9 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                         *)((int)&self->field_0x60 + 4),*(uint *)&self->field_0x190);
  local_3c = *(int *)(pGVar6 + 0x10) + *(int *)(pGVar6 + 8);
  local_34 = (_func_void_ListViewScrollInfo_ptr *)(*(int *)(pGVar9 + 0x10) + *(int *)(pGVar9 + 8));
  local_40 = (_func_void_ListViewScrollInfo_ptr *)(local_3c + (*(int *)(pGVar6 + 4) - uVar4));
  if ((uint)local_28.bottom < local_40) {
    local_40 = (_func_void_ListViewScrollInfo_ptr *)local_28.bottom;
  }
  if (*(uint *)(pGVar9 + 4) < uVar4) {
    local_38 = local_34 + (*(int *)(pGVar6 + 4) - uVar4);
    if ((uint)local_28.bottom < local_34 + (*(int *)(pGVar6 + 4) - uVar4)) {
      local_38 = (_func_void_ListViewScrollInfo_ptr *)local_28.bottom;
    }
  }
  else {
    local_38 = local_34;
    if ((_func_void_ListViewScrollInfo_ptr *)(local_28.bottom + (uVar4 - *(uint *)(pGVar9 + 4))) <
        local_34) {
      local_38 = (_func_void_ListViewScrollInfo_ptr *)
                 (local_28.bottom + (uVar4 - *(uint *)(pGVar9 + 4)));
    }
  }
  local_2b = 0;
  local_29 = 0;
  local_4c = *(undefined4 *)((int)&self->field_0x188 + 4);
  local_48 = *(uint *)((int)&self->field_0x190 + 4) >> 0x12;
  local_44 = *(undefined4 *)&self->field_0x190;
  local_2c = param_1;
  local_30 = (_func_void_ListViewScrollInfo_ptr *)local_28.bottom;
  Base__AdviseImpl_PicList_IListViewNotify__Broadcast1Ret
            ((AdviseImpl_PicList_IListViewNotify *)((int)&self->field_0x70 + 4),local_38,
             (ListViewScrollInfo *)&local_4c);
LAB_1007aa26:
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PicList__ListView__NumSelectedItemsInGroup
// Address: 1007aa4d   Size: 73 bytes
// Mangled: ?NumSelectedItemsInGroup@ListView@PicList@@QBEKK@Z
// ==========================================================================
/* public: unsigned long __thiscall PicList_ListView_NumSelectedItemsInGroup(unsigned long)const
    */

ulong __thiscall PicList_ListView_NumSelectedItemsInGroup(ListView *self,ulong param_1)

{
  ulong uVar1;
  GroupInfo *pGVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cec1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = 0;
  if (param_1 < *(uint *)&self->field_0x68) {
    pGVar2 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),param_1);
    uVar1 = *(ulong *)(pGVar2 + 0x14);
  }
  ExceptionList = local_10;
  return uVar1;
}

// ==========================================================================
// GetPrevNextGroupWithVisibleItem
// Address: 1007aaa1   Size: 124 bytes
// Mangled: ?GetPrevNextGroupWithVisibleItem@ListView@PicList@@ABE_N_NKAAK@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_GetPrevNextGroupWithVisibleItem(bool,unsigned
   long,unsigned long &)const  */

bool __thiscall
PicList_ListView_GetPrevNextGroupWithVisibleItem
          (ListView *self,bool param_1,ulong param_2,ulong *param_3)

{
  void **ppvVar1;
  GroupInfo *pGVar2;
  ulong uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (((int)param_2 < 0) || (*(int *)&self->field_0x68 <= (int)param_2)) {
      ExceptionList = local_10;
      return false;
    }
    pGVar2 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),param_2);
    if ((((byte)(intptr_t)*pGVar2 & 1) != 0) &&
       (uVar3 = DataStructs_GroupedDataSet_NumItemsInGroup
                          (*(GroupedDataSet **)&self->field_0x60,param_2), uVar3 != 0)) break;
    param_2 = param_2 + (uint)param_1 * 2 + -1;
    ppvVar1 = ExceptionList;
  }
  *param_3 = param_2;
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// InternalEmpty
// Address: 1007ab28   Size: 550 bytes
// Mangled: ?InternalEmpty@ListView@PicList@@AAEX_N00@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_InternalEmpty(bool,bool,bool) */

void __thiscall__PicList_ListView_InternalEmpty(ListView *self,bool param_1,bool param_2,bool param_3)

{
  undefined8 *puVar1;
  GroupedDataSetPosition *pGVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  GroupInfo *pGVar7;
  long lVar8;
  int extraout_ECX;
  tagRECT *ptVar9;
  undefined1 auStackY_f0 [128];
  uint local_54;
  int local_50;
  uint local_4c;
  tagRECT local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10094dba;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(auStackY_f0 + 0xec);
  local_14 = auStackY_f0 + 0x88;
  ExceptionList = &local_10;
  local_18 = uVar5;
  EndAllActions(self,0);
  puVar1 = &self->field_0x60;
  if (*(ListViewDataSetGlobal **)puVar1 == &g_PicListViewDataSetNil)
  goto LAB_1007ad5e;
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__HrUnadvise
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)
             ((int)&(*(ListViewDataSetGlobal **)puVar1)->field_0x8 + 4),
             *(IGroupedDataSetNotify **)&self->field_0x198);
  *(undefined4 *)((int)&self->field_0x170 + 4) = 0xffffffff;
  if (((param_1) && (*(char *)((int)&self->field_0x90 + 4) != '\0')) &&
     (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
    pGVar2 = (GroupedDataSetPosition *)((int)&self->field_0x98 + 4);
    bVar4 = DataStructs_GroupedDataSet_IsValidPosition(*(GroupedDataSet **)puVar1,pGVar2);
    if (bVar4) {
      uVar6 = GetClientIndex(self,pGVar2);
      *(ulong *)((int)&self->field_0x170 + 4) = uVar6;
    }
  }
  *(undefined4 *)&self->field_0x178 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x178 + 4) = 0;
  *(undefined4 *)&self->field_0x180 = 0;
  *(undefined4 *)((int)&self->field_0x180 + 4) = 0;
  *(undefined4 *)&self->field_0x188 = 0;
  if (param_2) {
    local_50 = 0;
    local_4c = 0xffffffff;
    local_48.left = 0;
    local_48.top = 0;
    local_48.right = 0;
    local_48.bottom = 0;
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    SaveScrollPosition(self,(HitTestResult *)&local_50);
    if ((local_50 == 1) || (local_50 == 2)) {
      pGVar7 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),local_4c >> 0x12);
      if (((byte)(intptr_t)*pGVar7 & 1) != 0) {
        uVar6 = DataStructs_GroupedDataSet_NumItemsInGroup
                          (*(GroupedDataSet **)puVar1,local_4c >> 0x12);
        if (uVar6 != 0) {
          local_54 = local_4c & 0xfffc0000 | -(uint)(local_50 != 1) & uVar6 - 1 & 0x3ffff;
          local_28.left = 0;
          local_28.top = 0;
          local_28.right = 0;
          local_28.bottom = 0;
          lVar8 = HrGetItemRect(self,(GroupedDataSetPosition *)&local_54,&local_28);
          if (-1 < lVar8) {
            uVar6 = GetClientIndex(self,(GroupedDataSetPosition *)&local_54);
            ptVar9 = &local_28;
            goto LAB_1007ac9d;
          }
        }
      }
    }
    else if ((local_50 == 3) || (local_50 == 4)) {
      uVar6 = GetClientIndex(self,(GroupedDataSetPosition *)&local_4c);
      ptVar9 = &local_48;
LAB_1007ac9d:
      *(ulong *)&self->field_0x178 = uVar6;
      *(LONG *)((int)&self->field_0x178 + 4) = ptVar9->left;
      *(LONG *)&self->field_0x180 = ptVar9->top;
      *(LONG *)((int)&self->field_0x180 + 4) = ptVar9->right;
      *(LONG *)&self->field_0x188 = ptVar9->bottom;
    }
  }
  Base__PtrRef_DataStructs_GroupedDataSet__operator_assign((PtrRef_DataStructs_GroupedDataSet *)&self->field_0x60,
             (GroupedDataSet *)&g_PicListViewDataSetNil);
  local_8 = 0;
  ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__SetCount((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
            *)((int)&self->field_0x60 + 4),0,extraout_ECX);
  local_8 = 0xffffffff;
  if (!param_1) {
    DataStructs_IntSet_Clear((IntSet *)&self->field_0xa8);
  }
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x90 = 0;
  *(undefined2 *)((int)&self->field_0x90 + 4) = 0;
  *(undefined4 *)&self->field_0x98 = 0xffffffff;
  *(undefined4 *)&self->field_0xa0 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x188 + 4) = 0x3fff;
  *(undefined4 *)&self->field_0x190 = 0x3fff;
  *(undefined4 *)((int)&self->field_0x190 + 4) = 0xffffffff;
  HrDoLayout(self,(HitTestResult *)0x0);
  if (param_3) {
    local_8 = 1;
    EnsureDataSetNotifyCreated(self);
    pcVar3 = *(code **)(*(int *)*(ItemData **)&self->field_0x198 + 0x24);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x198,uVar5);
    (*pcVar3)();
    FUN_1007ad57();
    return;
  }
LAB_1007ad5e:
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(auStackY_f0 + 0xec));
  return;
}

// ==========================================================================
// MakePicListGroupAdornViewInfo
// Address: 1007ad85   Size: 273 bytes
// Mangled: ?MakePicListGroupAdornViewInfo@ListView@PicList@@ABEXKAAUGroupAdornViewInfo@2@@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_MakePicListGroupAdornViewInfo(unsigned long,struct
   GroupAdornViewInfo &)const  */

void __thiscall
PicList_ListView_MakePicListGroupAdornViewInfo
          (ListView *self,ulong param_1,GroupAdornViewInfo *param_2)

{
  GroupAdornViewInfo GVar1;
  GroupInfo *pGVar2;
  ulong uVar3;
  GroupInfo *pGVar4;
  undefined4 uVar5;
  HWND pHVar6;
  undefined4 uVar7;
  int iVar8;
  GroupAdornViewInfo *pGVar9;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pGVar9 = param_2;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined4 *)pGVar9 = 0;
    pGVar9 = pGVar9 + 4;
  }
  pGVar2 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                         *)((int)&self->field_0x60 + 4),param_1);
  *(undefined4 *)param_2 = *(undefined4 *)((int)&self->field_0xa0 + 4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(self->pad_0x0 + 4);
  *(ulong *)(param_2 + 8) = param_1;
  param_2[0xd] = (GroupAdornViewInfo)((byte)(intptr_t)*pGVar2 & 1);
  param_2[0xe] = *(GroupAdornViewInfo *)&self->field_0x138;
  uVar3 = DataStructs_GroupedDataSet_NumItemsInGroup
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  *(ulong *)(param_2 + 0x10) = uVar3;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(pGVar2 + 0x14);
  if (param_1 < *(uint *)&(*(GroupedDataSet **)&self->field_0x60)->field_0x48) {
    pGVar4 = DataStructs_GroupedDataSet_GetGroupInfoLogical
                       (*(GroupedDataSet **)&self->field_0x60,param_1);
    uVar7 = *(undefined4 *)&pGVar4->field_0x8;
  }
  else {
    uVar7 = 0;
  }
  uVar5 = 0;
  *(undefined4 *)(param_2 + 0x18) = uVar7;
  if (param_1 < *(uint *)&(*(GroupedDataSet **)&self->field_0x60)->field_0x48) {
    pGVar4 = DataStructs_GroupedDataSet_GetGroupInfoLogical
                       (*(GroupedDataSet **)&self->field_0x60,param_1);
    uVar5 = *(undefined4 *)(pGVar4->pad_0x0 + 4);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar5;
  pHVar6 = GetFocus();
  if ((((*(HWND *)(self->pad_0x0 + 4) == pHVar6) && (*(char *)((int)&self->field_0x90 + 4) != '\0'))
      && (*(char *)((int)&self->field_0x90 + 5) != '\0')) &&
     (*(ulong *)&self->field_0x98 == param_1)) {
    GVar1 = (GroupAdornViewInfo)0x1;
  }
  else {
    GVar1 = (GroupAdornViewInfo)0x0;
  }
  param_2[0xc] = GVar1;
  if ((*(int *)&self->field_0x1e8 == 1) &&
     (*(uint *)((int)&self->field_0x1e8 + 4) >> 0x12 == param_1)) {
    uVar7 = *(undefined4 *)((int)&self->field_0x220 + 4);
  }
  else {
    uVar7 = 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x20) = uVar7;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// MakeItemViewInfo
// Address: 1007aea1   Size: 178 bytes
// Mangled: ?MakeItemViewInfo@ListView@PicList@@AAEXABUGroupedDataSetPosition@DataStructs@@AAUItemViewInfo@2@@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_MakeItemViewInfo(struct
   GroupedDataSetPosition const &,struct ItemViewInfo &) */

void __thiscall
PicList_ListView_MakeItemViewInfo
          (ListView *self,GroupedDataSetPosition *param_1,ItemViewInfo *param_2)

{
  ItemViewInfo IVar1;
  ulong uVar2;
  HWND pHVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  ItemViewInfo *pIVar7;
  
  pIVar7 = param_2;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined4 *)pIVar7 = 0;
    pIVar7 = pIVar7 + 4;
  }
  *(undefined4 *)param_2 = *(undefined4 *)(self->pad_0x0 + 4);
  uVar2 = GetClientIndex(self, param_1);
  *(ulong *)(param_2 + 4) = uVar2;
  if (((*(char *)((int)&self->field_0x90 + 4) != '\0') &&
      (*(char *)((int)&self->field_0x90 + 5) == '\0')) &&
     (*(int *)param_1 == *(int *)((int)&self->field_0x98 + 4))) {
    pHVar3 = GetFocus();
    if (*(HWND *)(self->pad_0x0 + 4) == pHVar3) {
      IVar1 = (ItemViewInfo)0x1;
      goto LAB_1007aef7;
    }
  }
  IVar1 = (ItemViewInfo)0x0;
LAB_1007aef7:
  param_2[0x18] = IVar1;
  IVar1 = (ItemViewInfo)
          DataStructs_IntSet_IsMember((IntSet *)&self->field_0xa8,*(int *)(param_2 + 4));
  param_2[0x19] = IVar1;
  param_2[0x1a] = *(ItemViewInfo *)&self->field_0x138;
  if ((*(int *)&self->field_0x1e8 == 3) &&
     (*(int *)((int)&self->field_0x1e8 + 4) == *(int *)param_1)) {
    uVar4 = *(undefined4 *)((int)&self->field_0x220 + 4);
  }
  else {
    uVar4 = 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar4;
  lVar5 = HrGetItemRect(self,param_1,(tagRECT *)(param_2 + 8));
  if (lVar5 < 0) {
    SetRectEmpty((tagRECT *)(param_2 + 8));
  }
  return;
}

// ==========================================================================
// InvalidateItemInstance
// Address: 1007af59   Size: 146 bytes
// Mangled: ?InvalidateItemInstance@ListView@PicList@@AAEXABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_InvalidateItemInstance(struct
   GroupedDataSetPosition const &) */

void __thiscall__PicList_ListView_InvalidateItemInstance(ListView *self,GroupedDataSetPosition *param_1)

{
  long lVar1;
  BOOL BVar2;
  tagRECT local_3c;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  lVar1 = HrGetItemRect(self,param_1,&local_1c);
  if (-1 < lVar1) {
    InflateRect(&local_1c,1,1);
    local_2c.left = 0;
    local_2c.top = 0;
    local_2c.right = 0;
    local_2c.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_2c);
    local_3c.left = 0;
    local_3c.top = 0;
    local_3c.right = 0;
    local_3c.bottom = 0;
    BVar2 = IntersectRect(&local_3c,&local_1c,&local_2c);
    if (BVar2 != 0) {
      InvalidateRect(*(HWND *)(self->pad_0x0 + 4),&local_3c,0);
    }
  }
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// InvalidateItem
// Address: 1007aff1   Size: 90 bytes
// Mangled: ?InvalidateItem@ListView@PicList@@QAEXABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_InvalidateItem(struct
   GroupedDataSetPosition const &) */

void __thiscall PicList_ListView_InvalidateItem(ListView *self,GroupedDataSetPosition *param_1)

{
  bool bVar1;
  ListView *local_c [2];
  
  local_c[0] = self;
  bVar1 = HaveValidLayout(self);
  if ((bVar1) &&
     (bVar1 = DataStructs_GroupedDataSet_IsValidPosition
                        (*(GroupedDataSet **)&self->field_0x60,param_1), bVar1)) {
    local_c[0] = *(ListView **)param_1;
    do {
      InvalidateItemInstance(self,(GroupedDataSetPosition *)local_c);
      bVar1 = DataStructs_GroupedDataSet_GetNextOccurance
                        (*(GroupedDataSet **)&self->field_0x60,(GroupedDataSetPosition *)local_c);
      if (!bVar1) {
        return;
      }
    } while ((ListView *)*(int *)param_1 != local_c[0]);
  }
  return;
}

// ==========================================================================
// InvalidateItem
// Address: 1007b051   Size: 57 bytes
// Mangled: ?InvalidateItem@ListView@PicList@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_InvalidateItem(unsigned long) */

void __thiscall PicList_ListView_InvalidateItem(ListView *self,ulong param_1)

{
  bool bVar1;
  ListView *local_8;
  
  local_8 = self;
  bVar1 = HaveValidLayout(self);
  if (bVar1) {
    local_8 = (ListView *)0xffffffff;
    bVar1 = DataStructs_GroupedDataSet_GetOccuranceFromClientIndex
                      (*(GroupedDataSet **)&self->field_0x60,param_1,
                       (GroupedDataSetPosition *)&local_8);
    if (bVar1) {
      InvalidateItem(self,(GroupedDataSetPosition *)&local_8);
    }
  }
  return;
}

// ==========================================================================
// InvalidateItems
// Address: 1007b090   Size: 56 bytes
// Mangled: ?InvalidateItems@ListView@PicList@@QAEXABVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_InvalidateItems(class IntSet const &) */

void __thiscall PicList_ListView_InvalidateItems(ListView *self,IntSet *param_1)

{
  bool bVar1;
  ulong uVar2;
  
  bVar1 = HaveValidLayout(self);
  if (bVar1) {
    for (uVar2 = *(ulong *)(param_1->pad_0x0 + 4); -1 < (int)uVar2;
        uVar2 = DataStructs_IntSet_GetNextMember(param_1,uVar2)) {
      InvalidateItem(self,uVar2);
    }
  }
  return;
}

// ==========================================================================
// InvalidateHeader
// Address: 1007b0ce   Size: 234 bytes
// Mangled: ?InvalidateHeader@ListView@PicList@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_InvalidateHeader(unsigned long) */

void __thiscall PicList_ListView_InvalidateHeader(ListView *self,ulong param_1)

{
  bool bVar1;
  int iVar2;
  GroupInfo *pGVar3;
  BOOL BVar4;
  tagRECT local_48;
  tagRECT local_38;
  RECT local_28;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10094de7;
  local_10 = ExceptionList;
  local_18 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 < *(uint *)&self->field_0x68) {
    bVar1 = HaveValidLayout(self);
    if (bVar1) {
      local_38.left = 0;
      local_38.top = 0;
      local_38.right = 0;
      local_38.bottom = 0;
      GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_38);
      iVar2 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
      local_28.left = 0;
      pGVar3 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),param_1);
      local_28.top = *(int *)(pGVar3 + 4) - iVar2;
      local_28.right = local_38.right;
      pGVar3 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),param_1);
      local_48.bottom = *(int *)(pGVar3 + 8) + local_28.top;
      local_48.left = local_28.left;
      local_48.top = local_28.top;
      local_48.right = local_28.right;
      local_28.bottom = local_48.bottom;
      BVar4 = IntersectRect(&local_48,&local_28,&local_38);
      if (BVar4 != 0) {
        InvalidateRect(*(HWND *)(self->pad_0x0 + 4),&local_48,0);
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PaintClient
// Address: 1007b1c3   Size: 181 bytes
// Mangled: ?PaintClient@ListView@PicList@@AAEXAAVBitmap@Gdiplus@@KABUtagRECT@@HH_N@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_PaintClient(class Bitmap &,unsigned
   long,struct tagRECT const &,int,int,bool) */

void __thiscall
PicList_ListView_PaintClient
          (ListView *self,Bitmap *param_1,ulong param_2,tagRECT *param_3,int param_4,int param_5,
          bool param_6)

{
  int iVar1;
  ulong extraout_ECX;
  undefined4 local_10;
  int local_c;
  
  Gdiplus_Graphics_Graphics((Graphics *)&local_10,(Image *)param_1);
  iVar1 = local_c;
  local_c = 0;
  if (iVar1 != 0) goto LAB_1007b265;
  if (param_5 == 0) {
LAB_1007b21a:
    iVar1 = GdipSetClipRectI(local_10,param_3->left,param_3->top,param_3->right - param_3->left,
                             param_3->bottom - param_3->top,0);
    if (iVar1 == 0) {
      PaintClient(self,(Graphics *)&local_10,extraout_ECX,param_3);
      if (param_6) {
        iVar1 = GdipImageRotateFlip(*(undefined4 *)&param_1->field_0x4,4);
        if (iVar1 != 0) {
          *(int *)&param_1->field_0x8 = iVar1;
        }
      }
      goto LAB_1007b265;
    }
  }
  else {
    iVar1 = GdipTranslateWorldTransform(local_10,0,(float)param_5,0);
    if (iVar1 == 0) goto LAB_1007b21a;
  }
  local_c = iVar1;
LAB_1007b265:
  GdipDeleteGraphics(local_10);
  return;
}

// ==========================================================================
// PaintClient
// Address: 1007b27e   Size: 1924 bytes
// Mangled: ?PaintClient@ListView@PicList@@QAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_PaintClient(class Graphics &,unsigned
   long,struct tagRECT const &) */

void __thiscall__PicList_ListView_PaintClient(ListView *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ListView *pLVar6;
  ulong uVar7;
  EHitTestResultType EVar8;
  BOOL BVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  ulong unaff_EDI;
  ulong uVar13;
  uint uVar14;
  LONG *pLVar15;
  ListView *pLVar16;
  ItemData *pIVar17;
  Graphics *pGVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  tagRECT *ptVar21;
  uint *puVar22;
  uchar uVar23;
  undefined4 *local_f0;
  undefined4 local_ec;
  Graphics *local_e8;
  int local_e4;
  int local_e0;
  uint local_dc;
  int local_d8;
  int local_d4;
  ListView *local_d0;
  int local_cc;
  ListView *local_c8;
  ulong local_c4;
  ListView *local_c0;
  ulong local_bc;
  int local_b8;
  tagRECT *local_b4;
  uint local_b0;
  ListView *local_ac;
  char local_a5;
  uint local_a4;
  uint local_a0;
  Graphics *local_9c;
  ListView *local_98;
  tagRECT local_94;
  tagRECT local_84;
  tagRECT local_74;
  undefined4 local_64;
  uint local_60;
  LONG local_5c [2];
  RECT local_54;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined1 local_3c [8];
  int local_34;
  int local_30;
  tagRECT local_2c;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10094e2f;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(local_3c + 0x38);
  local_14 = (undefined1 *)((int)register0x00000010 + -0x100);
  ExceptionList = &local_10;
  uVar12 = 0;
  local_9c = param_1;
  local_b4 = param_3;
  local_c8 = self;
  local_1c = uVar4;
  local_cc = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
  local_cc = -local_cc;
  local_b8 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
  local_b8 = -local_b8;
  local_e8 = param_1;
  local_e4 = 0;
  local_e0 = 0;
  iVar5 = GdipGetRenderingOrigin(*(undefined4 *)param_1,&local_e4,&local_e0);
  local_98 = (ListView *)(param_1 + 4);
  if (iVar5 != 0) {
    *(int *)local_98 = iVar5;
  }
  iVar5 = GdipSetRenderingOrigin(*(undefined4 *)param_1,local_e4 + local_cc,local_b8 + local_e0);
  if (iVar5 != 0) {
    *(int *)local_98 = iVar5;
  }
  local_8 = 0;
  GdipUtil_SetPixelOffsetModeAndRestore_SetPixelOffsetModeAndRestore
            ((SetPixelOffsetModeAndRestore *)&local_f0,param_1,3);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  local_74.left = 0;
  local_74.top = 0;
  local_74.right = 0;
  local_74.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_74);
  if (*(char *)&self->field_0x50 == '\0') {
    local_98 = *(ListView **)((int)&self->field_0x58 + 4);
    pLVar6 = *(ListView **)&self->field_0x58;
  }
  else {
    pLVar6 = (ListView *)GdipUtil_GetSysGdiplusColor(uVar4,(uchar)unaff_EDI);
    local_98 = pLVar6;
  }
  pGVar18 = local_9c;
  UIBase_FillHorzGradBkgnd
            ((Graphics *)local_b4,(tagRECT *)pLVar6,(tagRECT *)local_98,uVar4,unaff_EDI);
  bVar3 = HaveValidLayout(self);
  uVar23 = (uchar)unaff_EDI;
  if (((!bVar3) || (*(int *)((int)&self->field_0x198 + 4) == 0)) ||
     (*(int *)(*(int *)&self->field_0x60 + 100) == 0)) {
    if ((*(int *)(*(int *)&self->field_0x60 + 100) == 0) &&
       (pIVar17 = *(ItemData **)((int)&self->field_0x1a0 + 4), pIVar17 != (ItemData *)0x0)) {
      if (*(int *)&self->field_0x1e8 == 5) {
        uVar10 = *(undefined4 *)((int)&self->field_0x220 + 4);
      }
      else {
        uVar10 = 0xffffffff;
      }
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
      pcVar1 = *(code **)(*(int *)pIVar17 + 8);
      ptVar21 = &local_74;
      uVar20 = *(undefined4 *)(self->pad_0x0 + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar17,(uint)pGVar18);
      (*pcVar1)(pIVar17,pGVar18,uVar20,ptVar21,uVar10);
    }
    goto LAB_1007b815;
  }
  uVar7 = GetMaximumWidth(self,&local_74);
  local_d4 = uVar7 + local_cc;
  uVar13 = *(int *)&self->field_0x68 - 1;
  local_a0 = 0;
  uVar7 = DataStructs_GroupedDataSet_NumItemsInGroup(*(GroupedDataSet **)&self->field_0x60,uVar13)
  ;
  ptVar21 = local_b4;
  local_64 = 0;
  local_60 = 0xffffffff;
  local_a4 = uVar13 * 0x40000 | uVar7 & 0x3ffff;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_54.left = 0;
  local_54.top = 0;
  local_54.right = 0;
  local_54.bottom = 0;
  uStack_44 = 0;
  local_40 = 0;
  EVar8 = HitTest(self,local_b4->left,local_b4->top,(HitTestResult *)&local_64);
  if (EVar8 == 1) {
    uVar12 = local_60 & 0xfffc0000;
LAB_1007b496:
    local_a0 = uVar12;
  }
  else {
    if (EVar8 == 2) {
      uVar12 = (local_60 & 0xfffc0000) + 0x40000;
      goto LAB_1007b496;
    }
    if ((EVar8 == 3) || (EVar8 == 4)) {
      uVar12 = local_60;
      goto LAB_1007b496;
    }
  }
  EVar8 = HitTest(self,ptVar21->left,
                  ptVar21->bottom +
                  *(int *)((int)&self->field_0x1c8 + 4) + *(int *)((int)&self->field_0x1c0 + 4),
                  (HitTestResult *)&local_64);
  if (EVar8 == 1) {
    local_a4 = local_60 & 0xfffc0000;
  }
  else if (EVar8 == 2) {
    local_a4 = local_60 | 0x3ffff;
  }
  else if ((EVar8 == 3) || (EVar8 == 4)) {
    local_a4 = local_60;
  }
  local_a5 = *(char *)((int)&self->field_0x120 + 5);
  local_b0 = uVar12 >> 0x12;
  if (local_a5 == '\0') {
    local_dc = (local_a4 >> 0x12) + 1;
  }
  else {
    local_dc = local_b0 - 1;
    local_b0 = local_a4 >> 0x12;
  }
  local_c4 = 0xffffffff;
  if (local_a5 == '\0') {
    local_c4 = 1;
  }
  uVar12 = local_a0;
  uVar14 = local_a4;
  local_bc = local_c4;
  for (; uVar23 = (uchar)unaff_EDI, local_b0 != local_dc; local_b0 = local_b0 + local_c4) {
    local_98 = (ListView *)
               ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),local_b0);
    if (*(int *)&self->field_0x1a0 != 0) {
      local_94.top = *(int *)(local_98->pad_0x0 + 4) + local_b8;
      GhidraSub(&(local_3c), 0, 4) = local_cc;
      local_34 = local_d4;
      local_94.bottom =
           *(int *)(local_98->pad_0x0 + 0x10) + *(int *)(local_98->pad_0x0 + 8) + local_94.top;
      local_94.left = local_cc;
      local_94.right = local_d4;
      GhidraSub(&(local_3c), 4, 4) = local_94.top;
      local_30 = local_94.bottom;
      BVar9 = IntersectRect(&local_94,(RECT *)local_3c,local_b4);
      if (BVar9 != 0) {
        MakePicListGroupAdornViewInfo(self,local_b0,(GroupAdornViewInfo *)&local_60);
        pIVar17 = *(ItemData **)&self->field_0x1a0;
        pcVar1 = *(code **)(*(int *)pIVar17 + 0xc);
        puVar22 = &local_60;
        ptVar21 = &local_94;
        puVar19 = local_3c;
        pGVar18 = local_9c;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar17,(uint)local_9c);
        (*pcVar1)(pIVar17,pGVar18,puVar19,ptVar21,puVar22);
      }
      uVar12 = local_a0;
      uVar14 = local_a4;
    }
    if ((local_98->pad_0x0[0] & 1) != 0) {
      local_ac = (ListView *)0x0;
      if (local_b0 == uVar12 >> 0x12) {
        local_ac = (ListView *)(uVar12 & 0x3ffff);
      }
      pLVar6 = (ListView *)
               DataStructs_GroupedDataSet_NumItemsInGroup
                         (*(GroupedDataSet **)&self->field_0x60,local_b0);
      local_98 = pLVar6;
      if ((local_b0 == uVar14 >> 0x12) &&
         (local_98 = (ListView *)(uVar14 & 0x3ffff), (int)pLVar6 < (int)(uVar14 & 0x3ffff))) {
        local_98 = pLVar6;
      }
      local_d8 = 1;
      if (*(char *)((int)&self->field_0x120 + 5) == '\0') {
        local_c0 = local_98;
      }
      else {
        local_d8 = -1;
        local_c0 = (ListView *)((int)&local_ac[-1].field_0x1258 + 7);
        local_ac = (ListView *)((int)&local_98[-1].field_0x1258 + 7);
        local_98 = local_c0;
      }
      for (; local_ac != local_c0; local_ac = (ListView *)(local_ac->pad_0x0 + local_d8)) {
        local_d0 = (ListView *)((uint)local_ac & 0x3ffff | local_b0 << 0x12);
        pLVar15 = local_5c;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pLVar15 = 0;
          pLVar15 = pLVar15 + 1;
        }
        local_5c[1] = 0xffffffff;
        local_40 = 0xffffffff;
        MakeItemViewInfo(self,(GroupedDataSetPosition *)&local_d0,(ItemViewInfo *)local_5c);
        local_84.left = local_54.left;
        local_84.top = local_54.top;
        local_84.right = local_54.right;
        local_84.bottom = local_54.bottom;
        BVar9 = IntersectRect(&local_84,&local_54,local_b4);
        if (BVar9 != 0) {
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
          pIVar17 = *(ItemData **)((int)&self->field_0x198 + 4);
          pcVar1 = *(code **)(*(int *)pIVar17 + 0x10);
          ptVar21 = &local_84;
          pLVar15 = local_5c;
          pGVar18 = local_9c;
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar17,(uint)pLVar15);
          (*pcVar1)(pIVar17,pLVar15,pGVar18,ptVar21);
          local_8 = 1;
        }
        uVar12 = local_a0;
        uVar14 = local_a4;
      }
    }
  }
LAB_1007b815:
  iVar5 = 0;
  local_2c.left = 0;
  local_2c.top = 0;
  local_2c.right = 0;
  local_2c.bottom = 0;
  bVar3 = GetIBeamRect(self,&local_2c);
  if ((bVar3) && (BVar9 = IntersectRect(&local_84,&local_2c,local_b4), BVar9 != 0)) {
    pLVar16 = (ListView *)(local_2c.right - local_2c.left);
    local_c8 = (ListView *)(local_2c.bottom - local_2c.top);
    pLVar6 = local_c8;
    if ((int)pLVar16 < (int)local_c8) {
      pLVar6 = pLVar16;
    }
    iVar11 = (int)((int)&pLVar6[-1].field_0x1258 + 6) / 2;
    local_d0 = pLVar16;
    local_b8 = iVar11;
    local_bc = GdipUtil_GetSysGdiplusColor(uVar4,uVar23);
    Gdiplus_SolidBrush_SolidBrush((SolidBrush *)(local_3c + 4),(Color *)&local_bc);
    iVar2 = local_34;
    pGVar18 = local_9c;
    if (local_30 == 0) {
      if ((int)pLVar16 < (int)local_c8) {
        if (0 < iVar11) {
          local_98 = pLVar16;
          do {
            local_bc = local_2c.left + iVar5;
            iVar11 = GdipFillRectangleI(*(undefined4 *)pGVar18,iVar2,local_bc,local_2c.top + iVar5,
                                        local_98,1);
            if (iVar11 != 0) {
              *(int *)(pGVar18 + 4) = iVar11;
            }
            iVar11 = GdipFillRectangleI(*(undefined4 *)pGVar18,iVar2,local_bc,
                                        (local_2c.bottom - iVar5) + -1,local_98,1);
            if (iVar11 != 0) {
              *(int *)(pGVar18 + 4) = iVar11;
            }
            iVar5 = iVar5 + 1;
            local_98 = (ListView *)((int)&local_98[-1].field_0x1258 + 6);
          } while (iVar5 < local_b8);
        }
      }
      else if (0 < iVar11) {
        local_98 = local_c8;
        do {
          local_bc = local_2c.top + iVar5;
          iVar11 = GdipFillRectangleI(*(undefined4 *)pGVar18,iVar2,local_2c.left + iVar5,local_bc,1,
                                      local_98);
          if (iVar11 != 0) {
            *(int *)(pGVar18 + 4) = iVar11;
          }
          iVar11 = GdipFillRectangleI(*(undefined4 *)pGVar18,iVar2,(local_2c.right - iVar5) + -1,
                                      local_bc,1,local_98);
          if (iVar11 != 0) {
            *(int *)(pGVar18 + 4) = iVar11;
          }
          iVar5 = iVar5 + 1;
          local_98 = (ListView *)((int)&local_98[-1].field_0x1258 + 6);
        } while (iVar5 < local_b8);
      }
      iVar5 = GdipFillRectangleI(*(undefined4 *)pGVar18,iVar2,local_2c.left + local_b8,
                                 local_2c.top + local_b8,
                                 (GroupInfo *)((int)local_d0 + local_b8 * -2),
                                 (GroupInfo *)((int)local_c8 + local_b8 * -2));
      if (iVar5 != 0) {
        *(int *)(pGVar18 + 4) = iVar5;
      }
    }
    GdipDeleteBrush(iVar2);
  }
  iVar5 = GdipSetPixelOffsetMode(*local_f0,local_ec);
  if (iVar5 != 0) {
    local_f0[1] = iVar5;
  }
  GdipUtil__GetRenderingOriginAndRestore__dtor_GetRenderingOriginAndRestore
            ((GetRenderingOriginAndRestore *)&local_e8);
  ExceptionList = local_10;
  __security_check_cookie(local_1c ^ (uint)(local_3c + 0x38));
  return;
}

// ==========================================================================
// CaptureClient
// Address: 1007ba4c   Size: 245 bytes
// Mangled: ?CaptureClient@ListView@PicList@@AAEPAVBitmap@Gdiplus@@XZ
// ==========================================================================
/* private: class Bitmap * __thiscall PicList_ListView_CaptureClient(void) */

Bitmap * __thiscall PicList_ListView_CaptureClient(ListView *self)

{
  int iVar1;
  Bitmap *pBVar2;
  ulong extraout_ECX;
  Image *local_2c;
  undefined4 local_28;
  int local_24;
  Bitmap *local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_2c;
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_1c);
  if ((0 < local_1c.right) && (0 < local_1c.bottom)) {
    local_2c = (Image *)0x0;
    local_20 = (Bitmap *)GdipAlloc(0x10);
    if (local_20 == (Bitmap *)0x0) {
      pBVar2 = (Bitmap *)0x0;
    }
    else {
      pBVar2 = (Bitmap *)Gdiplus_Bitmap_Bitmap(local_20,local_1c.right,local_1c.bottom,0x26200a);
    }
    Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)&local_2c,pBVar2);
    if ((local_2c != (Image *)0x0) &&
       (iVar1 = *(int *)&local_2c->field_0x8, *(undefined4 *)&local_2c->field_0x8 = 0, iVar1 == 0))
    {
      Gdiplus_Graphics_Graphics((Graphics *)&local_28,local_2c);
      iVar1 = local_24;
      local_24 = 0;
      if (iVar1 == 0) {
        PaintClient(self,(Graphics *)&local_28,extraout_ECX,&local_1c);
        local_2c = (Image *)0x0;
        GdipDeleteGraphics(local_28);
        Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_2c);
        goto LAB_1007bb02;
      }
      GdipDeleteGraphics(local_28);
    }
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_2c);
  }
LAB_1007bb02:
  pBVar2 = (Bitmap *)__security_check_cookie(local_c ^ (uint)&local_2c);
  return pBVar2;
}

// ==========================================================================
// PicList__ListView__PaintClientForSelectyRect
// Address: 1007bb50   Size: 24 bytes
// Mangled: ?PaintClientForSelectyRect@ListView@PicList@@UAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* public: virtual void __thiscall PicList_ListView_PaintClientForSelectyRect(class
   Graphics &,struct tagRECT const &) */

void __thiscall__PicList_ListView_PaintClientForSelectyRect(ListView *self,Graphics *param_1,tagRECT *param_2)

{
  PaintClient((ListView *)(self[-1].pad_0x248 + 0xfd4),param_1,(ulong)self,param_2);
  return;
}

// ==========================================================================
// HrGetColRowFromItem
// Address: 1007bb6e   Size: 94 bytes
// Mangled: ?HrGetColRowFromItem@ListView@PicList@@ABEJABUGroupedDataSetPosition@DataStructs@@AAK1@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrGetColRowFromItem(struct
   GroupedDataSetPosition const &,unsigned long &,unsigned long &)const  */

long __thiscall
PicList_ListView_HrGetColRowFromItem
          (ListView *self,GroupedDataSetPosition *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  
  bVar2 = DataStructs_GroupedDataSet_IsValidPosition
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  if (bVar2) {
    uVar1 = *(uint *)((int)&self->field_0x1d8 + 4);
    if (uVar1 == 0) {
      lVar3 = -0x7fff0001;
    }
    else {
      *param_2 = (*(uint *)param_1 & 0x3ffff) % uVar1;
      *param_3 = (*(uint *)param_1 & 0x3ffff) / *(uint *)((int)&self->field_0x1d8 + 4);
      lVar3 = 0;
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// SubItemHitTest
// Address: 1007bbd2   Size: 363 bytes
// Mangled: ?SubItemHitTest@ListView@PicList@@AAEKABUHitTestResult@12@UtagPOINT@@PAK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: unsigned long __thiscall PicList_ListView_SubItemHitTest(struct
   HitTestResult const &,struct tagPOINT,unsigned long *) */

ulong __thiscall
PicList_ListView_SubItemHitTest
          (ListView *self,HitTestResult *param_1,tagPOINT param_2,ulong *param_3)

{
  code *pcVar1;
  ulong uVar2;
  HitTestResult *pHVar3;
  int iVar4;
  ItemViewInfo *pIVar5;
  ItemData *pIVar6;
  GroupAdornViewInfo *pGVar7;
  uint uVar8;
  tagRECT *ptVar9;
  undefined4 *puVar10;
  HGDIOBJ *ppvVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_58;
  undefined4 *local_54;
  HGDIOBJ local_50;
  GroupAdornViewInfo local_4c [4];
  ItemViewInfo local_48 [4];
  undefined4 local_44;
  undefined4 local_2c;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x4c;
  local_8 = 0x1007bbde;
  local_54 = (undefined4 *)param_2.x;
  local_58 = 0;
  if (param_2.x == 0) {
    local_54 = &local_58;
  }
  else {
    *(undefined4 *)param_2.x = 0;
  }
  puVar10 = local_54;
  local_28[0].left = *(LONG *)param_1;
  if (local_28[0].left == 1) {
    if (*(int *)&self->field_0x1a0 != 0) {
      MakePicListGroupAdornViewInfo(self,*(uint *)(param_1 + 4) >> 0x12,local_4c);
      local_50 = (HGDIOBJ)0x0;
      local_8 = 0;
      pIVar6 = *(ItemData **)&self->field_0x1a0;
      pcVar1 = *(code **)(*(int *)pIVar6 + 0x10);
      uVar13 = 0;
      uVar12 = 0;
      ptVar9 = local_28;
      ppvVar11 = &local_50;
      pHVar3 = param_1 + 8;
      pGVar7 = local_4c;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,(uint)pGVar7);
      uVar2 = (*pcVar1)(pIVar6,pGVar7,pHVar3,param_2.y,param_3,puVar10,ppvVar11,ptVar9,uVar12,uVar13
                       );
LAB_1007bd1d:
      if (local_50 != (HGDIOBJ)0x0) {
        DeleteObject(local_50);
      }
      return uVar2;
    }
  }
  else if (local_28[0].left == 3) {
    if (*(int *)((int)&self->field_0x198 + 4) != 0) {
      pIVar5 = local_48;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pIVar5 = 0;
        pIVar5 = pIVar5 + 4;
      }
      local_44 = 0xffffffff;
      local_2c = 0xffffffff;
      MakeItemViewInfo(self,(GroupedDataSetPosition *)(param_1 + 4),local_48);
      local_50 = (HGDIOBJ)0x0;
      local_8 = 1;
      pIVar6 = *(ItemData **)((int)&self->field_0x198 + 4);
      pcVar1 = *(code **)(*(int *)pIVar6 + 0xc);
      ptVar9 = local_28;
      ppvVar11 = &local_50;
      pIVar5 = local_48;
      puVar10 = local_54;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,(uint)pIVar5);
      uVar2 = (*pcVar1)(pIVar6,pIVar5,param_2.y,param_3,puVar10,ppvVar11,ptVar9);
      goto LAB_1007bd1d;
    }
  }
  else {
    local_28[0].left = local_28[0].left + -5;
    if ((local_28[0].left == 0) && (*(int *)((int)&self->field_0x1a0 + 4) != 0)) {
      local_28[0].top = local_28[0].left;
      local_28[0].right = local_28[0].left;
      local_28[0].bottom = local_28[0].left;
      GetClientRect(*(HWND *)(self->pad_0x0 + 4),local_28);
      pIVar6 = *(ItemData **)((int)&self->field_0x1a0 + 4);
      pcVar1 = *(code **)(*(int *)pIVar6 + 0xc);
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0;
      ptVar9 = local_28;
      uVar8 = *(uint *)(self->pad_0x0 + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,uVar8);
      uVar2 = (*pcVar1)(pIVar6,uVar8,ptVar9,param_2.y,param_3,uVar12,uVar13,uVar14);
      return uVar2;
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// EnsureDataSetNotifyCreated
// Address: 1007bd43   Size: 194 bytes
// Mangled: ?EnsureDataSetNotifyCreated@ListView@PicList@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicList_ListView_EnsureDataSetNotifyCreated(void) */

void __thiscall PicList_ListView_EnsureDataSetNotifyCreated(ListView *self)

{
  undefined8 *puVar1;
  code *pcVar2;
  ItemData *pIVar3;
  ItemData *pIVar4;
  uint unaff_EBX;
  
  puVar1 = &self->field_0x198;
  if (*(int *)puVar1 == 0) {
    pIVar4 = BasePrivate__New(0x5c,true);
    if (pIVar4 == (ItemData *)0x0) {
      pIVar4 = (ItemData *)0x0;
    }
    else {
      *(undefined ***)(pIVar4 + 4) = &_vftable_;
      *(undefined4 *)(pIVar4 + 8) = 0;
      *(undefined4 *)(pIVar4 + 0x18) = 0xffffffff;
      *(ListView **)(pIVar4 + 0xc) = self;
      *(undefined ***)pIVar4 =
           &_vftable_;
      *(undefined ***)(pIVar4 + 4) =
           &PicListPrivate__GhidraVftable_vftable_for_Base__RefCountBase__;
      *(undefined4 *)(pIVar4 + 0x10) = 0;
      pIVar4[0x14] = (ItemData)0x0;
      *(undefined4 *)(pIVar4 + 0x1c) = 0;
      *(undefined4 *)(pIVar4 + 0x24) = 0xffffffff;
      *(undefined4 *)(pIVar4 + 0x20) = 0;
      *(undefined4 *)(pIVar4 + 0x28) = 0;
      *(undefined4 *)(pIVar4 + 0x2c) = 0;
      *(undefined4 *)(pIVar4 + 0x30) = 0;
      *(undefined4 *)(pIVar4 + 0x34) = 0;
      *(undefined4 *)(pIVar4 + 0x38) = 0;
      *(undefined4 *)(pIVar4 + 0x3c) = 0;
      *(undefined4 *)(pIVar4 + 0x40) = 0;
      *(undefined4 *)(pIVar4 + 0x44) = 0;
      *(undefined2 *)(pIVar4 + 0x48) = 0;
      *(undefined4 *)(pIVar4 + 0x4c) = 0;
      *(undefined4 *)(pIVar4 + 0x50) = 0;
      *(undefined4 *)(pIVar4 + 0x54) = 0;
      *(undefined4 *)(pIVar4 + 0x58) = 0;
      if (pIVar4 != (ItemData *)0x0) {
        pcVar2 = (code *)**(undefined4 **)pIVar4;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,unaff_EBX);
        (*pcVar2)();
      }
    }
    pIVar3 = *(ItemData **)puVar1;
    if (pIVar3 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar3 + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,unaff_EBX);
      (*pcVar2)();
    }
    *(ItemData **)puVar1 = pIVar4;
  }
  return;
}

// ==========================================================================
// HitTest
// Address: 1007be0b   Size: 980 bytes
// Mangled: ?HitTest@ListView@PicList@@QAE?AW4EHitTestResultType@12@KKAAUHitTestResult@12@@Z
// ==========================================================================
/* public: enum EHitTestResultType __thiscall PicList_ListView_HitTest(unsigned
   long,unsigned long,struct HitTestResult &) */

EHitTestResultType __thiscall__PicList_ListView_HitTest(ListView *self,ulong param_1,ulong param_2,HitTestResult *param_3)

{
  uint uVar1;
  POINT pt;
  ulong uVar2;
  bool bVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  GroupInfo *pGVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  BOOL BVar13;
  EHitTestResultType EVar14;
  uint uVar15;
  uint uVar16;
  tagRECT *ptVar17;
  uint uStack_80;
  uint local_60;
  int local_44;
  ulong local_3c;
  RECT local_38;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094ea1;
  local_10 = ExceptionList;
  uStack_80 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_80;
  ExceptionList = &local_10;
  local_8 = 0;
  local_3c = 0;
  *(undefined4 *)(param_3 + 4) = 0xffffffff;
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x24) = 0;
  local_18 = uStack_80;
  bVar3 = HaveValidLayout(self);
  if (bVar3) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_28);
    uVar1 = *(uint *)&self->field_0x68;
    if (uVar1 == 0) {
      if (*(int *)((int)&self->field_0x1a0 + 4) != 0) {
        *(undefined4 *)param_3 = 5;
        *(LONG *)(param_3 + 8) = local_28.left;
        *(LONG *)(param_3 + 0xc) = local_28.top;
        *(LONG *)(param_3 + 0x10) = local_28.right;
        *(LONG *)(param_3 + 0x14) = local_28.bottom;
        ptVar17 = &local_28;
LAB_1007beb3:
        *(LONG *)(param_3 + 0x18) = ptVar17->left;
        *(LONG *)(param_3 + 0x1c) = ptVar17->top;
        *(LONG *)(param_3 + 0x20) = ptVar17->right;
        *(LONG *)(param_3 + 0x24) = ptVar17->bottom;
      }
    }
    else if ((local_28.left <= (int)param_1) && ((int)param_1 < local_28.right)) {
      uVar4 = GetMaximumWidth(self,&local_28);
      iVar5 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
      iVar6 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
      uVar9 = param_2 + iVar6;
      do {
        uVar2 = local_3c;
        if ((uVar1 <= local_3c) ||
           (pGVar7 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                                   *)((int)&self->field_0x60 + 4),local_3c),
           uVar9 < *(uint *)(pGVar7 + 4))) break;
        uVar8 = *(int *)(pGVar7 + 8) + *(int *)(pGVar7 + 4);
        if (uVar9 < uVar8) {
          *(undefined4 *)param_3 = 1;
          *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) & 0x3ffff | local_3c << 0x12 | 0x3ffff;
          iVar12 = *(int *)(pGVar7 + 4);
          *(int *)(param_3 + 8) = -iVar5;
          *(int *)(param_3 + 0xc) = iVar12 - iVar6;
          iVar6 = *(int *)(pGVar7 + 8) + (iVar12 - iVar6);
LAB_1007bf75:
          *(int *)(param_3 + 0x14) = iVar6;
          ptVar17 = (tagRECT *)(param_3 + 8);
          *(ulong *)(param_3 + 0x10) = uVar4 - iVar5;
          goto LAB_1007beb3;
        }
        uVar16 = (*(int *)(pGVar7 + 0x10) - *(int *)(pGVar7 + 0xc)) + uVar8;
        if (uVar9 < uVar16) {
          uVar4 = DataStructs_GroupedDataSet_NumItemsInGroup
                            (*(GroupedDataSet **)&self->field_0x60,local_3c);
          uVar16 = (param_1 + iVar5) - *(int *)((int)&self->field_0x1b0 + 4);
          uVar1 = *(int *)&self->field_0x1c0 + *(int *)&self->field_0x1c8;
          if ((int)uVar16 < 0) {
            uVar16 = 0;
          }
          uVar15 = *(int *)((int)&self->field_0x1c0 + 4) + *(int *)((int)&self->field_0x1c8 + 4);
          uVar9 = (uVar9 - uVar8) / uVar15;
          iVar12 = *(int *)((int)&self->field_0x1d8 + 4);
          if (iVar12 == 0) {
            iVar12 = 1;
          }
          local_60 = iVar12 - 1U;
          if (uVar16 / uVar1 < iVar12 - 1U) {
            local_60 = uVar16 / uVar1;
          }
          uVar16 = *(uint *)((int)&self->field_0x1d8 + 4);
          uVar10 = uVar4 / uVar16;
          if (uVar9 < uVar4 / uVar16) {
            uVar10 = uVar9;
          }
          uVar9 = uVar10 * uVar16 + local_60;
          bVar3 = local_60 == uVar16 - 1;
          if (uVar4 <= uVar9) {
            local_60 = (uVar4 - 1) % uVar16;
          }
          uVar16 = uVar4 - 1;
          if (uVar9 < uVar4) {
            uVar16 = uVar9;
          }
          uVar11 = local_3c << 0x12;
          local_3c = *(int *)((int)&self->field_0x1b0 + 4) + (local_60 * uVar1 - iVar5);
          local_44 = uVar1 + local_3c;
          iVar6 = (uVar10 * uVar15 - iVar6) + uVar8;
          local_38.left = *(int *)&self->field_0x1c8 / 2 + local_3c;
          local_38.top = *(int *)((int)&self->field_0x1c8 + 4) / 2 + iVar6;
          local_38.right = local_44 - (*(int *)&self->field_0x1c8 + 1) / 2;
          local_38.bottom = (uVar15 + iVar6) - (*(int *)((int)&self->field_0x1c8 + 4) + 1) / 2;
          if (local_60 == 0) {
            local_3c = local_3c - *(int *)((int)&self->field_0x1b0 + 4);
          }
          if (uVar4 <= uVar9 || bVar3) {
            iVar12 = *(int *)&self->field_0x1b8 + local_44;
            local_44 = iVar5 + local_28.right;
            if (iVar5 + local_28.right < iVar12) {
              local_44 = iVar12;
            }
          }
          pt.y = param_2;
          pt.x = param_1;
          BVar13 = PtInRect(&local_38,pt);
          *(uint *)param_3 = 4 - (uint)(BVar13 != 0);
          *(uint *)(param_3 + 4) = uVar16 & 0x3ffff | uVar11;
          *(LONG *)(param_3 + 8) = local_38.left;
          *(LONG *)(param_3 + 0xc) = local_38.top;
          *(LONG *)(param_3 + 0x10) = local_38.right;
          *(LONG *)(param_3 + 0x14) = local_38.bottom;
          *(ulong *)(param_3 + 0x18) = local_3c;
          *(int *)(param_3 + 0x1c) = iVar6;
          *(int *)(param_3 + 0x20) = local_44;
          *(uint *)(param_3 + 0x24) = uVar15 + iVar6;
          break;
        }
        uVar8 = uVar8 + *(int *)(pGVar7 + 0x10);
        if (local_3c == uVar1 - 1) {
          local_3c = local_28.bottom + iVar6;
          if ((uint)(local_28.bottom + iVar6) < uVar8) {
            local_3c = uVar8;
          }
        }
        else {
          local_3c = uVar8;
        }
        if (uVar9 < local_3c) {
          *(undefined4 *)param_3 = 2;
          *(uint *)(param_3 + 0xc) = uVar16 - iVar6;
          *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) & 0x3ffff | uVar2 << 0x12 | 0x3ffff;
          *(int *)(param_3 + 8) = -iVar5;
          iVar6 = local_3c - iVar6;
          goto LAB_1007bf75;
        }
        local_3c = uVar2 + 1;
      } while( true );
    }
  }
  ExceptionList = local_10;
  EVar14 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return EVar14;
}

// ==========================================================================
// PicList__ListView__BroadcastContentChanged
// Address: 1007c20f   Size: 38 bytes
// Mangled: ?BroadcastContentChanged@ListView@PicList@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall PicList_ListView_BroadcastContentChanged(void) */

void __thiscall PicList_ListView_BroadcastContentChanged(ListView *self)

{
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)((int)&self->field_0x70 + 4),
             DataStructs__IGroupedDataSetNotify___vcall__20__flat______);
  NotifyWinEvent(0x8004,*(HWND *)(self->pad_0x0 + 4),-4,0);
  return;
}

// ==========================================================================
// HrGetItemRect
// Address: 1007c23b   Size: 317 bytes
// Mangled: ?HrGetItemRect@ListView@PicList@@QAEJABUGroupedDataSetPosition@DataStructs@@AAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrGetItemRect(struct
   GroupedDataSetPosition const &,struct tagRECT &) */

long __thiscall__PicList_ListView_HrGetItemRect(ListView *self,GroupedDataSetPosition *param_1,tagRECT *param_2)

{
  int iVar1;
  ListView *pLVar2;
  bool bVar3;
  long lVar4;
  GroupInfo *pGVar5;
  int iVar6;
  BOOL BVar7;
  int iVar8;
  int iVar9;
  ulong local_20;
  ulong local_1c;
  GroupInfo *local_18;
  ListView *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10091d8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = self;
  bVar3 = HaveValidLayout(self);
  if (bVar3) {
    bVar3 = DataStructs_GroupedDataSet_IsValidPosition
                      (*(GroupedDataSet **)&self->field_0x60,param_1);
    if ((bVar3) &&
       (pGVar5 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                               *)((int)&self->field_0x60 + 4),*(uint *)param_1 >> 0x12),
       ((byte)(intptr_t)*pGVar5 & 1) != 0)) {
      local_18 = pGVar5;
      lVar4 = HrGetColRowFromItem(self,param_1,&local_1c,&local_20);
      pLVar2 = local_14;
      if (lVar4 < 0) {
        ExceptionList = local_10;
        return lVar4;
      }
      iVar8 = *(int *)(pGVar5 + 8);
      iVar6 = *(int *)(local_18 + 4);
      iVar9 = (*(int *)&self->field_0x1c0 + *(int *)&self->field_0x1c8) * local_1c +
              *(int *)&self->field_0x1c8 / 2 + *(int *)((int)&self->field_0x1b0 + 4);
      param_2->left = iVar9;
      iVar1 = *(int *)((int)&local_14->field_0x1c8 + 4);
      iVar8 = (*(int *)((int)&local_14->field_0x1c0 + 4) + iVar1) * local_20 + iVar8 + iVar6 +
              iVar1 / 2;
      param_2->top = iVar8;
      param_2->right = *(int *)&local_14->field_0x1c0 + iVar9;
      param_2->bottom = *(int *)((int)&local_14->field_0x1c0 + 4) + iVar8;
      iVar8 = GetScrollPos(*(HWND *)(local_14->pad_0x0 + 4),1);
      iVar6 = GetScrollPos(*(HWND *)(pLVar2->pad_0x0 + 4),0);
      BVar7 = OffsetRect(param_2,-iVar6,-iVar8);
      ExceptionList = local_10;
      return (-(uint)(BVar7 != 0) & 0x7fffbffb) + 0x80004005;
    }
    lVar4 = -0x7ff8ffa9;
  }
  else {
    lVar4 = -0x7ffc0000;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// HrGetGroupHeaderBounds
// Address: 1007c383   Size: 250 bytes
// Mangled: ?HrGetGroupHeaderBounds@ListView@PicList@@QAEJKPAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrGetGroupHeaderBounds(unsigned long,struct tagRECT *)
    */

long __thiscall__PicList_ListView_HrGetGroupHeaderBounds(ListView *self,ulong param_1,tagRECT *param_2)

{
  int iVar1;
  bool bVar2;
  GroupInfo *pGVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10094ece;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  bVar2 = HaveValidLayout(self);
  if ((bVar2) && (param_1 < *(uint *)&self->field_0x68)) {
    pGVar3 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),param_1);
    local_24.left = 0;
    local_24.top = 0;
    local_24.right = 0;
    local_24.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_24);
    uVar4 = GetMaximumWidth(self,&local_24);
    iVar5 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
    iVar6 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
    iVar1 = *(int *)(pGVar3 + 4);
    param_2->left = 0;
    param_2->top = iVar1;
    param_2->bottom = *(int *)(pGVar3 + 8) + iVar1;
    param_2->right = uVar4;
    OffsetRect(param_2,-iVar5,-iVar6);
  }
  ExceptionList = local_10;
  lVar7 = __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return lVar7;
}

// ==========================================================================
// HrGetGroupHeaderAccessibleElementRect
// Address: 1007c488   Size: 179 bytes
// Mangled: ?HrGetGroupHeaderAccessibleElementRect@ListView@PicList@@QAEJKKAAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrGetGroupHeaderAccessibleElementRect(unsigned
   long,unsigned long,struct tagRECT &) */

long __thiscall
PicList_ListView_HrGetGroupHeaderAccessibleElementRect
          (ListView *self,ulong param_1,ulong param_2,tagRECT *param_3)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ItemData *pIVar5;
  GroupAdornViewInfo *pGVar6;
  tagRECT *ptVar7;
  GroupAdornViewInfo local_4c [36];
  tagRECT local_28;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10094de7;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_4c + 0x48);
  ExceptionList = &local_10;
  local_18 = uVar2;
  uVar3 = GetNumAccessibleHeaderElements(self);
  if (param_2 < uVar3) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    lVar4 = HrGetGroupHeaderBounds(self,param_1,&local_28);
    if (-1 < lVar4) {
      MakePicListGroupAdornViewInfo(self,param_1,local_4c);
      pIVar5 = *(ItemData **)&self->field_0x1a0;
      pcVar1 = *(code **)(*(int *)pIVar5 + 0x1c);
      ptVar7 = &local_28;
      pGVar6 = local_4c;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,param_2);
      (*pcVar1)(pIVar5,param_2,pGVar6,ptVar7,param_3,uVar2);
    }
  }
  ExceptionList = local_10;
  lVar4 = __security_check_cookie(local_18 ^ (uint)(local_4c + 0x48));
  return lVar4;
}

// ==========================================================================
// HrGetFocusedElementHitTestResult
// Address: 1007c546   Size: 126 bytes
// Mangled: ?HrGetFocusedElementHitTestResult@ListView@PicList@@AAEJPAUHitTestResult@12@@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrGetFocusedElementHitTestResult(struct
   HitTestResult *) */

long __thiscall__PicList_ListView_HrGetFocusedElementHitTestResult(ListView *self,HitTestResult *param_1)

{
  ListViewFocusedElement *pLVar1;
  GroupedDataSetPosition *pGVar2;
  bool bVar3;
  long lVar4;
  
  pLVar1 = (ListViewFocusedElement *)((int)&self->field_0x90 + 4);
  bVar3 = IsValidFocusedElement(self,pLVar1);
  if (bVar3) {
    if ((*pLVar1 == (ListViewFocusedElement)0x0) || (*(char *)((int)&self->field_0x90 + 5) == '\0'))
    {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      *(undefined4 *)param_1 = 1;
      *(int *)(param_1 + 4) = *(int *)&self->field_0x98 << 0x12;
      lVar4 = HrGetGroupHeaderBounds(self,*(ulong *)&self->field_0x98,(tagRECT *)(param_1 + 8));
    }
    else {
      pGVar2 = (GroupedDataSetPosition *)((int)&self->field_0x98 + 4);
      *(undefined4 *)param_1 = 3;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)pGVar2;
      lVar4 = HrGetItemRect(self,pGVar2,(tagRECT *)(param_1 + 8));
    }
  }
  else {
    lVar4 = -0x7ff8ffa9;
  }
  return lVar4;
}

// ==========================================================================
// GetMaximumWidth
// Address: 1007c5ca   Size: 52 bytes
// Mangled: ?GetMaximumWidth@ListView@PicList@@QBEKABUtagRECT@@@Z
// ==========================================================================
/* public: unsigned long __thiscall PicList_ListView_GetMaximumWidth(struct tagRECT const &)const
    */

ulong __thiscall PicList_ListView_GetMaximumWidth(ListView *self,tagRECT *param_1)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x1b0 + 4) +
          (*(int *)&self->field_0x1c8 + *(int *)&self->field_0x1c0) *
          *(int *)((int)&self->field_0x1d8 + 4) + *(int *)&self->field_0x1b8;
  if ((int)uVar1 < param_1->right) {
    uVar1 = param_1->right;
  }
  return uVar1;
}

// ==========================================================================
// GetIBeamRect
// Address: 1007c604   Size: 253 bytes
// Mangled: ?GetIBeamRect@ListView@PicList@@AAE_NAAUtagRECT@@@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_GetIBeamRect(struct tagRECT &) */

bool __thiscall PicList_ListView_GetIBeamRect(ListView *self,tagRECT *param_1)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  lVar2 = HrGetItemRect(self,(GroupedDataSetPosition *)((int)&self->field_0x130 + 4),&local_1c);
  if (-1 < lVar2) {
    if (*(uint *)((int)&self->field_0x1d8 + 4) < 2) {
      iVar4 = *(int *)((int)&self->field_0x1c8 + 4);
      if (*(char *)&self->field_0x130 == '\0') {
        iVar4 = local_1c.top - iVar4 / 2;
      }
      else {
        iVar4 = (iVar4 + 1) / 2 + local_1c.bottom;
      }
      iVar3 = iVar4 + 3;
      iVar5 = *(int *)&self->field_0x1c8 / 2;
      iVar6 = 3;
      if (iVar5 < 3) {
        iVar6 = iVar5;
      }
      iVar4 = iVar4 + -3;
      iVar5 = local_1c.right + iVar6;
      iVar6 = local_1c.left - iVar6;
    }
    else {
      if (*(char *)&self->field_0x130 == '\0') {
        iVar6 = local_1c.left - *(int *)&self->field_0x1c8 / 2;
      }
      else {
        iVar6 = (*(int *)&self->field_0x1c8 + 1) / 2 + local_1c.right;
      }
      iVar5 = iVar6 + 3;
      iVar3 = *(int *)((int)&self->field_0x1c8 + 4) / 2;
      iVar4 = 3;
      if (iVar3 < 3) {
        iVar4 = iVar3;
      }
      iVar3 = local_1c.bottom + iVar4;
      iVar4 = local_1c.top - iVar4;
      iVar6 = iVar6 + -3;
    }
    param_1->left = iVar6;
    param_1->top = iVar4;
    param_1->right = iVar5;
    param_1->bottom = iVar3;
  }
  uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar1;
}

// ==========================================================================
// PrepareForMouseDown
// Address: 1007c707   Size: 149 bytes
// Mangled: ?PrepareForMouseDown@ListView@PicList@@AAE_NIJAA_N0AAUtagPOINT@@@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_PrepareForMouseDown(unsigned int,long,bool &,bool
   &,struct tagPOINT &) */

bool __thiscall
PicList_ListView_PrepareForMouseDown
          (ListView *self,uint param_1,long param_2,bool *param_3,bool *param_4,tagPOINT *param_5)

{
  bool bVar1;
  BOOL BVar2;
  bool *unaff_ESI;
  bool *unaff_EDI;
  
  BVar2 = IsWindow(*(HWND *)&self->field_0x108);
  if ((BVar2 == 0) && (*(char *)((int)&self->field_0x138 + 1) == '\0')) {
    DoHotScroll(self,0,0);
    EndToolTip(self);
    SendMessageW(*(HWND *)&self->field_0x228,0x401,0,0);
    ClearMouseDownInfo(self);
    *param_3 = (bool)((byte)(param_1 >> 3) & 1);
    *param_4 = (bool)((byte)(param_1 >> 2) & 1);
    AdjustModifierKeysForSelectionModel((ESelectionModel)(intptr_t)param_4,unaff_EDI,unaff_ESI);
    param_5->x = (int)(short)param_2;
    param_5->y = (int)(short)((uint)param_2 >> 0x10);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// RecordMouseDown
// Address: 1007c7a2   Size: 131 bytes
// Mangled: ?RecordMouseDown@ListView@PicList@@AAEXUtagPOINT@@_N111ABUHitTestResult@12@K@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_RecordMouseDown(struct
   tagPOINT,bool,bool,bool,bool,struct HitTestResult const &,unsigned long) */

void __thiscall
PicList_ListView_RecordMouseDown
          (ListView *self,tagPOINT param_1,bool param_2,bool param_3,bool param_4,bool param_5,
          HitTestResult *param_6,ulong param_7)

{
  *(bool *)((int)&self->field_0x138 + 2) = param_2;
  *(bool *)((int)&self->field_0x138 + 3) = param_3;
  *(bool *)((int)&self->field_0x138 + 4) = param_4;
  *(LONG *)((int)&self->field_0x140 + 4) = param_1.y;
  *(bool *)((int)&self->field_0x138 + 5) = param_5;
  *(LONG *)&self->field_0x140 = param_1.x;
  *(undefined1 *)((int)&self->field_0x138 + 1) = 0;
  *(undefined4 *)&self->field_0x148 = *(undefined4 *)param_6;
  *(undefined4 *)((int)&self->field_0x148 + 4) = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)&self->field_0x150 = *(undefined4 *)(param_6 + 8);
  *(undefined4 *)((int)&self->field_0x150 + 4) = *(undefined4 *)(param_6 + 0xc);
  *(undefined4 *)&self->field_0x158 = *(undefined4 *)(param_6 + 0x10);
  *(undefined4 *)((int)&self->field_0x158 + 4) = *(undefined4 *)(param_6 + 0x14);
  *(undefined4 *)&self->field_0x160 = *(undefined4 *)(param_6 + 0x18);
  *(undefined4 *)((int)&self->field_0x160 + 4) = *(undefined4 *)(param_6 + 0x1c);
  *(undefined4 *)&self->field_0x168 = *(undefined4 *)(param_6 + 0x20);
  *(undefined4 *)((int)&self->field_0x168 + 4) = *(undefined4 *)(param_6 + 0x24);
  *(ulong *)&self->field_0x170 = param_7;
  return;
}

// ==========================================================================
// GetNewHotness
// Address: 1007c82b   Size: 695 bytes
// Mangled: ?GetNewHotness@ListView@PicList@@AAEXUtagPOINT@@_NPAV?$CRgnT@$00@WTL@@PAUtagRECT@@PAUHitTestResult@12@PAK@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_GetNewHotness(struct tagPOINT,bool,class
   CRgnT_1 *,struct tagRECT *,struct HitTestResult *,unsigned long *) */

void __thiscall
PicList_ListView_GetNewHotness
          (ListView *self,tagPOINT param_1,bool param_2,CRgnT_1 *param_3,tagRECT *param_4,
          HitTestResult *param_5,ulong *param_6)

{
  code *pcVar1;
  POINT pt;
  POINT pt_00;
  byte bVar2;
  BOOL BVar3;
  HRGN hrgnDst;
  int iVar4;
  LONG LVar5;
  tagRECT *ptVar6;
  GroupedDataSetPosition *pGVar7;
  CRgnT_1 *pCVar8;
  ItemViewInfo *pIVar9;
  undefined3 in_stack_0000000d;
  ItemData *pIVar10;
  GroupAdornViewInfo *pGVar11;
  uint uVar12;
  GroupedDataSetPosition **ppGVar13;
  CRgnT_1 **ppCVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  GroupedDataSetPosition *local_3c;
  CRgnT_1 *local_38;
  char local_31;
  GroupAdornViewInfo local_30 [4];
  ItemViewInfo local_2c [4];
  undefined4 local_28;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_38 = param_3;
  local_31 = '\0';
  if ((char)param_1.x == '\0') {
    if (*(HRGN *)&self->field_0x210 == (HRGN)0x0) {
LAB_1007c883:
      pt.y = (LONG)param_6;
      pt.x = (LONG)param_5;
      BVar3 = PtInRect((RECT *)&self->field_0x200,pt);
      if (BVar3 == 0) goto LAB_1007c93d;
      local_31 = '\x01';
    }
    else {
      BVar3 = PtInRegion(*(HRGN *)&self->field_0x210,(int)param_5,(int)param_6);
      if (BVar3 == 0) goto LAB_1007c883;
    }
    local_3c = (GroupedDataSetPosition *)(param_3 + 4);
    *(undefined4 *)param_3 = *(undefined4 *)&self->field_0x1e8;
    *(undefined4 *)local_3c = *(undefined4 *)((int)&self->field_0x1e8 + 4);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)&self->field_0x1f0;
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)((int)&self->field_0x1f0 + 4);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)&self->field_0x1f8;
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)((int)&self->field_0x1f8 + 4);
    *(int *)(local_38 + 0x18) = *(int *)&self->field_0x200;
    *(int *)(local_38 + 0x1c) = *(int *)((int)&self->field_0x200 + 4);
    *(int *)(local_38 + 0x20) = *(int *)&self->field_0x208;
    *(int *)(local_38 + 0x24) = *(int *)((int)&self->field_0x208 + 4);
    if (local_31 == '\0') {
      if (*(int *)&self->field_0x210 != 0) {
        hrgnDst = CreateRectRgn(0,0,0,0);
        if ((*(int *)param_1.y != 0) && (*(HRGN *)param_1.y != hrgnDst)) {
          DeleteObject(*(HGDIOBJ *)param_1.y);
        }
        *(HRGN *)param_1.y = hrgnDst;
        CombineRgn(hrgnDst,*(HRGN *)&self->field_0x210,(HRGN)0x0,5);
      }
      *_param_2 = *(undefined4 *)((int)&self->field_0x210 + 4);
      _param_2[1] = *(undefined4 *)&self->field_0x218;
      _param_2[2] = *(undefined4 *)((int)&self->field_0x218 + 4);
      _param_2[3] = *(undefined4 *)&self->field_0x220;
      param_4->left = *(LONG *)((int)&self->field_0x220 + 4);
      goto LAB_1007cad1;
    }
    pCVar8 = local_38;
  }
  else {
LAB_1007c93d:
    HitTest(self,(ulong)param_5,(ulong)param_6,(HitTestResult *)param_3);
    pCVar8 = param_3;
  }
  pGVar7 = (GroupedDataSetPosition *)(param_3 + 4);
  ptVar6 = (tagRECT *)(param_3 + 8);
  *(undefined1 *)((int)&self->field_0x1250 + 4) = 0;
  iVar4 = *(int *)pCVar8;
  local_3c = pGVar7;
  if (iVar4 == 1) {
    if (*(int *)&self->field_0x1a0 == 0) goto LAB_1007cad1;
    local_3c = (GroupedDataSetPosition *)0x0;
    MakePicListGroupAdornViewInfo(self,*(uint *)pGVar7 >> 0x12,local_30);
    pIVar10 = *(ItemData **)&self->field_0x1a0;
    uVar16 = 0;
    uVar15 = 0;
    pcVar1 = *(code **)(*(int *)pIVar10 + 0x10);
    ppGVar13 = &local_3c;
    pGVar11 = local_30;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,(uint)pGVar11);
    LVar5 = (*pcVar1)(pIVar10,pGVar11,ptVar6,param_5,param_6,ppGVar13,param_1.y,_param_2,uVar15,
                      uVar16);
    param_4->left = LVar5;
    bVar2 = (byte)((uint)local_3c >> 4);
  }
  else {
    if (iVar4 == 3) {
      pt_00.y = (LONG)param_6;
      pt_00.x = (LONG)param_5;
      BVar3 = PtInRect(ptVar6,pt_00);
      if ((BVar3 == 0) || (*(int *)((int)&self->field_0x198 + 4) == 0)) goto LAB_1007cad1;
      local_38 = (CRgnT_1 *)0x0;
      pIVar9 = local_2c;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pIVar9 = 0;
        pIVar9 = pIVar9 + 4;
      }
      local_28 = 0xffffffff;
      local_1c.bottom = -1;
      MakeItemViewInfo(self,local_3c,local_2c);
      pIVar10 = *(ItemData **)((int)&self->field_0x198 + 4);
      pcVar1 = *(code **)(*(int *)pIVar10 + 0xc);
      ppCVar14 = &local_38;
      pIVar9 = local_2c;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,(uint)pIVar9);
      LVar5 = (*pcVar1)(pIVar10,pIVar9,param_5,param_6,ppCVar14,param_1.y,_param_2);
    }
    else {
      if (iVar4 == 4) {
        HrGetItemRect(self,pGVar7,ptVar6);
        *(int *)pCVar8 = 3;
        goto LAB_1007cad1;
      }
      iVar4 = iVar4 + -5;
      if ((iVar4 != 0) || (*(int *)((int)&self->field_0x1a0 + 4) == 0)) goto LAB_1007cad1;
      local_38 = (CRgnT_1 *)0x0;
      local_1c.left = iVar4;
      local_1c.top = iVar4;
      local_1c.right = iVar4;
      local_1c.bottom = iVar4;
      GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_1c);
      pIVar10 = *(ItemData **)((int)&self->field_0x1a0 + 4);
      pcVar1 = *(code **)(*(int *)pIVar10 + 0xc);
      ppCVar14 = &local_38;
      ptVar6 = &local_1c;
      uVar12 = *(uint *)(self->pad_0x0 + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,uVar12);
      LVar5 = (*pcVar1)(pIVar10,uVar12,ptVar6,param_5,param_6,ppCVar14,param_1.y,_param_2);
    }
    param_4->left = LVar5;
    bVar2 = (byte)local_38;
  }
  *(byte *)((int)&self->field_0x1250 + 4) = bVar2 & 1;
LAB_1007cad1:
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// ResetTooltipOnUpdateHotnessIfNeeded
// Address: 1007cae8   Size: 231 bytes
// Mangled: ?ResetTooltipOnUpdateHotnessIfNeeded@ListView@PicList@@AAEXUtagPOINT@@ABUHitTestResult@12@_N@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_ResetTooltipOnUpdateHotnessIfNeeded(struct
   tagPOINT,struct HitTestResult const &,bool) */

void __thiscall
PicList_ListView_ResetTooltipOnUpdateHotnessIfNeeded
          (ListView *self,tagPOINT param_1,HitTestResult *param_2,bool param_3)

{
  POINT pt;
  bool bVar1;
  BOOL BVar2;
  undefined3 in_stack_00000011;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  bVar1 = false;
  if (*(int *)param_1.x == 1) {
    if (((*(uint *)((int)&self->field_0x1e8 + 4) ^ *(uint *)(param_1.x + 4)) & 0xfffc0000) == 0) {
      bVar1 = (char)param_1.y == '\0';
LAB_1007cb47:
      if (bVar1) {
LAB_1007cb49:
        bVar1 = false;
        goto LAB_1007cb4f;
      }
    }
LAB_1007cb4d:
    bVar1 = true;
  }
  else if (*(int *)param_1.x == 3) {
    bVar1 = DataStructs_GroupedDataSet_IsValidPosition
                      (*(GroupedDataSet **)&self->field_0x60,
                       (GroupedDataSetPosition *)(param_1.x + 4));
    if (!bVar1) goto LAB_1007cb49;
    if (*(int *)&self->field_0x1e8 == 3) {
      bVar1 = *(int *)(param_1.x + 4) == *(int *)((int)&self->field_0x1e8 + 4);
      goto LAB_1007cb47;
    }
    goto LAB_1007cb4d;
  }
LAB_1007cb4f:
  BVar2 = IsWindowVisible(*(HWND *)&self->field_0x228);
  if (BVar2 != 0) {
    GetWindowRect(*(HWND *)&self->field_0x228,&local_18);
    MapWindowPoints((HWND)0x0,*(HWND *)(self->pad_0x0 + 4),(LPPOINT)&local_18,2);
    pt.y = _param_3;
    pt.x = (LONG)param_2;
    BVar2 = PtInRect(&local_18,pt);
    if (BVar2 != 0) goto LAB_1007cbbe;
  }
  if (bVar1) {
    SendMessageW(*(HWND *)&self->field_0x228,0x401,0,0);
    SendMessageW(*(HWND *)&self->field_0x228,0x401,1,0);
  }
LAB_1007cbbe:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// UpdateHotness
// Address: 1007cbd5   Size: 660 bytes
// Mangled: ?UpdateHotness@ListView@PicList@@AAEXUtagPOINT@@_N1@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_UpdateHotness(struct tagPOINT,bool,bool) */

void __thiscall__PicList_ListView_UpdateHotness(ListView *self,tagPOINT param_1,bool param_2,bool param_3)

{
  HRGN ho;
  tagPOINT tVar1;
  tagPOINT tVar2;
  LONG LVar3;
  bool bVar4;
  char cVar5;
  BOOL BVar6;
  int iVar7;
  HWND pHVar8;
  int y;
  int3 in_stack_0000000d;
  int3 in_stack_00000011;
  uint uStack_84;
  tagRECT local_70;
  RECT local_60;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10094f08;
  local_10 = ExceptionList;
  uStack_84 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_84;
  ExceptionList = &local_10;
  local_18 = uStack_84;
  BVar6 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if (BVar6 == 0) goto LAB_1007ce53;
  local_8 = 0;
  bVar4 = HaveValidLayout(self);
  GhidraSub(&(local_70), 3, 1) = bVar4 & (byte)param_1.x;
  iVar7 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
  cVar5 = '\x01';
  local_70.left = iVar7;
  local_70.top = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
  iVar7 = *(int *)&self->field_0x1e0 - iVar7;
  y = *(int *)((int)&self->field_0x1e0 + 4) - local_70.top;
  if (*(HRGN *)&self->field_0x210 != (HRGN)0x0) {
    OffsetRgn(*(HRGN *)&self->field_0x210,iVar7,y);
  }
  OffsetRect((LPRECT)&self->field_0x1f0,iVar7,y);
  OffsetRect((LPRECT)&self->field_0x200,iVar7,y);
  OffsetRect((LPRECT)((int)&self->field_0x210 + 4),iVar7,y);
  *(LONG *)&self->field_0x1e0 = local_70.left;
  *(LONG *)((int)&self->field_0x1e0 + 4) = local_70.top;
  local_70.right = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  local_40 = 0;
  local_3c = 0xffffffff;
  local_50 = 0;
  local_70.left = -1;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if ((((-1 < in_stack_0000000d) && (-1 < in_stack_00000011)) &&
      (bVar4 = HaveValidLayout(self), bVar4)) && (pHVar8 = GetCapture(), pHVar8 == (HWND)0x0)) {
    tVar1.y = (LONG)&local_70.right;
    tVar1.x = param_1.y;
    GetNewHotness(self,tVar1,SUB41(&local_50,0),(CRgnT_1 *)&local_40,&local_70,_param_2,_param_3);
  }
  local_70.top = CONCAT31(GhidraSub(&(local_70), 1, 3),1);
  if (*(HRGN *)&self->field_0x210 == (HRGN)0x0) {
    cVar5 = '\x01';
    if ((HRGN)local_70.right == (HRGN)0x0) {
      cVar5 = '\0';
    }
LAB_1007cd55:
    local_70.top = CONCAT31(GhidraSub(&(local_70), 1, 3),cVar5);
  }
  else if ((HRGN)local_70.right != (HRGN)0x0) {
    BVar6 = EqualRgn(*(HRGN *)&self->field_0x210,(HRGN)local_70.right);
    cVar5 = '\x01' - (BVar6 != 0);
    goto LAB_1007cd55;
  }
  tVar2.y = local_70.top;
  tVar2.x = (LONG)&local_40;
  ResetTooltipOnUpdateHotnessIfNeeded(self,tVar2,_param_2,param_3);
  LVar3 = local_70.right;
  ho = *(HRGN *)&self->field_0x210;
  local_70.top = *(int *)((int)&self->field_0x220 + 4);
  local_60.left = *(LONG *)((int)&self->field_0x210 + 4);
  local_60.top = *(LONG *)&self->field_0x218;
  local_60.right = *(LONG *)((int)&self->field_0x218 + 4);
  local_60.bottom = *(LONG *)&self->field_0x220;
  local_70.right = 0;
  if ((ho != (HRGN)0x0) && (ho != (HRGN)LVar3)) {
    DeleteObject(ho);
  }
  *(LONG *)&self->field_0x210 = LVar3;
  *(undefined4 *)((int)&self->field_0x210 + 4) = local_50;
  *(undefined4 *)&self->field_0x218 = uStack_4c;
  *(undefined4 *)((int)&self->field_0x218 + 4) = uStack_48;
  *(undefined4 *)&self->field_0x220 = uStack_44;
  *(undefined4 *)&self->field_0x1e8 = local_40;
  *(undefined4 *)((int)&self->field_0x1e8 + 4) = local_3c;
  *(undefined4 *)&self->field_0x1f0 = local_38;
  *(undefined4 *)((int)&self->field_0x1f0 + 4) = uStack_34;
  *(undefined4 *)&self->field_0x1f8 = uStack_30;
  *(undefined4 *)((int)&self->field_0x1f8 + 4) = uStack_2c;
  *(undefined4 *)&self->field_0x200 = local_28;
  *(undefined4 *)((int)&self->field_0x200 + 4) = uStack_24;
  *(undefined4 *)&self->field_0x208 = uStack_20;
  *(undefined4 *)((int)&self->field_0x208 + 4) = uStack_1c;
  *(LONG *)((int)&self->field_0x220 + 4) = local_70.left;
  if ((GhidraSub(&(local_70), 3, 1) != 0) && (cVar5 != '\0')) {
    if ((local_70.top != -1) && (BVar6 = IsRectEmpty(&local_60), BVar6 == 0)) {
      InvalidateRect(*(HWND *)(self->pad_0x0 + 4),&local_60,0);
    }
    if ((*(int *)((int)&self->field_0x220 + 4) != -1) &&
       (BVar6 = IsRectEmpty((RECT *)((int)&self->field_0x210 + 4)), BVar6 == 0)) {
      InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)((int)&self->field_0x210 + 4),0);
    }
  }
  if ((HGDIOBJ)local_70.right != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)local_70.right);
  }
LAB_1007ce53:
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ClearMouseDownInfo
// Address: 1007ce75   Size: 74 bytes
// Mangled: ?ClearMouseDownInfo@ListView@PicList@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicList_ListView_ClearMouseDownInfo(void) */

void __thiscall PicList_ListView_ClearMouseDownInfo(ListView *self)

{
  *(undefined4 *)&self->field_0x148 = 0;
  *(undefined4 *)((int)&self->field_0x138 + 1) = 0;
  *(undefined1 *)((int)&self->field_0x138 + 5) = 0;
  *(undefined4 *)((int)&self->field_0x148 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x140 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x140 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x150 = 0;
  *(undefined4 *)((int)&self->field_0x150 + 4) = 0;
  *(undefined4 *)&self->field_0x158 = 0;
  *(undefined4 *)((int)&self->field_0x158 + 4) = 0;
  *(undefined4 *)&self->field_0x160 = 0;
  *(undefined4 *)((int)&self->field_0x160 + 4) = 0;
  *(undefined4 *)&self->field_0x168 = 0;
  *(undefined4 *)((int)&self->field_0x168 + 4) = 0;
  *(undefined4 *)&self->field_0x170 = 0xffffffff;
  return;
}

// ==========================================================================
// DoMouseItemAction
// Address: 1007cec5   Size: 265 bytes
// Mangled: ?DoMouseItemAction@ListView@PicList@@AAEXABUGroupedDataSetPosition@DataStructs@@UtagPOINT@@_N22K@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_DoMouseItemAction(struct
   GroupedDataSetPosition const &,struct tagPOINT,bool,bool,bool,unsigned long) */

void __thiscall
PicList_ListView_DoMouseItemAction
          (ListView *self,GroupedDataSetPosition *param_1,tagPOINT param_2,bool param_3,bool param_4
          ,bool param_5,ulong param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  bool bVar3;
  ESelectType EVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined3 in_stack_00000015;
  undefined3 in_stack_00000019;
  ListView *local_1c;
  undefined4 local_18;
  undefined1 local_14;
  ListView *local_10;
  int local_c;
  int local_8;
  
  local_18 = 2;
  *(int *)&self->field_0xc8 = *(int *)&self->field_0xc8 + 1;
  local_14 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_1c = self;
  local_10 = self;
  local_c = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
  local_8 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
  puVar2 = &self->field_0xa0;
  if (((byte)param_2.x == 0) ||
     (bVar3 = DataStructs_GroupedDataSet_IsValidPosition
                        (*(GroupedDataSet **)&self->field_0x60,(GroupedDataSetPosition *)puVar2),
     !bVar3)) {
    *(undefined4 *)puVar2 = *(undefined4 *)param_1;
    if ((byte)param_2.y == 0) {
      EVar4 = 1;
    }
    else {
      EVar4 = ((byte)param_2.x ^ 1) + 1;
    }
    HrSelectItem(self,param_1,EVar4,(byte)param_2.y == 0);
  }
  else {
    HrSelectRange(self,param_1,(GroupedDataSetPosition *)puVar2,1,(bool)((byte)param_2.y ^ 1));
  }
  SetItemFocus(self,param_1,2,true);
  if (param_3) {
    iVar5 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
    iVar7 = local_8 + param_6;
    iVar6 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
    DoItemInPlaceEdit(self,param_1,_param_4,(_param_5 + local_c) - iVar6,iVar7 - iVar5);
  }
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_1c);
  DeferFocusNotify__dtor_DeferFocusNotify((DeferFocusNotify *)&local_10);
  return;
}

// ==========================================================================
// DoMouseHeaderAction
// Address: 1007cfd4   Size: 104 bytes
// Mangled: ?DoMouseHeaderAction@ListView@PicList@@AAEXKUtagPOINT@@_N11K@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_DoMouseHeaderAction(unsigned long,struct
   tagPOINT,bool,bool,bool,unsigned long) */

void __thiscall
PicList_ListView_DoMouseHeaderAction
          (ListView *self,ulong param_1,tagPOINT param_2,bool param_3,bool param_4,bool param_5,
          ulong param_6)

{
  int *piVar1;
  undefined3 in_stack_00000015;
  ListView *local_14;
  undefined4 local_10;
  undefined1 local_c;
  ListView *local_8;
  
  *(int *)&self->field_0xc8 = *(int *)&self->field_0xc8 + 1;
  local_c = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_10 = 2;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_14 = self;
  local_8 = self;
  SetGroupHeaderFocus(self,param_1,2,true);
  if (param_3) {
    DoHeaderInPlaceEdit(self,param_1,_param_4);
  }
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_14);
  DeferFocusNotify__dtor_DeferFocusNotify((DeferFocusNotify *)&local_8);
  return;
}

// ==========================================================================
// DoMouseDownActionPending
// Address: 1007d042   Size: 418 bytes
// Mangled: ?DoMouseDownActionPending@ListView@PicList@@AAEXUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PicList_ListView_DoMouseDownActionPending(struct tagPOINT) */

void __thiscall PicList_ListView_DoMouseDownActionPending(ListView *self,tagPOINT param_1)

{
  int *piVar1;
  ItemData *pIVar2;
  code *pcVar3;
  undefined2 uVar4;
  tagPOINT tVar5;
  tagPOINT tVar6;
  ListView *this_00;
  ulong uVar7;
  ListView *this_01;
  LONG extraout_ECX;
  char cVar8;
  DeferSelectionNotify local_84;
  LONG local_74;
  uint local_70;
  ListView *local_6c;
  undefined1 local_68;
  undefined3 uStack_67;
  int local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x74;
  local_8 = 0x1007d04e;
  GhidraSub(&(local_84), 12, 4) =
       CONCAT31(GhidraSub(&(local_84), 13, 3),*(undefined1 *)((int)&self->field_0x138 + 3));
  local_74 = CONCAT31(GhidraSub(&(local_74), 1, 3),*(undefined1 *)((int)&self->field_0x138 + 4));
  _local_68 = CONCAT31(uStack_67,*(undefined1 *)((int)&self->field_0x138 + 5));
  local_3c = *(int *)&self->field_0x148;
  local_38 = *(uint *)((int)&self->field_0x148 + 4);
  local_34 = *(undefined4 *)&self->field_0x150;
  local_70 = *(uint *)&self->field_0x170;
  uVar4 = *(undefined2 *)((int)&self->field_0x138 + 1);
  uStack_30 = *(undefined4 *)((int)&self->field_0x150 + 4);
  uStack_2c = *(undefined4 *)&self->field_0x158;
  uStack_28 = *(undefined4 *)((int)&self->field_0x158 + 4);
  local_24 = *(undefined4 *)&self->field_0x160;
  uStack_20 = *(undefined4 *)((int)&self->field_0x160 + 4);
  uStack_1c = *(undefined4 *)&self->field_0x168;
  uStack_18 = *(undefined4 *)((int)&self->field_0x168 + 4);
  local_6c = self;
  ClearMouseDownInfo(self);
  if ((char)uVar4 != '\0') {
    cVar8 = (char)((ushort)uVar4 >> 8);
    GhidraSub(&(local_84), 4, 4) = 2;
    if (cVar8 != '\0') {
      GhidraSub(&(local_84), 4, 4) = 4;
    }
    piVar1 = (int *)((int)&this_01->field_0xb8 + 4);
    *piVar1 = *piVar1 + 1;
    GhidraSub(&(local_84), 8, 1) = *(undefined1 *)&this_01->field_0xc0;
    *(undefined1 *)&this_01->field_0xc0 = 0;
    local_8 = 0;
    if (cVar8 == '\0') {
      local_60 = 0xffffffff;
      local_64 = 0;
      local_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      local_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      HitTest(this_01,param_1.x,param_1.y,(HitTestResult *)&local_64);
      this_00 = local_6c;
      cVar8 = local_3c == local_64;
      if ((bool)cVar8) {
        if (local_64 == 1) {
          cVar8 = '\x01' - (((local_60 ^ local_38) & 0xfffc0000) != 0);
        }
        else if (local_64 == 3) {
          cVar8 = local_38 == local_60;
        }
      }
      if (cVar8 != '\0') {
        uVar7 = SubItemHitTest(local_6c,(HitTestResult *)&local_64,
                               (tagPOINT)((longlong)(intptr_t)param_1 << 0x20),(ulong *)param_1.y);
        if (local_70 == uVar7) {
          if (local_64 == 1) {
            tVar6.y = extraout_ECX;
            tVar6.x = extraout_ECX;
            DoMouseHeaderAction(this_00,local_38 >> 0x12,tVar6,SUB41(_local_68,0),SUB41(local_70,0),
                                GhidraSub(&(param_1), 0, 1),param_1.y);
          }
          else if (local_64 == 3) {
            tVar5.y = local_74;
            tVar5.x = GhidraSub(&(local_84), 12, 4);
            DoMouseItemAction(this_00,(GroupedDataSetPosition *)&local_38,tVar5,SUB41(_local_68,0),
                              SUB41(local_70,0),GhidraSub(&(param_1), 0, 1),param_1.y);
          }
          else if ((local_64 == 5) &&
                  (pIVar2 = *(ItemData **)((int)&this_00->field_0x1a0 + 4),
                  pIVar2 != (ItemData *)0x0)) {
            pcVar3 = *(code **)(*(int *)pIVar2 + 0x10);
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,local_70);
            (*pcVar3)();
          }
        }
      }
    }
    else {
      HrSelectItem(this_01,(GroupedDataSetPosition *)&local_38,1,true);
    }
    DeferSelectionNotify__dtor_DeferSelectionNotify(&local_84);
  }
  return;
}

// ==========================================================================
// OnCustomDraw
// Address: 1007d1ea   Size: 399 bytes
// Mangled: ?OnCustomDraw@ListView@PicList@@AAEJHPAUtagNMHDR@@AAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: long __thiscall PicList_ListView_OnCustomDraw(int,struct tagNMHDR *,int &) */

long __thiscall__PicList_ListView_OnCustomDraw(ListView *self,int param_1,tagNMHDR *param_2,int *param_3)

{
  code *pcVar1;
  HWND hWnd;
  int iVar2;
  HWND pHVar3;
  LRESULT LVar4;
  tagNMHDR *ptVar5;
  ItemData *pIVar6;
  uint uVar7;
  ItemData *in_stack_ffffff70;
  uint in_stack_ffffff74;
  undefined1 local_80 [16];
  HWND local_70;
  uint local_6c;
  int local_68;
  ListView *local_64;
  tagNMHDR *local_60;
  HWND local_5c;
  HDC local_58;
  undefined4 local_54;
  byte local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x70;
  local_8 = 0x1007d1f6;
  local_5c = (HWND)param_3;
  local_60 = param_2;
  if (((*(int *)&self->field_0x228 == *(int *)param_2) && (*(int *)(param_2 + 0xc) == 1)) &&
     (local_58 = *(HDC *)((int)&self->field_0x1240 + 4), local_58 != (HDC)0x0)) {
    pcVar1 = *(code **)(local_58->unused + 0x14);
    local_64 = self;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_stack_ffffff70,in_stack_ffffff74);
    iVar2 = (*pcVar1)();
    if (iVar2 != 0) {
      GhidraSub(&(local_80), 8, 4) = *(undefined4 *)(param_2 + 0x10);
      local_80[4] = '\0';
      hWnd = *(HWND *)&self->field_0x228;
      local_68 = 0;
      local_8 = 1;
      local_70 = hWnd;
      local_5c = hWnd;
      local_58 = (HDC)GhidraSub(&(local_80), 8, 4);
      pHVar3 = WindowFromDC((HDC)GhidraSub(&(local_80), 8, 4));
      if (pHVar3 != (HWND)0x0) {
        memset(&local_54,0,0x30);
        local_4c = *(undefined4 *)(self->pad_0x0 + 4);
        local_54 = 0x28;
        local_48 = local_4c;
        SendMessageW(*(HWND *)&self->field_0x228,0x435,0,(LPARAM)&local_54);
        if ((local_50 & 4) != 0) {
          AutoChangeDCLayout__Change((AutoChangeDCLayout *)local_80,true);
          local_68 = 1;
          local_6c = GetWindowLongW(hWnd,-0x14);
          SetWindowLongW(hWnd,-0x14,local_6c | 0x400000);
          local_58 = (HDC)GhidraSub(&(local_80), 8, 4);
        }
      }
      local_24 = *(undefined4 *)(param_2 + 0x14);
      uStack_20 = *(undefined4 *)(param_2 + 0x18);
      uStack_1c = *(undefined4 *)(param_2 + 0x1c);
      uStack_18 = *(undefined4 *)(param_2 + 0x20);
      ptVar5 = (tagNMHDR *)&local_24;
      if ((*(uint *)(local_60 + 0x30) & 0x400) != 0) {
        ptVar5 = param_2 + 0x14;
      }
      pcVar1 = *(code **)(**(int **)((int)&self->field_0x1240 + 4) + 8);
      LVar4 = SendMessageW(*(HWND *)(local_64->pad_0x0 + 4),0x31,0,0);
      uVar7 = *(uint *)(local_60 + 0x10);
      pIVar6 = *(ItemData **)&local_64->field_0x228;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,uVar7);
      (*pcVar1)(pIVar6,uVar7,ptVar5,LVar4);
      if (local_68 != 0) {
        SetWindowLongW(local_5c,-0x14,local_6c);
      }
      if (local_80[4] != '\0') {
        SetLayout(local_58,GhidraSub(&(local_80), 0, 4));
      }
      return 4;
    }
  }
  local_5c = (HWND)0x0;
  return 0;
}

// ==========================================================================
// OnTooltipShow
// Address: 1007d37f   Size: 354 bytes
// Mangled: ?OnTooltipShow@ListView@PicList@@AAEJHPAUtagNMHDR@@AAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnTooltipShow(int,struct tagNMHDR *,int &) */

long __thiscall__PicList_ListView_OnTooltipShow(ListView *self,int param_1,tagNMHDR *param_2,int *param_3)

{
  GroupedDataSetPosition *pGVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int Y;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  tagRECT local_3c;
  tagRECT local_2c;
  undefined1 local_1c [12];
  int local_10;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  if (((*(char *)((int)&self->field_0x1250 + 5) != '\0') &&
      (*(char *)((int)&self->field_0x90 + 4) != '\0')) &&
     (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
    pGVar1 = (GroupedDataSetPosition *)((int)&self->field_0x98 + 4);
    bVar2 = DataStructs_GroupedDataSet_IsValidPosition
                      (*(GroupedDataSet **)&self->field_0x60,pGVar1);
    if (bVar2) {
      GhidraSub(&(local_1c), 0, 4) = 0;
      GhidraSub(&(local_1c), 4, 4) = 0;
      GhidraSub(&(local_1c), 8, 4) = 0;
      local_10 = 0;
      HrGetItemRect(self,pGVar1,(tagRECT *)local_1c);
      BVar3 = ClientToScreen(*(HWND *)(self->pad_0x0 + 4),(LPPOINT)local_1c);
      if (BVar3 != 0) {
        ClientToScreen(*(HWND *)(self->pad_0x0 + 4),(LPPOINT)(local_1c + 8));
      }
      iVar4 = PicListPrivate_GetMonitorRectFromPoint
                        (&local_54,(int)(GhidraSub(&(local_1c), 0, 4) + GhidraSub(&(local_1c), 8, 4)) / 2,
                         (local_10 + GhidraSub(&(local_1c), 4, 4)) / 2);
      if ((-1 < iVar4) && (BVar3 = GetWindowRect(*(HWND *)&self->field_0x228,&local_2c), BVar3 != 0)
         ) {
        local_44 = local_2c.bottom - local_2c.top;
        local_40 = local_10;
        iVar4 = GhidraSub(&(local_1c), 0, 4);
        if ((local_4c < GhidraSub(&(local_1c), 0, 4) + (local_2c.right - local_2c.left)) &&
           (iVar5 = GhidraSub(&(local_1c), 8, 4) - (local_2c.right - local_2c.left), local_54 < iVar5)) {
          iVar4 = iVar5;
        }
        local_3c.left = 0;
        local_3c.top = 0;
        local_3c.right = 0;
        local_3c.bottom = 0;
        GetWindowRect(*(HWND *)(self->pad_0x0 + 4),&local_3c);
        iVar5 = local_3c.bottom;
        if (local_48 < local_3c.bottom) {
          iVar5 = local_48;
        }
        Y = local_40;
        if ((iVar5 < local_10 + local_44) && (local_50 < GhidraSub(&(local_1c), 4, 4) - local_44)) {
          Y = GhidraSub(&(local_1c), 4, 4) - local_44;
        }
        SetWindowPos(*(HWND *)&self->field_0x228,(HWND)0x0,iVar4,Y,0,0,0x15);
      }
    }
  }
  lVar6 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar6;
}

// ==========================================================================
// DoMouseUp
// Address: 1007d4e7   Size: 158 bytes
// Mangled: ?DoMouseUp@ListView@PicList@@AAEX_NJ@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_DoMouseUp(bool,long) */

void __thiscall PicList_ListView_DoMouseUp(ListView *self,bool param_1,long param_2)

{
  int *piVar1;
  tagPOINT tVar2;
  int iVar3;
  _func_void_EMouseEvent *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094fc1;
  local_10 = ExceptionList;
  if (*(char *)&self->field_0x138 == '\0') {
    return;
  }
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  ExceptionList = &local_10;
  *piVar1 = *piVar1 + 1;
  *(undefined1 *)&self->field_0xc0 = 0;
  iVar3 = (int)(short)((uint)param_2 >> 0x10);
  local_8 = 1;
  tVar2.y = iVar3;
  tVar2.x = (int)(short)param_2;
  DoMouseDownActionPending(self,tVar2);
  FinishSelectyRect(self,(int)(short)param_2,iVar3);
  FUN_1007d59d(extraout_ECX);
  return;
}

// ==========================================================================
// InvalidateFocusedElement
// Address: 1007d5ca   Size: 67 bytes
// Mangled: ?InvalidateFocusedElement@ListView@PicList@@AAEXABVListViewFocusedElement@2@@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_InvalidateFocusedElement(class
   ListViewFocusedElement const &) */

void __thiscall__PicList_ListView_InvalidateFocusedElement(ListView *self,ListViewFocusedElement *param_1)

{
  bool bVar1;
  
  bVar1 = IsValidFocusedElement(self, param_1);
  if (bVar1) {
    if ((*param_1 == (ListViewFocusedElement)0x0) || (param_1[1] == (ListViewFocusedElement)0x0)) {
      InvalidateItemInstance(self,(GroupedDataSetPosition *)(param_1 + 8));
    }
    else {
      InvalidateHeader(self,*(ulong *)(param_1 + 4));
    }
  }
  return;
}

// ==========================================================================
// SetItemFocus
// Address: 1007d613   Size: 45 bytes
// Mangled: ?SetItemFocus@ListView@PicList@@QAEXABUGroupedDataSetPosition@DataStructs@@W4EScrollIntoView@12@_N@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_SetItemFocus(struct
   GroupedDataSetPosition const &,enum EScrollIntoView,bool) */

void __thiscall
PicList_ListView_SetItemFocus
          (ListView *self,GroupedDataSetPosition *param_1,EScrollIntoView param_2,bool param_3)

{
  undefined2 local_10 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = *(undefined4 *)param_1;
  local_10[0] = 1;
  SetFocusElement(self,(ListViewFocusedElement *)local_10,param_2,param_3);
  return;
}

// ==========================================================================
// BroadcastFocusChanged
// Address: 1007d646   Size: 102 bytes
// Mangled: ?BroadcastFocusChanged@ListView@PicList@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicList_ListView_BroadcastFocusChanged(void) */

void __thiscall PicList_ListView_BroadcastFocusChanged(ListView *self)

{
  GroupedDataSetPosition *pGVar1;
  bool bVar2;
  ListView *extraout_ECX;
  ListView *extraout_ECX_00;
  ListView *pLVar3;
  ulong uVar4;
  
  if (*(int *)&self->field_0xc8 == 0) {
    *(undefined1 *)((int)&self->field_0xc8 + 4) = 0;
    uVar4 = 0xffffffff;
    pLVar3 = self;
    if ((*(char *)((int)&self->field_0x90 + 4) != '\0') &&
       (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
      pGVar1 = (GroupedDataSetPosition *)((int)&self->field_0x98 + 4);
      bVar2 = DataStructs_GroupedDataSet_IsValidPosition
                        (*(GroupedDataSet **)&self->field_0x60,pGVar1);
      pLVar3 = extraout_ECX;
      if (bVar2) {
        uVar4 = GetClientIndex(self,pGVar1);
        pLVar3 = extraout_ECX_00;
      }
    }
    Base__AdviseImpl_PicList_IListViewNotify__Broadcast2Ret
              ((AdviseImpl_PicList_IListViewNotify *)((int)&self->field_0x70 + 4),
               (_func_void_ulong_ulong *)pLVar3,uVar4,*(ulong *)((int)&self->field_0xc0 + 4));
  }
  else {
    *(undefined1 *)((int)&self->field_0xc8 + 4) = 1;
  }
  return;
}

// ==========================================================================
// EnsureValidFocus
// Address: 1007d6b2   Size: 118 bytes
// Mangled: ?EnsureValidFocus@ListView@PicList@@AAE_NW4EScrollIntoView@12@_N@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_EnsureValidFocus(enum
   EScrollIntoView,bool) */

bool __thiscall__PicList_ListView_EnsureValidFocus(ListView *self,EScrollIntoView param_1,bool param_2)

{
  ListViewFocusedElement *pLVar1;
  GroupedDataSetPosition *pGVar2;
  bool bVar3;
  
  pLVar1 = (ListViewFocusedElement *)((int)&self->field_0x90 + 4);
  bVar3 = IsValidFocusedElement(self,pLVar1);
  if (bVar3) {
    return true;
  }
  if ((*pLVar1 != (ListViewFocusedElement)0x0) && (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
    pGVar2 = (GroupedDataSetPosition *)((int)&self->field_0x98 + 4);
    bVar3 = DataStructs_GroupedDataSet_IsValidPosition
                      (*(GroupedDataSet **)&self->field_0x60,pGVar2);
    if ((bVar3) && (bVar3 = IsGroupExpanded(self,*(uint *)pGVar2 >> 0x12), !bVar3)) {
      SetGroupHeaderFocus(self,*(uint *)pGVar2 >> 0x12,param_1,param_2);
      return false;
    }
  }
  ApplyDefaultFocus(self,param_1,param_2);
  return false;
}

// ==========================================================================
// IsValidFocusedElement
// Address: 1007d72e   Size: 98 bytes
// Mangled: ?IsValidFocusedElement@ListView@PicList@@ABE_NABVListViewFocusedElement@2@@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_IsValidFocusedElement(class
   ListViewFocusedElement const &)const  */

bool __thiscall__PicList_ListView_IsValidFocusedElement(ListView *self,ListViewFocusedElement *param_1)

{
  bool bVar1;
  
  if (*param_1 != (ListViewFocusedElement)0x0) {
    if (param_1[1] == (ListViewFocusedElement)0x0) {
      bVar1 = DataStructs_GroupedDataSet_IsValidPosition
                        (*(GroupedDataSet **)&self->field_0x60,
                         (GroupedDataSetPosition *)(param_1 + 8));
      if ((bVar1) && (bVar1 = IsGroupExpanded(self,*(uint *)(param_1 + 8) >> 0x12), bVar1)) {
        return true;
      }
      return false;
    }
    if ((*param_1 != (ListViewFocusedElement)0x0) && (param_1[1] != (ListViewFocusedElement)0x0)) {
      return *(uint *)(param_1 + 4) < *(uint *)(*(int *)&self->field_0x60 + 0x48);
    }
  }
  return false;
}

// ==========================================================================
// SetGroupHeaderFocus
// Address: 1007d796   Size: 43 bytes
// Mangled: ?SetGroupHeaderFocus@ListView@PicList@@QAEXHW4EScrollIntoView@12@_N@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_SetGroupHeaderFocus(int,enum
   EScrollIntoView,bool) */

void __thiscall
PicList_ListView_SetGroupHeaderFocus
          (ListView *self,int param_1,EScrollIntoView param_2,bool param_3)

{
  undefined2 local_10 [2];
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  local_c = param_1;
  local_10[0] = 0x101;
  SetFocusElement(self,(ListViewFocusedElement *)local_10,param_2,param_3);
  return;
}

// ==========================================================================
// ApplyDefaultFocus
// Address: 1007d7c7   Size: 424 bytes
// Mangled: ?ApplyDefaultFocus@ListView@PicList@@AAEXW4EScrollIntoView@12@_N@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_ApplyDefaultFocus(enum
   EScrollIntoView,bool) */

void __thiscall__PicList_ListView_ApplyDefaultFocus(ListView *self,EScrollIntoView param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  EHitTestResultType EVar5;
  GroupInfo *pGVar6;
  ulong uVar7;
  ulong uVar8;
  GroupedDataSetPosition *pGVar9;
  uint uVar10;
  undefined4 local_3c;
  uint local_38 [9];
  ulong local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094fe4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  local_38[0] = 0xffffffff;
  local_3c = 0;
  local_38[1] = 0;
  iVar1 = *(int *)((int)&self->field_0x1c8 + 4);
  *(undefined4 *)&self->field_0xa0 = 0xffffffff;
  iVar2 = *(int *)((int)&self->field_0x1c0 + 4);
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0;
  iVar4 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
  EVar5 = HitTest(self,-iVar4,iVar1 + -1 + iVar2,(HitTestResult *)&local_3c);
  if (EVar5 == 1) {
    uVar7 = local_38[0] >> 0x12;
    local_14 = 0x3fff;
    bVar3 = GetPrevNextGroupWithVisibleItem(self,true,uVar7,&local_14);
    if (!bVar3) goto LAB_1007d956;
    local_14 = local_14 << 0x12;
LAB_1007d948:
    pGVar9 = (GroupedDataSetPosition *)&local_14;
LAB_1007d94b:
    SetItemFocus(self,pGVar9,param_1,param_2);
    ExceptionList = local_10;
    return;
  }
  if (EVar5 == 2) {
    local_14 = 0x3fff;
    bVar3 = GetPrevNextGroupWithVisibleItem(self,false,local_38[0] >> 0x12,&local_14);
    uVar7 = local_14;
    if (bVar3) {
      uVar8 = GetIndexForLastRowInGroup(self,local_14,0);
      if (uVar8 == 0x3ffff) goto LAB_1007d956;
      local_14 = uVar7 << 0x12 | uVar8 & 0x3ffff;
      goto LAB_1007d948;
    }
  }
  else {
    if ((EVar5 == 3) || (EVar5 == 4)) {
      pGVar9 = (GroupedDataSetPosition *)local_38;
      goto LAB_1007d94b;
    }
    if (EVar5 == 5) {
      ExceptionList = local_10;
      return;
    }
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  uVar10 = 0;
  do {
    if (*(int *)&self->field_0x68 <= (int)uVar10) break;
    pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),uVar10);
    if ((((byte)(intptr_t)*pGVar6 & 1) != 0) &&
       (uVar7 = DataStructs_GroupedDataSet_NumItemsInGroup
                          (*(GroupedDataSet **)&self->field_0x60,uVar10), uVar7 != 0)) {
      local_14 = uVar10 << 0x12;
      goto LAB_1007d948;
    }
    uVar10 = uVar10 + 1;
  } while (-1 < (int)uVar10);
  if (*(int *)(*(int *)&self->field_0x60 + 0x48) == 0) {
    *(undefined4 *)((int)&self->field_0x98 + 4) = 0xffffffff;
    *(undefined4 *)&self->field_0x98 = 0xffffffff;
    *(undefined2 *)((int)&self->field_0x90 + 4) = 0;
    ExceptionList = local_10;
    return;
  }
  uVar7 = 0;
LAB_1007d956:
  SetGroupHeaderFocus(self,uVar7,param_1,param_2);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SetFocusElement
// Address: 1007d97a   Size: 377 bytes
// Mangled: ?SetFocusElement@ListView@PicList@@AAEXABVListViewFocusedElement@2@W4EScrollIntoView@12@_N@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_SetFocusElement(class ListViewFocusedElement
   const &,enum EScrollIntoView,bool) */

void __thiscall
PicList_ListView_SetFocusElement
          (ListView *self,ListViewFocusedElement *param_1,EScrollIntoView param_2,bool param_3)

{
  uint *puVar1;
  ListViewFocusedElement LVar2;
  bool bVar3;
  uint *puVar4;
  ListViewFocusedElement local_1c;
  undefined1 local_1b;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  HWND local_c;
  HWND local_8;
  
  EndToolTip(self);
  local_c = GetFocus();
  local_8 = *(HWND *)(self->pad_0x0 + 4);
  bVar3 = IsValidFocusedElement(self, param_1);
  if (bVar3) {
    LVar2 = *param_1;
    local_1c = *(ListViewFocusedElement *)((int)&self->field_0x90 + 4);
    if (LVar2 == local_1c) {
      if (LVar2 == (ListViewFocusedElement)0x0) goto LAB_1007dad5;
      if (param_1[1] == *(ListViewFocusedElement *)((int)&self->field_0x90 + 5)) {
        if (param_1[1] == (ListViewFocusedElement)0x0) {
          bVar3 = *(int *)(param_1 + 8) == *(int *)((int)&self->field_0x98 + 4);
        }
        else {
          bVar3 = *(int *)(param_1 + 4) == *(int *)&self->field_0x98;
        }
        if (bVar3) goto LAB_1007dad5;
      }
    }
    local_1b = *(undefined1 *)((int)&self->field_0x90 + 5);
    local_18 = *(undefined4 *)&self->field_0x98;
    local_14 = *(undefined4 *)((int)&self->field_0x98 + 4);
    *(ListViewFocusedElement *)((int)&self->field_0x90 + 4) = LVar2;
    *(ListViewFocusedElement *)((int)&self->field_0x90 + 5) = param_1[1];
    *(undefined4 *)&self->field_0x98 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)((int)&self->field_0x98 + 4) = *(undefined4 *)(param_1 + 8);
    if ((*param_1 != (ListViewFocusedElement)0x0) && (param_1[1] == (ListViewFocusedElement)0x0)) {
      bVar3 = DataStructs_GroupedDataSet_IsValidPosition
                        (*(GroupedDataSet **)&self->field_0x60,
                         (GroupedDataSetPosition *)&self->field_0xa0);
      if (!bVar3) {
        *(undefined4 *)&self->field_0xa0 = *(undefined4 *)(param_1 + 8);
      }
      puVar1 = (uint *)((int)&self->field_0x1d8 + 4);
      local_10 = 1;
      puVar4 = &local_10;
      if (*puVar1 != 0) {
        puVar4 = puVar1;
      }
      *(uint *)&self->field_0x90 = (*(uint *)(param_1 + 8) & 0x3ffff) % *puVar4;
    }
    if (param_2 != 0) {
      HrScrollFocusedElementIntoView(self,param_2 == 2);
    }
    InvalidateFocusedElement(self,&local_1c);
    InvalidateFocusedElement(self, param_1);
    if (local_8 == local_c) {
      UpdateCaretPos(self);
      NotifyWinEventFocus(self);
    }
    else if (param_3) {
      SetFocus(*(HWND *)(self->pad_0x0 + 4));
    }
    BroadcastFocusChanged(self);
  }
  else {
LAB_1007dad5:
    if ((local_8 != local_c) && (param_3)) {
      SetFocus(*(HWND *)(self->pad_0x0 + 4));
    }
  }
  return;
}

// ==========================================================================
// UpdateCaretPos
// Address: 1007daf9   Size: 113 bytes
// Mangled: ?UpdateCaretPos@ListView@PicList@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicList_ListView_UpdateCaretPos(void) */

void __thiscall PicList_ListView_UpdateCaretPos(ListView *self)

{
  long lVar1;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(char *)((int)&self->field_0x28 + 4) != '\0') {
    local_30 = 0;
    local_2c = 0xffffffff;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    lVar1 = HrGetFocusedElementHitTestResult(self,(HitTestResult *)&local_30);
    if (-1 < lVar1) {
      UIBase_InvisibleCaretSetter_SetMyCaretPosition
                ((InvisibleCaretSetter *)((int)&self->field_0x20 + 4),(local_20 + local_28) / 2,
                 (local_1c + local_24) / 2);
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PerformingAnInPlaceEdit
// Address: 1007db70   Size: 55 bytes
// Mangled: ?PerformingAnInPlaceEdit@ListView@PicList@@ABE_NXZ
// ==========================================================================
/* private: bool __thiscall PicList_ListView_PerformingAnInPlaceEdit(void)const  */

bool __thiscall PicList_ListView_PerformingAnInPlaceEdit(ListView *self)

{
  BOOL BVar1;
  HWND hWnd;
  
  BVar1 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if (BVar1 != 0) {
    hWnd = GetFocus();
    if ((hWnd != (HWND)0x0) && (*(HWND *)(self->pad_0x0 + 4) != hWnd)) {
      BVar1 = IsChild(*(HWND *)(self->pad_0x0 + 4),hWnd);
      if (BVar1 != 0) {
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// DoItemInPlaceEdit
// Address: 1007dbad   Size: 443 bytes
// Mangled: ?DoItemInPlaceEdit@ListView@PicList@@AAE_NABUGroupedDataSetPosition@DataStructs@@KHH@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_DoItemInPlaceEdit(struct
   GroupedDataSetPosition const &,unsigned long,int,int) */

bool __thiscall
PicList_ListView_DoItemInPlaceEdit
          (ListView *self,GroupedDataSetPosition *param_1,ulong param_2,int param_3,int param_4)

{
  code *pcVar1;
  uint *puVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  BOOL BVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ItemViewInfo *pIVar10;
  ItemData *pIVar11;
  ulong uVar12;
  tagRECT *ptVar13;
  uint uStack_7c;
  int local_54;
  int local_50;
  undefined1 local_49;
  ItemViewInfo local_48 [4];
  undefined4 local_44;
  tagRECT local_40;
  undefined4 local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095007;
  local_10 = ExceptionList;
  uStack_7c = ___security_cookie ^ (uint)(local_48 + 0x44);
  local_14 = (undefined1 *)&uStack_7c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_49 = 0;
  local_18 = uStack_7c;
  puVar2 = &uStack_7c;
  if (*(int *)((int)&self->field_0x198 + 4) != 0) {
    BVar6 = IsWindow(*(HWND *)&self->field_0x108);
    puVar2 = (uint *)local_14;
    if (BVar6 == 0) {
      bVar3 = DataStructs_GroupedDataSet_IsValidPosition
                        (*(GroupedDataSet **)&self->field_0x60,param_1);
      puVar2 = (uint *)local_14;
      if (bVar3) {
        bVar3 = HaveValidLayout(self);
        puVar2 = (uint *)local_14;
        if (bVar3) {
          pIVar10 = local_48;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(undefined4 *)pIVar10 = 0;
            pIVar10 = pIVar10 + 4;
          }
          local_44 = 0xffffffff;
          local_2c = 0xffffffff;
          MakeItemViewInfo(self,param_1,local_48);
          pIVar11 = *(ItemData **)((int)&self->field_0x198 + 4);
          local_28.left = 0;
          local_28.top = 0;
          local_28.right = 0;
          local_28.bottom = 0;
          pcVar1 = *(code **)(*(int *)pIVar11 + 0x24);
          ptVar13 = &local_28;
          pIVar10 = local_48;
          uVar12 = param_2;
          iVar8 = param_3;
          iVar9 = param_4;
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar11,(uint)pIVar10);
          cVar4 = (*pcVar1)(pIVar11,pIVar10,uVar12,iVar8,iVar9,ptVar13);
          puVar2 = (uint *)local_14;
          if (cVar4 != '\0') {
            local_50 = 0;
            local_54 = 0;
            lVar7 = HrGetScrollItemIntoViewDelta(self,param_1,true,&local_50,&local_54);
            if ((lVar7 == 0) &&
               (bVar3 = TweakScrollDeltasForEditAreaAndAnimateScroll
                                  (self,&local_28,&local_50,&local_54), bVar3)) {
              if ((-1 < param_3) && (0 < param_4)) {
                param_3 = param_3 - local_50;
                param_4 = param_4 - local_54;
              }
              iVar8 = -local_54;
              iVar9 = -local_50;
              OffsetRect(&local_28,iVar9,iVar8);
              OffsetRect(&local_40,iVar9,iVar8);
            }
            pIVar11 = *(ItemData **)((int)&self->field_0x198 + 4);
            pcVar1 = *(code **)(*(int *)pIVar11 + 0x28);
            ptVar13 = &local_28;
            pIVar10 = local_48;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar11,(uint)pIVar10);
            cVar4 = (*pcVar1)(pIVar11,pIVar10,param_2,param_3,param_4,ptVar13);
            puVar2 = (uint *)local_14;
            if (cVar4 != '\0') {
              HrSelectItem(self,param_1,1,false);
              ClearMouseDownInfo(self);
              puVar2 = (uint *)local_14;
            }
          }
        }
      }
    }
  }
  local_14 = (undefined1 *)puVar2;
  ExceptionList = local_10;
  uVar5 = __security_check_cookie(local_18 ^ (uint)(local_48 + 0x44));
  return (bool)uVar5;
}

// ==========================================================================
// DoHeaderInPlaceEdit
// Address: 1007dd85   Size: 380 bytes
// Mangled: ?DoHeaderInPlaceEdit@ListView@PicList@@QAE_NKK@Z
// ==========================================================================
/* public: bool __thiscall PicList_ListView_DoHeaderInPlaceEdit(unsigned long,unsigned long) */

bool __thiscall PicList_ListView_DoHeaderInPlaceEdit(ListView *self,ulong param_1,ulong param_2)

{
  code *pcVar1;
  uint *puVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  BOOL BVar6;
  long lVar7;
  int iVar8;
  bool extraout_CL;
  int dy;
  ListView *this_00;
  ItemData *pIVar9;
  GroupAdornViewInfo *pGVar10;
  tagRECT *ptVar11;
  tagRECT *ptVar12;
  ulong uVar13;
  uint uStack_8c;
  GroupAdornViewInfo local_78 [48];
  ListView *local_48;
  int local_44;
  int local_40;
  undefined1 local_39;
  tagRECT local_38;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095034;
  local_10 = ExceptionList;
  uStack_8c = ___security_cookie ^ (uint)(local_78 + 0x74);
  local_14 = (undefined1 *)&uStack_8c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_39 = 0;
  local_48 = self;
  local_18 = uStack_8c;
  puVar2 = &uStack_8c;
  if (*(int *)&self->field_0x1a0 != 0) {
    BVar6 = IsWindow(*(HWND *)&self->field_0x108);
    puVar2 = (uint *)local_14;
    if ((BVar6 == 0) && (param_1 != 0x3fff)) {
      bVar3 = HaveValidLayout(self);
      puVar2 = (uint *)local_14;
      if (bVar3) {
        lVar7 = HrGetGroupHeaderBounds(self,param_1,&local_38);
        if (lVar7 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar7);
        }
        MakePicListGroupAdornViewInfo(self,param_1,local_78);
        pIVar9 = *(ItemData **)&self->field_0x1a0;
        local_28.left = 0;
        local_28.top = 0;
        local_28.right = 0;
        local_28.bottom = 0;
        pcVar1 = *(code **)(*(int *)pIVar9 + 0x30);
        ptVar11 = &local_28;
        ptVar12 = &local_38;
        pGVar10 = local_78;
        uVar13 = param_2;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar9,(uint)pGVar10);
        iVar8 = (*pcVar1)(pIVar9,pGVar10,ptVar12,uVar13,ptVar11);
        this_00 = local_48;
        if (-1 < iVar8) {
          local_44 = 0;
          local_40 = 0;
          lVar7 = HrGetScrollHeaderIntoViewDelta(local_48,param_1,extraout_CL,&local_44,&local_40);
          if (lVar7 == 0) {
            bVar3 = TweakScrollDeltasForEditAreaAndAnimateScroll
                              (this_00,&local_28,&local_44,&local_40);
            if (bVar3) {
              dy = -local_40;
              iVar8 = -local_44;
              OffsetRect(&local_28,iVar8,dy);
              OffsetRect(&local_38,iVar8,dy);
              this_00 = local_48;
            }
          }
        }
        pIVar9 = *(ItemData **)&this_00->field_0x1a0;
        pcVar1 = *(code **)(*(int *)pIVar9 + 0x34);
        ptVar11 = &local_38;
        pGVar10 = local_78;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar9,(uint)pGVar10);
        cVar4 = (*pcVar1)(pIVar9,pGVar10,ptVar11,param_2);
        puVar2 = (uint *)local_14;
        if (cVar4 != '\0') {
          ClearMouseDownInfo(this_00);
          puVar2 = (uint *)local_14;
        }
      }
    }
  }
  local_14 = (undefined1 *)puVar2;
  ExceptionList = local_10;
  uVar5 = __security_check_cookie(local_18 ^ (uint)(local_78 + 0x74));
  return (bool)uVar5;
}

// ==========================================================================
// TweakScrollDeltasForEditAreaAndAnimateScroll
// Address: 1007df1e   Size: 218 bytes
// Mangled: ?TweakScrollDeltasForEditAreaAndAnimateScroll@ListView@PicList@@AAE_NABUtagRECT@@PAH1@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_TweakScrollDeltasForEditAreaAndAnimateScroll(struct
   tagRECT const &,int *,int *) */

bool __thiscall
PicList_ListView_TweakScrollDeltasForEditAreaAndAnimateScroll
          (ListView *self,tagRECT *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 auStack_2c [4];
  int *local_28;
  int *local_24;
  int local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_2c;
  local_28 = param_2;
  local_24 = param_3;
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_1c);
  PicListPrivate_TweakScrollDeltaForEditArea(local_1c.bottom,param_1->top,param_1->bottom,param_3);
  piVar1 = local_28;
  PicListPrivate_TweakScrollDeltaForEditArea(local_1c.right,param_1->left,param_1->right,local_28);
  local_28 = (int *)GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
  local_20 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
  piVar2 = local_24;
  bVar3 = AnimateToScrollPosHelper(self,*piVar1,true,*local_24,true,true);
  if (bVar3) {
    iVar5 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
    *piVar1 = iVar5 - (int)local_28;
    iVar5 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
    *piVar2 = iVar5 - local_20;
  }
  uVar4 = __security_check_cookie(local_c ^ (uint)auStack_2c);
  return (bool)uVar4;
}

// ==========================================================================
// HrGetScrollItemIntoViewDelta
// Address: 1007dffe   Size: 365 bytes
// Mangled: ?HrGetScrollItemIntoViewDelta@ListView@PicList@@AAEJABUGroupedDataSetPosition@DataStructs@@_NAAH2@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrGetScrollItemIntoViewDelta(struct
   GroupedDataSetPosition const &,bool,int &,int &) */

long __thiscall
PicList_ListView_HrGetScrollItemIntoViewDelta
          (ListView *self,GroupedDataSetPosition *param_1,bool param_2,int *param_3,int *param_4)

{
  LONG LVar1;
  long lVar2;
  GroupInfo *pGVar3;
  int iVar4;
  LONG LVar5;
  tagRECT local_34;
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10095061;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *param_3 = 0;
  local_24.left = 0;
  *param_4 = 0;
  local_24.top = 0;
  local_24.right = 0;
  local_24.bottom = 0;
  lVar2 = HrGetItemRect(self,param_1,&local_24);
  if (-1 < lVar2) {
    local_34.left = 0;
    local_34.top = 0;
    local_34.right = 0;
    local_34.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_34);
    if (param_2) {
      InflateRect(&local_24,*(int *)&self->field_0x1c8 / 2,*(int *)((int)&self->field_0x1c8 + 4) / 2
                 );
      if ((*(uint *)param_1 & 0x3ffff) < *(uint *)((int)&self->field_0x1d8 + 4)) {
        pGVar3 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                               *)((int)&self->field_0x60 + 4),*(uint *)param_1 >> 0x12);
        LVar5 = local_24.top;
        if ((local_24.bottom - local_24.top) + *(int *)(pGVar3 + 8) < local_34.bottom) {
          LVar5 = local_24.top - *(int *)(pGVar3 + 8);
        }
      }
      else {
        LVar5 = local_24.top;
      }
      LVar1 = local_24.bottom;
      iVar4 = PicListPrivate_ScrollIntoViewAnimateToPosHelper
                        (local_34.right,local_24.left,local_24.right);
      *param_3 = iVar4;
      iVar4 = PicListPrivate_ScrollIntoViewAnimateToPosHelper(local_34.bottom,LVar5,LVar1);
    }
    else {
      iVar4 = PicListPrivate_ScrollIntoViewSetPosHelper
                        (*(int *)&self->field_0x1c0 + *(int *)&self->field_0x1c8,local_34.right,
                         local_24.left,local_24.right);
      *param_3 = iVar4;
      iVar4 = PicListPrivate_ScrollIntoViewSetPosHelper
                        (*(int *)((int)&self->field_0x1c0 + 4) +
                         *(int *)((int)&self->field_0x1c8 + 4),local_34.bottom,local_24.top,
                         local_24.bottom);
    }
    *param_4 = iVar4;
  }
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// HrGetScrollHeaderIntoViewDelta
// Address: 1007e176   Size: 152 bytes
// Mangled: ?HrGetScrollHeaderIntoViewDelta@ListView@PicList@@AAEJK_NAAH1@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrGetScrollHeaderIntoViewDelta(unsigned long,bool,int
   &,int &) */

long __thiscall
PicList_ListView_HrGetScrollHeaderIntoViewDelta
          (ListView *self,ulong param_1,bool param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  *param_3 = 0;
  *param_4 = 0;
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  lVar1 = HrGetGroupHeaderBounds(self,param_1,&local_18);
  if (-1 < lVar1) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_28);
    iVar2 = PicListPrivate_ScrollIntoViewAnimateToPosHelper
                      (local_28.right,local_18.left,local_18.right);
    *param_3 = iVar2;
    iVar2 = PicListPrivate_ScrollIntoViewAnimateToPosHelper
                      (local_28.bottom,local_18.top,local_18.bottom);
    *param_4 = iVar2;
  }
  lVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar1;
}

// ==========================================================================
// SetScrollPosHelper
// Address: 1007e220   Size: 467 bytes
// Mangled: ?SetScrollPosHelper@ListView@PicList@@AAE_NH_NH00@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_SetScrollPosHelper(int,bool,int,bool,bool) */

bool __thiscall
PicList_ListView_SetScrollPosHelper
          (ListView *self,int param_1,bool param_2,int param_3,bool param_4,bool param_5)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  BOOL BVar4;
  RECT *lpRect;
  int dy;
  int *unaff_EDI;
  int dx;
  undefined3 in_stack_00000009;
  undefined3 in_stack_00000011;
  undefined1 uVar5;
  undefined1 auStack_46 [2];
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  HWND__ *local_32;
  char local_2e;
  char local_2d;
  tagRECT local_2c;
  int *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009508e;
  local_10 = ExceptionList;
  piVar3 = (int *)(___security_cookie ^ (uint)(auStack_46 + 0x42));
  local_14 = auStack_46 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  local_44 = 0;
  local_3c = 0;
  local_1c = piVar3;
  local_2d = GetAdjustedScrollPosHelper
                       ((HWND__ *)param_1,_param_2,0,SUB41(&local_44,0),(uint)&local_3c,piVar3,
                        unaff_EDI);
  local_38 = 0;
  local_40 = 0;
  bVar1 = GetAdjustedScrollPosHelper
                    ((HWND__ *)param_3,_param_4,0,SUB41(&local_38,0),(uint)&local_40,piVar3,
                     unaff_EDI);
  uVar2 = SUB41(piVar3,0);
  uVar5 = SUB41(unaff_EDI,0);
  local_32 = (HWND__ *)CONCAT31(GhidraSub(&(local_32), 1, 3),bVar1);
  if ((local_2d != '\0') || (bVar1)) {
    if (param_5) {
      SendScrollingStartEvent(local_32,(bool)uVar2,(bool)uVar5);
    }
    EndAllActions(self,5);
    if ((local_2d == '\0') || (*(int *)&self->field_0x58 == *(int *)((int)&self->field_0x58 + 4))) {
      local_2e = '\0';
    }
    else {
      local_2e = '\x01';
    }
    local_2c.left = 0;
    local_2c.top = 0;
    local_2c.right = 0;
    local_2c.bottom = 0;
    if (local_2e == '\0') {
      dx = 0;
      if (local_2d != '\0') {
        dx = local_44 - local_3c;
      }
      dy = 0;
      if ((char)local_32 != '\0') {
        dy = local_38 - local_40;
      }
      UpdateWindow(*(HWND *)(self->pad_0x0 + 4));
      ScrollWindowEx(*(HWND *)(self->pad_0x0 + 4),dx,dy,(RECT *)0x0,(RECT *)0x0,(HRGN)0x0,&local_2c,
                     0);
    }
    if (local_2d != '\0') {
      SetScrollPos(*(HWND *)(self->pad_0x0 + 4),0,local_3c,1);
    }
    if ((char)local_32 != '\0') {
      SetScrollPos(*(HWND *)(self->pad_0x0 + 4),1,local_40,1);
    }
    BVar4 = IsWindow(*(HWND *)&self->field_0x108);
    if (BVar4 != 0) {
      local_38 = CONCAT31(GhidraSub(&(local_38), 1, 3),(char)(*(uint *)&self->field_0xd0 >> 1)) & 0xffffff01;
      SelectyRect__MoveSelectyRect
                ((SelectyRect *)&self->field_0xd0,*(long *)((int)&self->field_0xe0 + 4),
                 *(long *)&self->field_0xe8);
      UpdateSelectyRectSelection(self,SUB41(local_38,0));
    }
    lpRect = &local_2c;
    if (local_2e != '\0') {
      lpRect = (RECT *)0x0;
    }
    InvalidateRect(*(HWND *)(self->pad_0x0 + 4),lpRect,0);
    if (param_5) {
      SendScrollingEndEvent(local_32,(bool)uVar2,(bool)uVar5);
    }
    OnContentShuffle(self,false);
    UpdateWindow(*(HWND *)(self->pad_0x0 + 4));
    UpdateHotnessAtCursorPos(self,true,false);
  }
  ExceptionList = local_10;
  uVar2 = __security_check_cookie((uint)local_1c ^ (uint)(auStack_46 + 0x42));
  return (bool)uVar2;
}

// ==========================================================================
// AnimateToScrollPosHelper
// Address: 1007e410   Size: 1239 bytes
// Mangled: ?AnimateToScrollPosHelper@ListView@PicList@@AAE_NH_NH00@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_AnimateToScrollPosHelper(int,bool,int,bool,bool) */

bool __thiscall
PicList_ListView_AnimateToScrollPosHelper
          (ListView *self,int param_1,bool param_2,int param_3,bool param_4,bool param_5)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  BOOL BVar4;
  HDC pHVar5;
  int iVar6;
  int nPos;
  Status SVar7;
  GdiException *pExceptionObject;
  Bitmap *extraout_ECX;
  Bitmap *pBVar8;
  uint uVar9;
  int *unaff_EDI;
  longlong lVar10;
  undefined3 in_stack_00000009;
  undefined3 in_stack_00000011;
  Stopwatch local_f8;
  GdiException local_d4 [16];
  GdiException local_c4 [16];
  GdiException local_b4 [16];
  undefined4 local_a4;
  int local_a0;
  HDC local_9c;
  HWND local_98;
  Bitmap local_94;
  undefined1 local_84 [12];
  char local_78;
  Bitmap *local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  HWND__ *local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  char local_3e;
  char local_3d;
  tagRECT local_3c;
  tagRECT local_2c;
  int *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_100950e9;
  local_10 = ExceptionList;
  piVar3 = (int *)(___security_cookie ^ (uint)(auStack_7 + 3));
  local_14 = (undefined1 *)&(&local_f8)[-1].field_0x10;
  ExceptionList = &local_10;
  local_8 = 0;
  memset(auStack_7, 0, 3);
  local_1c = piVar3;
  bVar1 = GetDisableAnimations();
  if ((bVar1) || (BVar4 = IsWindow(*(HWND *)&self->field_0x108), BVar4 != 0)) {
    SetScrollPosHelper(self,param_1,param_2,param_3,param_4,param_5);
  }
  else {
    local_48 = 0;
    local_50 = 0;
    local_3d = GetAdjustedScrollPosHelper
                         ((HWND__ *)param_1,_param_2,5,SUB41(&local_48,0),(uint)&local_50,piVar3,
                          unaff_EDI);
    local_44 = 0;
    local_54 = 0;
    bVar1 = GetAdjustedScrollPosHelper
                      ((HWND__ *)param_3,_param_4,5,SUB41(&local_44,0),(uint)&local_54,piVar3,
                       unaff_EDI);
    local_58 = (HWND__ *)CONCAT31(GhidraSub(&(local_58), 1, 3),bVar1);
    if ((local_3d != '\0') || (bVar1)) {
      local_6c = local_44;
      local_4c = local_54 - local_44 >> 0x1f;
      local_4c = (local_54 - local_44 ^ local_4c) - local_4c;
      local_68 = local_48;
      uVar9 = local_50 - local_48 >> 0x1f;
      uVar9 = (local_50 - local_48 ^ uVar9) - uVar9;
      if ((int)local_4c < (int)uVar9) {
        local_4c = uVar9;
      }
      if (10 < (int)local_4c) {
        if (param_5) {
          SendScrollingStartEvent(local_58,SUB41(piVar3,0),SUB41(unaff_EDI,0));
        }
        EndAllActions(self,5);
        local_3c.left = 0;
        local_3c.top = 0;
        local_3c.right = 0;
        local_3c.bottom = 0;
        GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_3c);
        local_98 = *(HWND *)(self->pad_0x0 + 4);
        pHVar5 = GetDC(local_98);
        local_84[4] = '\0';
        local_9c = pHVar5;
        GhidraSub(&(local_84), 8, 4) = pHVar5;
        AutoChangeDCLayout__Change((AutoChangeDCLayout *)local_84,false);
        local_5c = 0;
        iVar6 = GdipCreateFromHDC(pHVar5,&local_5c);
        local_a4 = local_5c;
        local_8 = 3;
        local_70 = 0;
        local_a0 = 0;
        if (iVar6 == 0) {
          local_94.vftable = (Bitmap_vtbl *)&_vftable_;
          local_64 = 0;
          iVar6 = GdipCreateBitmapFromGraphics(local_3c.right,local_3c.bottom,local_5c,&local_64);
          GhidraSub(&(local_94), 4, 4) = local_64;
          local_8 = 4;
          GhidraSub(&(local_94), 8, 4) = 0;
          if (iVar6 == 0) {
            uVar9 = (*(int *)((int)&self->field_0x1d8 + 4) * local_4c) / 0x12 + 0x7d;
            local_60 = 1000;
            if (uVar9 < 1000) {
              local_60 = uVar9;
            }
            Base_Stopwatch_Stopwatch(&local_f8);
            BVar4 = QueryPerformanceCounter((LARGE_INTEGER *)&local_f8.field_0x8);
            if (BVar4 == 0) {
              Base__ThrowLastError();
            }
            if (local_3d != '\0') {
              local_68 = 1;
              if (local_50 < local_48) {
                local_68 = -1;
              }
              local_68 = local_68 + local_48;
            }
            if ((char)local_58 != '\0') {
              local_6c = 1;
              if (local_54 < local_44) {
                local_6c = -1;
              }
              local_6c = local_6c + local_44;
            }
            local_3e = '\x01';
            while( true ) {
              nPos = local_44;
              iVar6 = local_48;
              Base_Stopwatch_GetRunningSeconds(&local_f8);
              lVar10 = __dtol3();
              local_4c = (uint)lVar10;
              if (local_3d != '\0') {
                if (local_60 < local_4c) {
                  iVar6 = local_50;
                }
                else {
                  iVar6 = UIBase_GetDistanceAtTimeWithAcceleration
                                    (local_4c,local_60,(ulong)piVar3,(ulong)unaff_EDI);
                }
                if (iVar6 != local_48) {
                  SetScrollPos(*(HWND *)(self->pad_0x0 + 4),0,iVar6,1);
                }
              }
              if ((char)local_58 != '\0') {
                if (local_60 < local_4c) {
                  nPos = local_54;
                }
                else {
                  nPos = UIBase_GetDistanceAtTimeWithAcceleration
                                   (local_4c,local_60,(ulong)piVar3,(ulong)unaff_EDI);
                }
                if (nPos != local_44) {
                  SetScrollPos(*(HWND *)(self->pad_0x0 + 4),1,nPos,1);
                }
              }
              if (local_60 < local_4c) break;
              local_74 = (Bitmap *)(local_44 - nPos);
              uVar9 = local_48 - iVar6;
              local_4c = uVar9;
              local_48 = iVar6;
              local_44 = nPos;
              if ((uVar9 != 0) || (local_74 != (Bitmap *)0x0)) {
                local_2c.left = local_3c.left;
                local_2c.top = local_3c.top;
                local_2c.right = local_3c.right;
                local_2c.bottom = local_3c.bottom;
                pBVar8 = local_74;
                if (((local_78 == '\0') &&
                    (((local_3e == '\0' &&
                      ((int)((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) < local_3c.right))
                     && ((int)(((uint)local_74 ^ (int)local_74 >> 0x1f) - ((int)local_74 >> 0x1f)) <
                         local_3c.bottom)))) &&
                   ((uVar9 == 0 ||
                    ((local_74 == (Bitmap *)0x0 &&
                     (*(int *)&self->field_0x58 == *(int *)((int)&self->field_0x58 + 4))))))) {
                  SVar7 = GdipUtil_ScrollBitmap(local_74,(int)piVar3,(int)unaff_EDI);
                  if (SVar7 != 0) {
                    Base_GdiException_GdiException(local_d4,SVar7);
                    pExceptionObject = local_d4;
                    goto LAB_1007e8e7;
                  }
                  if (uVar9 == 0) {
                    pBVar8 = local_74;
                    if ((int)local_74 < 0) {
                      local_2c.top = (int)&local_74->vftable + local_2c.bottom;
                    }
                    else {
                      local_2c.bottom = (int)&local_74->vftable + local_2c.top;
                    }
                  }
                  else if ((int)uVar9 < 0) {
                    local_2c.left = local_2c.right + uVar9;
                    pBVar8 = extraout_ECX;
                  }
                  else {
                    local_2c.right = local_2c.left + uVar9;
                    pBVar8 = extraout_ECX;
                  }
                }
                PaintClient(self,&local_94,(ulong)pBVar8,&local_2c,(int)pBVar8,0,SUB41(_local_78,0))
                ;
                iVar6 = GdipDrawImageI(local_5c,GhidraSub(&(local_94), 4, 4),0,0);
                local_a0 = local_70;
                if (iVar6 != 0) {
                  local_a0 = iVar6;
                }
                local_70 = local_a0;
                OnContentShuffle(self,true);
              }
              local_3e = '\0';
            }
            InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
            if (param_5) {
              SendScrollingEndEvent(local_58,SUB41(piVar3,0),SUB41(unaff_EDI,0));
            }
            OnContentShuffle(self,false);
            UpdateWindow(*(HWND *)(self->pad_0x0 + 4));
            UpdateHotnessAtCursorPos(self,true,false);
            local_94.vftable = (Bitmap_vtbl *)&_vftable_;
            GdipDisposeImage(GhidraSub(&(local_94), 4, 4));
            GdipDeleteGraphics(local_5c);
            if (local_84[4] != '\0') {
              SetLayout((HDC)GhidraSub(&(local_84), 8, 4),GhidraSub(&(local_84), 0, 4));
            }
            WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_9c);
            goto LAB_1007e8b4;
          }
          Base_GdiException_GdiException(local_c4,iVar6);
          pExceptionObject = local_c4;
        }
        else {
          Base_GdiException_GdiException(local_b4,iVar6);
          pExceptionObject = local_b4;
        }
LAB_1007e8e7:
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
      SetScrollPosHelper(self,param_1,param_2,param_3,param_4,param_5);
    }
  }
LAB_1007e8b4:
  ExceptionList = local_10;
  uVar2 = __security_check_cookie((uint)local_1c ^ (uint)(auStack_7 + 3));
  return (bool)uVar2;
}

// ==========================================================================
// SaveScrollPosition
// Address: 1007e8f4   Size: 175 bytes
// Mangled: ?SaveScrollPosition@ListView@PicList@@AAEXAAUHitTestResult@12@@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_SaveScrollPosition(struct
   HitTestResult &) */

void __thiscall PicList_ListView_SaveScrollPosition(ListView *self,HitTestResult *param_1)

{
  BOOL BVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auStack_34 [4];
  ListView *local_30;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_34;
  local_30 = self;
  BVar1 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if (BVar1 == 0) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    local_2c.left = 0;
    local_2c.top = 0;
    local_2c.right = 0;
    local_2c.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_2c);
    lVar2 = HrGetFocusedElementHitTestResult(self, param_1);
    if (-1 < lVar2) {
      BVar1 = IntersectRect(&local_1c,&local_2c,(RECT *)(param_1 + 8));
      if (BVar1 != 0) goto LAB_1007e98f;
    }
    uVar4 = *(int *)((int)&self->field_0x1c0 + 4) - 1;
    uVar5 = *(int *)&self->field_0x1c0 - 1;
    uVar3 = local_2c.bottom;
    if ((int)uVar4 < local_2c.bottom) {
      uVar3 = uVar4;
    }
    uVar4 = local_2c.right;
    if ((int)uVar5 < local_2c.right) {
      uVar4 = uVar5;
    }
    HitTest(local_30,uVar4,uVar3,param_1);
  }
LAB_1007e98f:
  __security_check_cookie(local_c ^ (uint)auStack_34);
  return;
}

// ==========================================================================
// GetRestoreScrollPosition
// Address: 1007e9a9   Size: 273 bytes
// Mangled: ?GetRestoreScrollPosition@ListView@PicList@@AAEXABUHitTestResult@12@PAH1@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_GetRestoreScrollPosition(struct
   HitTestResult const &,int *,int *) */

void __thiscall
PicList_ListView_GetRestoreScrollPosition
          (ListView *self,HitTestResult *param_1,int *param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  GroupInfo *pGVar3;
  int *unaff_ESI;
  HWND__ *pHVar4;
  int *unaff_EDI;
  HWND__ *pHVar5;
  int *local_28;
  int *local_24;
  uint local_20;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_24 = param_2;
  local_28 = param_3;
  pHVar4 = (HWND__ *)0x0;
  iVar1 = *(int *)param_1;
  pHVar5 = (HWND__ *)0x0;
  local_20 = CONCAT31(GhidraSub(&(local_20), 1, 3),1);
  if (iVar1 == 0) goto LAB_1007ea78;
  if (iVar1 == 1) {
    if (*(uint *)&self->field_0x68 <= *(uint *)(param_1 + 4) >> 0x12) goto LAB_1007ea78;
    pGVar3 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),*(uint *)(param_1 + 4) >> 0x12);
    pHVar4 = (HWND__ *)(*(int *)(pGVar3 + 4) - *(int *)(param_1 + 0xc));
  }
  else {
    if (iVar1 != 2) {
      if ((iVar1 == 3) || (iVar1 == 4)) {
        local_1c.left = 0;
        local_1c.top = 0;
        local_1c.right = 0;
        local_1c.bottom = 0;
        lVar2 = HrGetItemRect(self,(GroupedDataSetPosition *)(param_1 + 4),&local_1c);
        if (lVar2 < 0) {
          pHVar5 = (HWND__ *)0x0;
        }
        else {
          pHVar5 = (HWND__ *)(local_1c.left - *(int *)(param_1 + 8));
          pHVar4 = (HWND__ *)(local_1c.top - *(int *)(param_1 + 0xc));
        }
        local_20 = CONCAT31(GhidraSub(&(local_20), 1, 3),1);
      }
      else if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      goto LAB_1007ea78;
    }
    if (*(uint *)&self->field_0x68 <= *(uint *)(param_1 + 4) >> 0x12) goto LAB_1007ea78;
    pGVar3 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),*(uint *)(param_1 + 4) >> 0x12);
    pHVar4 = (HWND__ *)
             ((*(int *)(pGVar3 + 0x10) - *(int *)(param_1 + 0x14)) + *(int *)(pGVar3 + 8) +
             *(int *)(pGVar3 + 4));
  }
  local_20 = local_20 & 0xffffff00;
LAB_1007ea78:
  GetAdjustedScrollPosHelper(pHVar5,1,0,SUB41(&local_24,0),(uint)local_24,unaff_EDI,unaff_ESI);
  GetAdjustedScrollPosHelper
            (pHVar4,local_20,0,SUB41(&local_28,0),(uint)local_28,unaff_EDI,unaff_ESI);
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// RestoreScrollPosition
// Address: 1007eac0   Size: 109 bytes
// Mangled: ?RestoreScrollPosition@ListView@PicList@@AAEXABUHitTestResult@12@@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_RestoreScrollPosition(struct
   HitTestResult const &) */

void __thiscall PicList_ListView_RestoreScrollPosition(ListView *self,HitTestResult *param_1)

{
  uint uStack_30;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095119;
  local_10 = ExceptionList;
  uStack_30 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  GetRestoreScrollPosition(self,param_1,&local_1c,&local_18);
  SetScrollPosHelper(self,local_1c,false,local_18,false,true);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GetIndexOfItemInFirstRowOfGroup
// Address: 1007eb40   Size: 31 bytes
// Mangled: ?GetIndexOfItemInFirstRowOfGroup@ListView@PicList@@AAEKKK@Z
// ==========================================================================
/* private: unsigned long __thiscall PicList_ListView_GetIndexOfItemInFirstRowOfGroup(unsigned
   long,unsigned long) */

ulong __thiscall__PicList_ListView_GetIndexOfItemInFirstRowOfGroup(ListView *self,ulong param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = DataStructs_GroupedDataSet_NumItemsInGroup
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  if (uVar1 - 1 < param_2) {
    param_2 = uVar1 - 1;
  }
  return param_2;
}

// ==========================================================================
// GetIndexOfItemInLastRowOfGroup
// Address: 1007eb70   Size: 58 bytes
// Mangled: ?GetIndexOfItemInLastRowOfGroup@ListView@PicList@@AAEKKK@Z
// ==========================================================================
/* private: unsigned long __thiscall PicList_ListView_GetIndexOfItemInLastRowOfGroup(unsigned
   long,unsigned long) */

ulong __thiscall__PicList_ListView_GetIndexOfItemInLastRowOfGroup(ListView *self,ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)((int)&self->field_0x1d8 + 4);
  uVar1 = DataStructs_GroupedDataSet_NumItemsInGroup
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  uVar2 = uVar1 - 1;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (param_2 < uVar2 % uVar3) {
    uVar2 = uVar2 + (param_2 - uVar2 % uVar3);
  }
  return uVar2;
}

// ==========================================================================
// HrMoveFirstRow
// Address: 1007ebb0   Size: 108 bytes
// Mangled: ?HrMoveFirstRow@ListView@PicList@@AAEJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PicList_ListView_HrMoveFirstRow(unsigned long) */

long __thiscall PicList_ListView_HrMoveFirstRow(ListView *self,ulong param_1)

{
  GroupInfo *pGVar1;
  ulong uVar2;
  uint uVar3;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  uVar3 = 0;
  local_8 = 0;
  while( true ) {
    if (*(int *)&self->field_0x68 <= (int)uVar3) {
      return -0x7ffcfffe;
    }
    pGVar1 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),uVar3);
    if ((((byte)(intptr_t)*pGVar1 & 1) != 0) &&
       (uVar2 = DataStructs_GroupedDataSet_NumItemsInGroup
                          (*(GroupedDataSet **)&self->field_0x60,uVar3), uVar2 != 0)) break;
    uVar3 = uVar3 + 1;
    if ((int)uVar3 < 0) {
      return -0x7ffcfffe;
    }
  }
  uVar2 = GetIndexOfItemInFirstRowOfGroup(self,uVar3,param_1);
  local_14[0] = uVar2 & 0x3ffff | uVar3 << 0x12;
  HrMoveToItem(self,(GroupedDataSetPosition *)local_14);
  return 0;
}

// ==========================================================================
// HrMoveLastRow
// Address: 1007ec30   Size: 90 bytes
// Mangled: ?HrMoveLastRow@ListView@PicList@@AAEJK@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrMoveLastRow(unsigned long) */

long __thiscall PicList_ListView_HrMoveLastRow(ListView *self,ulong param_1)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong local_8;
  
  local_8 = 0x3fff;
  bVar2 = GetPrevNextGroupWithVisibleItem(self,false,*(int *)&self->field_0x68 - 1,&local_8);
  uVar1 = local_8;
  if (bVar2) {
    uVar4 = GetIndexOfItemInLastRowOfGroup(self,local_8,param_1);
    local_8 = uVar4 & 0x3ffff | uVar1 << 0x12;
    HrMoveToItem(self,(GroupedDataSetPosition *)&local_8);
    lVar3 = 0;
  }
  else {
    lVar3 = -0x7ffcfffe;
  }
  return lVar3;
}

// ==========================================================================
// HrMoveCol
// Address: 1007ec90   Size: 213 bytes
// Mangled: ?HrMoveCol@ListView@PicList@@AAEJH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrMoveCol(int) */

long __thiscall PicList_ListView_HrMoveCol(ListView *self,int param_1)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ListView *local_c;
  ListView *local_8;
  
  local_c = self;
  local_8 = self;
  bVar1 = EnsureValidFocus(self,1,true);
  if (!bVar1) {
    return 0;
  }
  local_8 = *(ListView **)((int)&self->field_0x98 + 4);
  uVar5 = ((uint)local_8 & 0x3ffff) + param_1;
  if ((int)uVar5 < 0) {
    local_c = (ListView *)((uint)local_8 >> 0x12);
    bVar1 = GetPrevNextGroupWithVisibleItem
                      (self,false,((uint)local_8 >> 0x12) - 1,(ulong *)&local_c);
    if (!bVar1) {
      return -0x7ffcfffe;
    }
    local_8 = (ListView *)((int)local_c << 0x12 | (uint)local_8 & 0x3ffff);
    uVar2 = DataStructs_GroupedDataSet_NumItemsInGroup
                      (*(GroupedDataSet **)&self->field_0x60,(uint)local_c & 0x3fff);
    uVar3 = uVar2 - 1 & 0x3ffff;
    uVar5 = (uint)local_8 & 0xfffc0000;
  }
  else {
    uVar2 = DataStructs_GroupedDataSet_NumItemsInGroup
                      (*(GroupedDataSet **)&self->field_0x60,(ulong)((uint)local_8 >> 0x12));
    if (uVar2 <= uVar5) {
      local_c = (ListView *)((uint)local_8 >> 0x12);
      bVar1 = GetPrevNextGroupWithVisibleItem
                        (self,true,(ulong)(local_c->pad_0x0 + 1),(ulong *)&local_c);
      if (!bVar1) {
        return -0x7ffcfffe;
      }
      local_8 = (ListView *)((int)local_c << 0x12);
      goto LAB_1007ed50;
    }
    uVar5 = uVar5 & 0x3ffff;
    uVar3 = (uint)local_8 & 0xfffc0000;
  }
  local_8 = (ListView *)(uVar5 | uVar3);
LAB_1007ed50:
  lVar4 = HrMoveToItem(self,(GroupedDataSetPosition *)&local_8);
  return lVar4;
}

// ==========================================================================
// MoveRowFromGroupHeader
// Address: 1007ed6b   Size: 177 bytes
// Mangled: ?MoveRowFromGroupHeader@ListView@PicList@@AAEJH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PicList_ListView_MoveRowFromGroupHeader(int) */

long __thiscall PicList_ListView_MoveRowFromGroupHeader(ListView *self,int param_1)

{
  GroupInfo *pGVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *local_18;
  undefined4 local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  uVar4 = *(uint *)&self->field_0x98;
  local_18 = &self->field_0x90;
  local_14 = *(undefined4 *)local_18;
  uVar3 = 0;
  local_8 = 0;
  if (param_1 < 0) {
    if (uVar4 == 0) goto LAB_1007ee0a;
    uVar4 = uVar4 - 1;
    pGVar1 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),uVar4);
    if (((byte)(intptr_t)*pGVar1 & 1) != 0) {
      uVar2 = DataStructs_GroupedDataSet_NumItemsInGroup
                        (*(GroupedDataSet **)&self->field_0x60,uVar4);
      if (uVar2 != 0) {
        uVar3 = CalcRowCountForGroup(self,uVar4,*(ulong *)((int)&self->field_0x1d8 + 4));
        uVar3 = uVar3 - 1;
        goto LAB_1007ede5;
      }
    }
  }
  else {
    pGVar1 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),uVar4);
    if (((byte)(intptr_t)*pGVar1 & 1) != 0) {
      uVar2 = DataStructs_GroupedDataSet_NumItemsInGroup
                        (*(GroupedDataSet **)&self->field_0x60,uVar4);
      if (uVar2 != 0) {
LAB_1007ede5:
        uVar3 = HrMoveToGroupColRow(self,uVar4,*(ulong *)&self->field_0x90,uVar3);
        goto LAB_1007ee0a;
      }
    }
    uVar4 = uVar4 + 1;
    if (*(uint *)&self->field_0x68 <= uVar4) goto LAB_1007ee0a;
  }
  SetGroupHeaderFocus(self,uVar4,1,true);
LAB_1007ee0a:
  Base__SaveValue_unsigned_long__dtor_SaveValue_unsigned_long((SaveValue_unsigned_long *)&local_18);
  return uVar3;
}

// ==========================================================================
// HrMoveRow
// Address: 1007ee22   Size: 305 bytes
// Mangled: ?HrMoveRow@ListView@PicList@@AAEJH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrMoveRow(int) */

long __thiscall PicList_ListView_HrMoveRow(ListView *self,int param_1)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *local_20;
  undefined4 local_1c;
  ulong local_18;
  ulong local_14;
  uint local_10;
  uint local_c [2];
  
  bVar2 = EnsureValidFocus(self,1,true);
  if (!bVar2) {
    return 0;
  }
  if ((*(char *)((int)&self->field_0x90 + 4) != '\0') &&
     (*(char *)((int)&self->field_0x90 + 5) != '\0')) {
    lVar3 = MoveRowFromGroupHeader(self, param_1);
    return lVar3;
  }
  local_10 = *(uint *)((int)&self->field_0x98 + 4);
  local_20 = &self->field_0x90;
  local_1c = *(undefined4 *)local_20;
  local_c[0] = local_10;
  uVar4 = HrGetColRowFromItem(self,(GroupedDataSetPosition *)local_c,&local_18,&local_14);
  if ((int)uVar4 < 0) goto LAB_1007ef42;
  uVar6 = local_10 >> 0x12;
  uVar4 = local_14 + param_1;
  local_c[0] = uVar6;
  if ((int)uVar4 < 0) {
    uVar4 = 0;
    if (*(int *)&self->field_0x1a0 != 0) {
LAB_1007ef0e:
      uVar4 = 0;
      SetGroupHeaderFocus(self,uVar6,1,true);
      goto LAB_1007ef42;
    }
    bVar2 = GetPrevNextGroupWithVisibleItem(self,false,uVar6 - 1,local_c);
    uVar6 = local_c[0];
    if (!bVar2) goto LAB_1007ef42;
    uVar4 = CalcRowCountForGroup(self,local_c[0],*(ulong *)((int)&self->field_0x1d8 + 4));
    uVar4 = uVar4 - 1;
  }
  else {
    uVar5 = CalcRowCountForGroup(self,local_10 >> 0x12,*(ulong *)((int)&self->field_0x1d8 + 4));
    if (uVar5 <= uVar4) {
      uVar1 = uVar6 + 1;
      uVar4 = 0;
      uVar6 = uVar6 + 1;
      if (*(uint *)&self->field_0x68 <= uVar1) goto LAB_1007ef42;
      if (*(int *)&self->field_0x1a0 != 0) goto LAB_1007ef0e;
      bVar2 = GetPrevNextGroupWithVisibleItem(self,true,uVar6,local_c);
      if (!bVar2) goto LAB_1007ef42;
      uVar6 = local_c[0];
    }
  }
  uVar4 = HrMoveToGroupColRow(self,uVar6,*(ulong *)&self->field_0x90,uVar4);
LAB_1007ef42:
  Base__SaveValue_unsigned_long__dtor_SaveValue_unsigned_long((SaveValue_unsigned_long *)&local_20);
  return uVar4;
}

// ==========================================================================
// HrPageUpOrDown
// Address: 1007ef59   Size: 569 bytes
// Mangled: ?HrPageUpOrDown@ListView@PicList@@AAEJ_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: long __thiscall PicList_ListView_HrPageUpOrDown(bool) */

long __thiscall PicList_ListView_HrPageUpOrDown(ListView *self,bool param_1)

{
  bool bVar1;
  long lVar2;
  ItemData *pIVar3;
  EHitTestResultType EVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint in_stack_ffffff80;
  int local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 *local_48;
  undefined4 local_44;
  code *local_40;
  ItemData *local_3c;
  tagRECT local_38;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x60;
  local_8 = 0x1007ef65;
  bVar1 = EnsureValidFocus(self,1,true);
  if (!bVar1) {
    return 0;
  }
  if ((*(char *)((int)&self->field_0x90 + 4) != '\0') &&
     (*(char *)((int)&self->field_0x90 + 5) != '\0')) {
    uVar6 = *(uint *)&self->field_0x98;
    if (param_1) {
      if (uVar6 == 0) {
        return 0;
      }
      iVar7 = uVar6 - 1;
    }
    else {
      if (*(int *)&self->field_0x68 - 1U <= uVar6) {
        return 0;
      }
      iVar7 = uVar6 + 1;
    }
    *(undefined4 *)&self->field_0x90 = 0;
    SetGroupHeaderFocus(self,iVar7,1,true);
    return 0;
  }
  local_48 = &self->field_0x90;
  local_44 = *(undefined4 *)local_48;
  local_8 = 0;
  local_28[0].left = 0;
  local_28[0].top = 0;
  local_28[0].right = 0;
  local_28[0].bottom = 0;
  lVar2 = HrGetItemRect(self,(GroupedDataSetPosition *)((int)&self->field_0x98 + 4),local_28);
  if (lVar2 < 0) goto LAB_1007f183;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_38);
  pIVar3 = (ItemData *)
           (*(int *)((int)&self->field_0x1c0 + 4) + *(int *)((int)&self->field_0x1c8 + 4));
  local_3c = (ItemData *)(local_38.bottom - (int)pIVar3);
  if ((int)(local_38.bottom - (int)pIVar3) < (int)pIVar3) {
    local_3c = pIVar3;
  }
  if (param_1) {
    local_3c = (ItemData *)-(int)local_3c;
  }
  local_6c = 0xffffffff;
  local_70 = 0;
  local_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  pIVar3 = local_3c + (local_28[0].top + local_28[0].bottom) / 2;
  iVar7 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
  EVar4 = HitTest(self,-iVar7,(ulong)pIVar3,(HitTestResult *)&local_70);
  uVar6 = local_6c;
  if (EVar4 == 0) {
LAB_1007f15d:
    pcVar9 = (long long unsigned int (**)(...))(HrMoveFirstRow);
    if (!param_1) {
      pcVar9 = (long long unsigned int (**)(...))(HrMoveLastRow);
    }
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x90,in_stack_ffffff80);
    lVar2 = (*pcVar9)();
  }
  else {
    if ((EVar4 == 1) || (EVar4 == 2)) {
      local_3c = (ItemData *)(local_6c >> 0x12);
      if (local_70 == 2) {
        local_3c = local_3c + 1;
      }
      if (param_1) {
        local_3c = local_3c + -1;
      }
      bVar1 = GetPrevNextGroupWithVisibleItem(self,!param_1,(ulong)local_3c,(ulong *)&local_3c);
      pIVar3 = local_3c;
      if (!bVar1) goto LAB_1007f15d;
      local_40 = (long long unsigned int (**)(...))(GetIndexOfItemInLastRowOfGroup);
      if (!param_1) {
        local_40 = (long long unsigned int (**)(...))(GetIndexOfItemInFirstRowOfGroup);
      }
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_3c,*(uint *)&self->field_0x90);
      uVar6 = (*local_40)();
      local_40 = (code *)(uVar6 & 0x3ffff | (int)pIVar3 << 0x12);
    }
    else {
      if ((EVar4 != 3) && (EVar4 != 4)) {
        lVar2 = -0x7fff0001;
        goto LAB_1007f183;
      }
      uVar8 = (local_6c & 0x3ffff) + *(int *)&self->field_0x90;
      uVar5 = DataStructs_GroupedDataSet_NumItemsInGroup
                        (*(GroupedDataSet **)&self->field_0x60,local_6c >> 0x12);
      if (uVar5 - 1 < uVar8) {
        uVar8 = uVar5 - 1;
      }
      local_40 = (code *)(uVar8 & 0x3ffff | uVar6 & 0xfffc0000);
    }
    lVar2 = HrMoveToItem(self,(GroupedDataSetPosition *)&local_40);
  }
LAB_1007f183:
  Base__SaveValue_unsigned_long__dtor_SaveValue_unsigned_long((SaveValue_unsigned_long *)&local_48);
  return lVar2;
}

// ==========================================================================
// HrMoveToGroupColRow
// Address: 1007f198   Size: 79 bytes
// Mangled: ?HrMoveToGroupColRow@ListView@PicList@@AAEJKKK@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_HrMoveToGroupColRow(unsigned long,unsigned
   long,unsigned long) */

long __thiscall__PicList_ListView_HrMoveToGroupColRow(ListView *self,ulong param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ListView *local_8;
  
  uVar3 = *(int *)((int)&self->field_0x1d8 + 4) * param_3 + param_2;
  local_8 = self;
  uVar1 = DataStructs_GroupedDataSet_NumItemsInGroup
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  uVar2 = uVar1 - 1;
  if (uVar3 < uVar1) {
    uVar2 = uVar3;
  }
  local_8 = (ListView *)(uVar2 & 0x3ffff | param_1 << 0x12);
  HrMoveToItem(self,(GroupedDataSetPosition *)&local_8);
  return 0;
}

// ==========================================================================
// HrMoveToItem
// Address: 1007f1ed   Size: 286 bytes
// Mangled: ?HrMoveToItem@ListView@PicList@@QAEJABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrMoveToItem(struct
   GroupedDataSetPosition const &) */

long __thiscall PicList_ListView_HrMoveToItem(ListView *self,GroupedDataSetPosition *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  ushort uVar4;
  byte bVar5;
  bool *unaff_ESI;
  bool *unaff_EDI;
  ListView *local_18;
  undefined4 local_14;
  undefined1 local_10;
  ListView *local_c;
  char local_6;
  char local_5;
  
  bVar3 = DataStructs_GroupedDataSet_IsValidPosition
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  if (!bVar3) {
    return -0x7ff8ffa9;
  }
  uVar4 = GetKeyState(0x11);
  local_6 = 0x7fff < uVar4;
  uVar4 = GetKeyState(0x10);
  iVar2 = *(int *)((int)&self->field_0xa0 + 4);
  local_5 = 0x7fff < uVar4;
  if ((iVar2 == 1) || (iVar2 == 2)) {
    bVar5 = 1;
  }
  else {
    bVar5 = 0;
  }
  AdjustModifierKeysForSelectionModel((ESelectionModel)(intptr_t)&local_5,unaff_EDI,unaff_ESI);
  *(int *)&self->field_0xc8 = *(int *)&self->field_0xc8 + 1;
  local_14 = 0;
  local_10 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_18 = self;
  local_c = self;
  if (local_6 == '\0') {
    if (local_5 != '\0') goto LAB_1007f29e;
  }
  else {
    if (local_5 == '\0') {
      if (bVar5 != 0) {
        *(undefined4 *)&self->field_0xa0 = *(undefined4 *)param_1;
      }
      goto LAB_1007f2e6;
    }
LAB_1007f29e:
    bVar3 = DataStructs_GroupedDataSet_IsValidPosition
                      (*(GroupedDataSet **)&self->field_0x60,
                       (GroupedDataSetPosition *)&self->field_0xa0);
    if (bVar3) {
      HrSelectRange(self,param_1,(GroupedDataSetPosition *)&self->field_0xa0,1,(bool)(bVar5 ^ 1));
      goto LAB_1007f2e6;
    }
  }
  *(undefined4 *)&self->field_0xa0 = *(undefined4 *)param_1;
  HrSelectItem(self,param_1,1,(bool)(bVar5 ^ 1));
LAB_1007f2e6:
  SetItemFocus(self,param_1,1,false);
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_18);
  DeferFocusNotify__dtor_DeferFocusNotify((DeferFocusNotify *)&local_c);
  return 0;
}

// ==========================================================================
// EndToolTip
// Address: 1007f311   Size: 207 bytes
// Mangled: ?EndToolTip@ListView@PicList@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicList_ListView_EndToolTip(void) */

void __thiscall PicList_ListView_EndToolTip(ListView *self)

{
  undefined4 *puVar1;
  BOOL BVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  *(undefined4 *)((int)&self->field_0x228 + 4) = 0;
  *(undefined4 *)&self->field_0x230 = 0;
  *(undefined4 *)((int)&self->field_0x230 + 4) = 0;
  *(undefined4 *)&self->field_0x238 = 0;
  if (*(char *)((int)&self->field_0x1250 + 5) == '\0') {
    BVar2 = IsWindow(*(HWND *)&self->field_0x228);
    if (BVar2 != 0) {
      SendMessageW(*(HWND *)&self->field_0x228,0x41c,0,0);
    }
  }
  else {
    puVar1 = (undefined4 *)(self->pad_0x0 + 4);
    BVar2 = IsWindow(*(HWND *)&self->field_0x228);
    if (BVar2 != 0) {
      local_30 = *puVar1;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_38 = 0x30;
      local_34 = 1;
      local_2c = local_30;
      SendMessageW(*(HWND *)&self->field_0x228,0x411,0,(LPARAM)&local_38);
    }
    KillTimer((HWND)*puVar1,3);
    KillTimer((HWND)*puVar1,2);
    *(undefined1 *)((int)&self->field_0x1250 + 5) = 0;
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// SetScrollTipText
// Address: 1007f3e6   Size: 619 bytes
// Mangled: ?SetScrollTipText@ListView@PicList@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* private: void __thiscall PicList_ListView_SetScrollTipText(void) */

void __thiscall PicList_ListView_SetScrollTipText(ListView *self)

{
  GroupedDataSetPosition *pGVar1;
  code *pcVar2;
  bool bVar3;
  tagRECT *ptVar4;
  BOOL BVar5;
  uint uVar6;
  GroupInfo *pGVar7;
  GroupInfo *pGVar8;
  HDC hdc;
  HGDIOBJ h;
  int iVar9;
  LPARAM lParam;
  GroupedDataSet *this_00;
  ushort *unaff_EDI;
  ItemViewInfo *pIVar10;
  ItemData *pIVar11;
  HDC pHVar12;
  tagRECT *ptVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStack_1292 [2];
  HDC local_1290;
  HWND local_128c;
  HDC local_1288;
  HGDIOBJ local_1284;
  undefined4 local_1280;
  ItemViewInfo local_124c [4];
  undefined4 local_1248;
  undefined4 local_1230;
  tagRECT local_122c;
  undefined2 local_121c;
  undefined1 local_121a [4094];
  undefined2 local_21c;
  undefined1 local_21a [514];
  tagRECT *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100951c1;
  local_10 = ExceptionList;
  ptVar4 = (tagRECT *)(___security_cookie ^ (uint)(local_21a + 0x216));
  local_14 = auStack_1292 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = ptVar4;
  BVar5 = IsWindow(*(HWND *)((int)&self->field_0x238 + 4));
  if ((BVar5 != 0) && (*(int *)((int)&self->field_0x1248 + 4) != 0)) {
    this_00 = *(GroupedDataSet **)&self->field_0x60;
    local_1280 = 0;
    if (1 < *(uint *)&this_00->field_0x48) {
      uVar6 = *(uint *)((int)&self->field_0x190 + 4) >> 0x12;
      if (uVar6 < *(uint *)&this_00->field_0x48) {
        pGVar7 = DataStructs_GroupedDataSet_GetGroupInfoLogical(this_00,uVar6);
        this_00 = *(GroupedDataSet **)&self->field_0x60;
        local_1280 = *(undefined4 *)&pGVar7->field_0x8;
      }
      else {
        local_1280 = 0;
      }
    }
    local_21c = 0;
    memset(local_21a,0,0x1fe);
    pGVar1 = (GroupedDataSetPosition *)((int)&self->field_0x190 + 4);
    bVar3 = DataStructs_GroupedDataSet_IsValidPosition(this_00,pGVar1);
    if (bVar3) {
      pGVar8 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),*(uint *)pGVar1 >> 0x12);
      if (((byte)(intptr_t)*pGVar8 & 1) != 0) {
        pIVar10 = local_124c;
        for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined4 *)pIVar10 = 0;
          pIVar10 = pIVar10 + 4;
        }
        local_1248 = 0xffffffff;
        local_1230 = 0xffffffff;
        MakeItemViewInfo(self,(GroupedDataSetPosition *)((int)&self->field_0x190 + 4),local_124c);
        pIVar11 = *(ItemData **)((int)&self->field_0x198 + 4);
        uVar16 = 0x100;
        pcVar2 = *(code **)(*(int *)pIVar11 + 0x18);
        puVar15 = &local_21c;
        pIVar10 = local_124c;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar11,(uint)pIVar10);
        (*pcVar2)(pIVar11,pIVar10,puVar15,uVar16);
      }
    }
    local_121c = 0;
    memset(local_121a,0,0xffe);
    local_122c.left = 0;
    local_122c.top = 0;
    local_122c.right = 0;
    local_122c.bottom = 0;
    GetWindowRect(*(HWND *)((int)&self->field_0x238 + 4),&local_122c);
    SendMessageW(*(HWND *)((int)&self->field_0x238 + 4),0x41f,0,(LPARAM)&local_122c);
    local_128c = *(HWND *)((int)&self->field_0x238 + 4);
    hdc = GetDC(local_128c);
    local_1290 = hdc;
    h = (HGDIOBJ)SendMessageW(*(HWND *)((int)&self->field_0x238 + 4),0x31,0,0);
    local_1288 = hdc;
    local_1284 = SelectObject(hdc,h);
    uVar17 = 0x800;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    puVar15 = &local_121c;
    pIVar11 = *(ItemData **)((int)&self->field_0x1248 + 4);
    puVar14 = &local_21c;
    ptVar13 = &local_122c;
    pcVar2 = *(code **)(*(int *)pIVar11 + 0xc);
    pHVar12 = hdc;
    uVar16 = local_1280;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar11,(uint)hdc);
    (*pcVar2)(pIVar11,pHVar12,ptVar13,uVar16,puVar14,puVar15,uVar17);
    SelectObject(hdc,local_1284);
    WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_1290);
    UIBase_FillToolInfo
              (*(tagTOOLINFOW **)(self->pad_0x0 + 4),*(uint *)(self->pad_0x0 + 4),(HWND__ *)0x0,
               (uint)&local_121c,ptVar4,unaff_EDI);
    SendMessageW(*(HWND *)((int)&self->field_0x238 + 4),0x439,0,lParam);
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(local_21a + 0x216));
  return;
}

// ==========================================================================
// EndAllActions
// Address: 1007f65d   Size: 94 bytes
// Mangled: ?EndAllActions@ListView@PicList@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_EndAllActions(unsigned long) */

void __thiscall PicList_ListView_EndAllActions(ListView *self,ulong param_1)

{
  bool bVar1;
  
  if ((param_1 & 1) == 0) {
    UpdateHotness(self,(tagPOINT)0x1,true,true);
  }
  if ((param_1 & 2) == 0) {
    EndToolTip(self);
  }
  if ((param_1 & 4) == 0) {
    DoHotScroll(self,0,0);
  }
  if ((param_1 & 8) == 0) {
    bVar1 = PerformingAnInPlaceEdit(self);
    if (bVar1) {
      SetFocus(*(HWND *)(self->pad_0x0 + 4));
    }
  }
  return;
}

// ==========================================================================
// PageUpDownScrollDelta
// Address: 1007f6c1   Size: 99 bytes
// Mangled: ?PageUpDownScrollDelta@ListView@PicList@@ABEHXZ
// ==========================================================================
/* private: int __thiscall PicList_ListView_PageUpDownScrollDelta(void)const  */

int __thiscall PicList_ListView_PageUpDownScrollDelta(ListView *self)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_18);
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}

// ==========================================================================
// AccessibleIndexFromItemID
// Address: 1007f72a   Size: 87 bytes
// Mangled: ?AccessibleIndexFromItemID@ListView@PicList@@ABEKABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: unsigned long __thiscall PicList_ListView_AccessibleIndexFromItemID(struct
   GroupedDataSetPosition const &)const  */

ulong __thiscall__PicList_ListView_AccessibleIndexFromItemID(ListView *self,GroupedDataSetPosition *param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  
  iVar4 = 0;
  uVar1 = GetNumAccessibleHeaderElements(self);
  uVar5 = 0;
  uVar3 = *(uint *)param_1;
  if ((uVar3 & 0xfffc0000) != 0) {
    do {
      uVar2 = DataStructs_GroupedDataSet_NumItemsInGroup
                        (*(GroupedDataSet **)&self->field_0x60,uVar5);
      iVar4 = iVar4 + uVar2 + uVar1;
      uVar5 = uVar5 + 1;
      uVar3 = *(uint *)param_1;
    } while (uVar5 < uVar3 >> 0x12);
  }
  return uVar1 + (uVar3 & 0x3ffff) + iVar4;
}

// ==========================================================================
// AccessibleIndexFromGroupID
// Address: 1007f787   Size: 131 bytes
// Mangled: ?AccessibleIndexFromGroupID@ListView@PicList@@ABEKUSGroupHeaderElementID@12@@Z
// ==========================================================================
/* private: unsigned long __thiscall PicList_ListView_AccessibleIndexFromGroupID(struct__SGroupHeaderElementID)const  */

ulong __thiscall__PicList_ListView_AccessibleIndexFromGroupID(ListView *self,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ItemData *pIVar6;
  ListView **ppLVar7;
  ListView *local_18;
  ListView *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar5 = 0;
  local_18 = self;
  local_14 = self;
  local_14 = (ListView *)GetNumAccessibleHeaderElements(self);
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      uVar3 = DataStructs_GroupedDataSet_NumItemsInGroup
                        (*(GroupedDataSet **)&self->field_0x60,uVar4);
      iVar5 = iVar5 + uVar3 + (int)local_14;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  pIVar6 = *(ItemData **)&self->field_0x1a0;
  ppLVar7 = &local_18;
  iVar1 = *(int *)pIVar6;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,param_3);
  (**(code **)(iVar1 + 0x18))(pIVar6,param_3,ppLVar7,uVar2);
  ExceptionList = local_10;
  return (ulong)(local_18->pad_0x0 + iVar5);
}

// ==========================================================================
// ChildIDFromAccessibleIndex
// Address: 1007f815   Size: 134 bytes
// Mangled: ?ChildIDFromAccessibleIndex@ListView@PicList@@ABE?AW4EAccessibleType@12@KAAUGroupedDataSetPosition@DataStructs@@AAUSGroupHeaderElementID@12@@Z
// ==========================================================================
/* private: enum EAccessibleType __thiscall
   PicList_ListView_ChildIDFromAccessibleIndex(unsigned long,struct
   GroupedDataSetPosition &,struct SGroupHeaderElementID &)const  */

EAccessibleType __thiscall
PicList_ListView_ChildIDFromAccessibleIndex
          (ListView *self,ulong param_1,GroupedDataSetPosition *param_2,
          SGroupHeaderElementID *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  *(undefined4 *)param_2 = 0xffffffff;
  *(undefined4 *)(param_3 + 4) = 0xffffffff;
  *(undefined4 *)param_3 = 0xffffffff;
  uVar1 = *(uint *)&self->field_0x68;
  uVar2 = GetNumAccessibleHeaderElements(self);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      uVar3 = DataStructs_GroupedDataSet_NumItemsInGroup
                        (*(GroupedDataSet **)&self->field_0x60,uVar4);
      if (param_1 < uVar3 + uVar2) {
        if (param_1 < uVar2) {
          *(ulong *)param_3 = uVar4;
          *(ulong *)(param_3 + 4) = param_1;
          return 2;
        }
        *(ulong *)param_2 = param_1 - uVar2 & 0x3ffff | uVar4 << 0x12;
        return 1;
      }
      param_1 = param_1 - (uVar3 + uVar2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 0;
}

// ==========================================================================
// GetNumAccessibleHeaderElements
// Address: 1007f8a1   Size: 81 bytes
// Mangled: ?GetNumAccessibleHeaderElements@ListView@PicList@@ABEKXZ
// ==========================================================================
/* private: unsigned long __thiscall PicList_ListView_GetNumAccessibleHeaderElements(void)const
    */

ulong __thiscall PicList_ListView_GetNumAccessibleHeaderElements(ListView *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  ulong uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = *(ItemData **)&self->field_0x1a0;
  if (pIVar1 == (ItemData *)0x0) {
    uVar3 = 0;
  }
  else {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x14);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    uVar3 = (*pcVar2)();
  }
  ExceptionList = local_10;
  return uVar3;
}

// ==========================================================================
// PicList__ListView__ProcessWindowMessageGhidraQ_adjustor_56
// Address: 10081450   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@ListView@PicList@@WDI@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall PicList_ListView_ProcessWindowMessage_adjustor_56
   (struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PicList__ListView__ProcessWindowMessage_adjustor_56__
          (ListView *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ListView *)(self[-1].pad_0x248 + 0xfe0),param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PicList__ListView__ProcessWindowMessageGhidraQ_adjustor_36
// Address: 10081470   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@ListView@PicList@@WCE@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall PicList_ListView_ProcessWindowMessage_adjustor_36
   (struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PicList__ListView__ProcessWindowMessage_adjustor_36__
          (ListView *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ListView *)(self[-1].pad_0x248 + 0xff4),param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return iVar1;
}

// ==========================================================================
// GetFirstItemID
// Address: 1008162d   Size: 67 bytes
// Mangled: ?GetFirstItemID@ListView@PicList@@QBE_NAAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __thiscall PicList_ListView_GetFirstItemID(struct
   GroupedDataSetPosition &)const  */

bool __thiscall PicList_ListView_GetFirstItemID(ListView *self,GroupedDataSetPosition *param_1)

{
  GroupedDataSet *this_00;
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  this_00 = *(GroupedDataSet **)&self->field_0x60;
  uVar1 = *(uint *)&this_00->field_0x48;
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = DataStructs_GroupedDataSet_NumItemsInGroup(this_00,uVar3);
      if (uVar2 != 0) {
        *(ulong *)param_1 = uVar3 << 0x12;
        return true;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return false;
}

// ==========================================================================
// CancelSelectyRectIfAny
// Address: 10081676   Size: 76 bytes
// Mangled: ?CancelSelectyRectIfAny@ListView@PicList@@QAEXXZ
// ==========================================================================
/* public: void __thiscall PicList_ListView_CancelSelectyRectIfAny(void) */

void __thiscall PicList_ListView_CancelSelectyRectIfAny(ListView *self)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  DoHotScroll(self,0,0);
  BVar1 = IsWindow(*(HWND *)&self->field_0x108);
  if (BVar1 != 0) {
    SelectyRect__FinishHelper
              ((SelectyRect *)&self->field_0xd0,*(long *)((int)&self->field_0xe0 + 4),
               *(long *)&self->field_0xe8,true);
    puVar3 = (undefined4 *)((int)&self->field_0x108 + 4);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    HrSelectAll(self,0);
  }
  return;
}

// ==========================================================================
// SetSelectionModel
// Address: 100816c8   Size: 148 bytes
// Mangled: ?SetSelectionModel@ListView@PicList@@QAEXW4ESelectionModel@12@@Z
// ==========================================================================
/* public: void __thiscall PicList_ListView_SetSelectionModel(enum__ESelectionModel) */

void __thiscall PicList_ListView_SetSelectionModel(ListView *self,ESelectionModel param_1)

{
  bool bVar1;
  ListView *local_8;
  
  if (*(ESelectionModel *)((int)&self->field_0xa0 + 4) != param_1) {
    local_8 = self;
    EndAllActions(self,0);
    *(ESelectionModel *)((int)&self->field_0xa0 + 4) = param_1;
    if ((param_1 == 3) || (param_1 == 4)) {
      local_8 = (ListView *)0xffffffff;
      bVar1 = GetSelectedItemWithFocusOrFirst(self,(GroupedDataSetPosition *)&local_8);
      if (!bVar1) {
        if (param_1 != 4) {
          return;
        }
        bVar1 = GetFocusedItem(self,(GroupedDataSetPosition *)&local_8);
        if (!bVar1) {
          GetFirstItemID(self,(GroupedDataSetPosition *)&local_8);
        }
        bVar1 = DataStructs_GroupedDataSet_IsValidPosition
                          (*(GroupedDataSet **)&self->field_0x60,(GroupedDataSetPosition *)&local_8)
        ;
        if (!bVar1) {
          return;
        }
      }
      HrSelectItem(self,(GroupedDataSetPosition *)&local_8,1,true);
    }
    else if (param_1 == 5) {
      HrSelectAll(self,0);
    }
  }
  return;
}

// ==========================================================================
// PicList__ListView__HrSetSelection
// Address: 10081762   Size: 83 bytes
// Mangled: ?HrSetSelection@ListView@PicList@@QAEJABVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrSetSelection(class IntSet const &) */

long __thiscall PicList_ListView_HrSetSelection(ListView *self,IntSet *param_1)

{
  int *piVar1;
  ListView *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_c = 0;
  local_8 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_10 = self;
  DataStructs_IntSet_operator((IntSet *)&self->field_0xa8,param_1);
  UpdateSelectionData(self);
  BroadcastSelectionChanged(self);
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_10);
  return 0;
}

// ==========================================================================
// HrSelectItem
// Address: 100817bb   Size: 158 bytes
// Mangled: ?HrSelectItem@ListView@PicList@@QAEJABUGroupedDataSetPosition@DataStructs@@W4ESelectType@12@_N@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrSelectItem(struct
   GroupedDataSetPosition const &,enum ESelectType,bool) */

long __thiscall
PicList_ListView_HrSelectItem
          (ListView *self,GroupedDataSetPosition *param_1,ESelectType param_2,bool param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  bool extraout_CL;
  
  iVar1 = *(int *)((int)&self->field_0xa0 + 4);
  if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 2)) {
    if (iVar1 != 3) {
      if (iVar1 != 4) {
        if (iVar1 != 5) {
          return -0x7fff0001;
        }
        if (param_2 != 0) {
          return -0x7ff8ffa9;
        }
        goto LAB_100817fe;
      }
      if (param_2 != 1) {
        return -0x7ff8ffa9;
      }
    }
    param_3 = true;
  }
LAB_100817fe:
  bVar2 = DataStructs_GroupedDataSet_IsValidPosition
                    (*(GroupedDataSet **)&self->field_0x60,param_1);
  if (!bVar2) {
    return -0x7ff8ffa9;
  }
  if (param_3 == false) {
    InternalSelectItem(self,param_1,param_2,extraout_CL);
  }
  else {
    if (param_2 == 0) {
      lVar3 = HrSelectAll(self,0);
      return lVar3;
    }
    InternalSelectRange(self,param_1,param_1,param_2,extraout_CL,true);
  }
  return 0;
}

// ==========================================================================
// HrSelectRange
// Address: 1008185f   Size: 132 bytes
// Mangled: ?HrSelectRange@ListView@PicList@@QAEJABUGroupedDataSetPosition@DataStructs@@0W4ESelectType@12@_N@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrSelectRange(struct
   GroupedDataSetPosition const &,struct GroupedDataSetPosition const
   &,enum ESelectType,bool) */

long __thiscall
PicList_ListView_HrSelectRange
          (ListView *self,GroupedDataSetPosition *param_1,GroupedDataSetPosition *param_2,
          ESelectType param_3,bool param_4)

{
  int iVar1;
  long lVar2;
  
  if (*(int *)param_1 == *(int *)param_2) {
    lVar2 = HrSelectItem(self,param_1,param_3,param_4);
    return lVar2;
  }
  iVar1 = *(int *)((int)&self->field_0xa0 + 4);
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
    if (param_3 == 0) {
LAB_100818c0:
      if (param_4) {
        lVar2 = HrSelectAll(self,0);
        return lVar2;
      }
    }
    InternalSelectRange(self,param_1,param_2,param_3,SUB41(self,0),param_4);
    lVar2 = 0;
  }
  else {
    if (iVar1 == 3) {
LAB_100818ab:
      if (param_3 == 0) goto LAB_100818c0;
    }
    else if (iVar1 != 4) {
      if (iVar1 != 5) {
        return -0x7fff0001;
      }
      goto LAB_100818ab;
    }
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// HrSelectGroup
// Address: 100818e9   Size: 84 bytes
// Mangled: ?HrSelectGroup@ListView@PicList@@QAEJKW4ESelectType@12@_N@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrSelectGroup(unsigned long,enum
   ESelectType,bool) */

long __thiscall__PicList_ListView_HrSelectGroup(ListView *self,ulong param_1,ESelectType param_2,bool param_3)

{
  long lVar1;
  ulong uVar2;
  uint local_c;
  uint local_8;
  
  if (param_1 < *(uint *)&self->field_0x68) {
    uVar2 = DataStructs_GroupedDataSet_NumItemsInGroup
                      (*(GroupedDataSet **)&self->field_0x60,param_1);
    lVar1 = 0;
    if (uVar2 != 0) {
      local_c = param_1 << 0x12;
      local_8 = uVar2 - 1 & 0x3ffff | local_c;
      lVar1 = HrSelectRange(self,(GroupedDataSetPosition *)&local_c,
                            (GroupedDataSetPosition *)&local_8,param_2,param_3);
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// HrSelectAll
// Address: 10081943   Size: 311 bytes
// Mangled: ?HrSelectAll@ListView@PicList@@QAEJW4ESelectType@12@@Z
// ==========================================================================
/* public: long __thiscall PicList_ListView_HrSelectAll(enum ESelectType) */

long __thiscall PicList_ListView_HrSelectAll(ListView *self,ESelectType param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  bool extraout_CL;
  ulong uVar8;
  undefined4 local_14;
  undefined4 local_10;
  GroupedDataSet *local_c [2];
  
  iVar3 = *(int *)((int)&self->field_0xa0 + 4);
  if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) {
LAB_1008198f:
    if (*(int *)&self->field_0x68 != 0) {
      if (param_1 == 0) {
        uVar2 = *(undefined1 *)&self->field_0xc0;
        piVar1 = (int *)((int)&self->field_0xb8 + 4);
        *piVar1 = *piVar1 + 1;
        *(undefined1 *)&self->field_0xc0 = 0;
        uVar6 = *(ulong *)((int)&self->field_0xa8 + 4);
        local_c[0] = (GroupedDataSet *)CONCAT31(GhidraSub(&(local_c[0]), 1, 3),uVar2);
        if (-1 < (int)uVar6) {
          do {
            local_14 = 0xffffffff;
            bVar4 = DataStructs_GroupedDataSet_GetOccuranceFromClientIndex
                              (*(GroupedDataSet **)&self->field_0x60,uVar6,
                               (GroupedDataSetPosition *)&local_14);
            if (bVar4) {
              InternalSelectItem(self,(GroupedDataSetPosition *)&local_14,0,extraout_CL);
            }
            else {
              DataStructs_IntSet_RemoveMember((IntSet *)&self->field_0xa8,uVar6);
            }
            uVar6 = DataStructs_IntSet_GetNextMember((IntSet *)&self->field_0xa8,uVar6);
          } while (-1 < (int)uVar6);
        }
        EnableSelectionNotify(self,SUB41(local_c[0],0),0);
      }
      else {
        local_10 = 0xffffffff;
        bVar4 = GetFirstItemID(self,(GroupedDataSetPosition *)&local_10);
        if (bVar4) {
          local_c[0] = *(GroupedDataSet **)&self->field_0x60;
          uVar6 = *(ulong *)&local_c[0]->field_0x48;
          uVar8 = uVar6;
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar8 = uVar8 - 1;
            uVar7 = DataStructs_GroupedDataSet_NumItemsInGroup(local_c[0],uVar8);
            if (uVar7 != 0) {
              local_c[0] = (GroupedDataSet *)(uVar7 - 1 & 0x3ffff | uVar8 * 0x40000);
              lVar5 = HrSelectRange(self,(GroupedDataSetPosition *)&local_10,
                                    (GroupedDataSetPosition *)local_c,param_1,false);
              return lVar5;
            }
          }
        }
      }
    }
    lVar5 = 0;
  }
  else {
    if (iVar3 == 3) {
LAB_10081984:
      if (param_1 == 0) goto LAB_1008198f;
    }
    else if (iVar3 != 4) {
      if (iVar3 != 5) {
        return -0x7fff0001;
      }
      goto LAB_10081984;
    }
    lVar5 = -0x7ff8ffa9;
  }
  return lVar5;
}

// ==========================================================================
// GetSelectedItemWithFocusOrFirst
// Address: 10081a80   Size: 100 bytes
// Mangled: ?GetSelectedItemWithFocusOrFirst@ListView@PicList@@QBE_NAAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __thiscall PicList_ListView_GetSelectedItemWithFocusOrFirst(struct
   GroupedDataSetPosition &)const  */

bool __thiscall__PicList_ListView_GetSelectedItemWithFocusOrFirst(ListView *self,GroupedDataSetPosition *param_1)

{
  GroupedDataSetPosition *pGVar1;
  bool bVar2;
  ulong uVar3;
  
  *(undefined4 *)param_1 = 0xffffffff;
  if ((*(char *)((int)&self->field_0x90 + 4) != '\0') &&
     (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
    pGVar1 = (GroupedDataSetPosition *)((int)&self->field_0x98 + 4);
    bVar2 = DataStructs_GroupedDataSet_IsValidPosition
                      (*(GroupedDataSet **)&self->field_0x60,pGVar1);
    if (bVar2) {
      uVar3 = GetClientIndex(self,pGVar1);
      bVar2 = DataStructs_IntSet_IsMember((IntSet *)&self->field_0xa8,uVar3);
      if (bVar2) {
        *(undefined4 *)param_1 = *(undefined4 *)pGVar1;
        return true;
      }
    }
  }
  bVar2 = GetFirstSelectedItem(self, param_1);
  return bVar2;
}

// ==========================================================================
// GetFirstSelectedItem
// Address: 10081aea   Size: 113 bytes
// Mangled: ?GetFirstSelectedItem@ListView@PicList@@QBE_NAAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __thiscall PicList_ListView_GetFirstSelectedItem(struct
   GroupedDataSetPosition &)const  */

bool __thiscall__PicList_ListView_GetFirstSelectedItem(ListView *self,GroupedDataSetPosition *param_1)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint local_c;
  undefined4 uStack_8;
  
  *(undefined4 *)param_1 = 0xffffffff;
  uVar2 = *(ulong *)((int)&self->field_0xa8 + 4);
  uStack_8 = (uint)self & 0xffffff;
  uVar3 = 0xffffffff;
  if (-1 < (int)uVar2) {
    do {
      local_c = 0xffffffff;
      bVar1 = GetFirstOccurance(self,uVar2,(GroupedDataSetPosition *)&local_c);
      uVar4 = uVar3;
      if (bVar1) {
        uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        uVar4 = local_c;
        if (uVar3 < local_c) {
          uVar4 = uVar3;
        }
      }
      uVar2 = DataStructs_IntSet_GetNextMember((IntSet *)&self->field_0xa8,uVar2);
      uVar3 = uVar4;
    } while (-1 < (int)uVar2);
    if (GhidraSub(&(uStack_8), 3, 1) != '\0') {
      *(uint *)param_1 = uVar4;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// GetFocusedItem
// Address: 10081b61   Size: 66 bytes
// Mangled: ?GetFocusedItem@ListView@PicList@@QBE_NAAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __thiscall PicList_ListView_GetFocusedItem(struct
   GroupedDataSetPosition &)const  */

bool __thiscall PicList_ListView_GetFocusedItem(ListView *self,GroupedDataSetPosition *param_1)

{
  GroupedDataSetPosition *pGVar1;
  bool bVar2;
  
  *(undefined4 *)param_1 = 0xffffffff;
  if ((*(char *)((int)&self->field_0x90 + 4) != '\0') &&
     (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
    pGVar1 = (GroupedDataSetPosition *)((int)&self->field_0x98 + 4);
    bVar2 = DataStructs_GroupedDataSet_IsValidPosition
                      (*(GroupedDataSet **)&self->field_0x60,pGVar1);
    if (bVar2) {
      *(undefined4 *)param_1 = *(undefined4 *)pGVar1;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// UpdateSelectionData
// Address: 10081ba9   Size: 421 bytes
// Mangled: ?UpdateSelectionData@ListView@PicList@@IAE_NXZ
// ==========================================================================
/* protected: bool __thiscall PicList_ListView_UpdateSelectionData(void) */

bool __thiscall PicList_ListView_UpdateSelectionData(ListView *self)

{
  int *piVar1;
  ESelectionModel EVar2;
  bool bVar3;
  GroupInfo *pGVar4;
  ulong uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uStack_44;
  ListView *local_30;
  undefined4 local_2c;
  undefined1 local_28;
  uint local_24;
  GroupInfo *local_20;
  GroupInfo *local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009550a;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  uVar8 = 0;
  local_28 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_15 = '\0';
  local_2c = 0;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_8 = 1;
  local_24 = *(uint *)&self->field_0x68;
  local_30 = self;
  for (uVar9 = 0; uVar9 < local_24; uVar9 = uVar9 + 1) {
    pGVar4 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),uVar9);
    *(undefined4 *)(pGVar4 + 0x14) = 0;
  }
  for (uVar5 = *(ulong *)((int)&self->field_0xa8 + 4); -1 < (int)uVar5;
      uVar5 = DataStructs_IntSet_GetNextMember((IntSet *)&self->field_0xa8,uVar5)) {
    local_1c = (GroupInfo *)0xffffffff;
    bVar3 = DataStructs_GroupedDataSet_GetOccuranceFromClientIndex
                      (*(GroupedDataSet **)&self->field_0x60,uVar5,
                       (GroupedDataSetPosition *)&local_1c);
    if (bVar3) {
      local_20 = local_1c;
      do {
        pGVar4 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                               *)((int)&self->field_0x60 + 4),(uint)local_20 >> 0x12);
        *(int *)(pGVar4 + 0x14) = *(int *)(pGVar4 + 0x14) + 1;
        bVar3 = DataStructs_GroupedDataSet_GetNextOccurance
                          (*(GroupedDataSet **)&self->field_0x60,(GroupedDataSetPosition *)&local_20
                          );
        if (!bVar3) break;
      } while (local_20 != local_1c);
    }
    else {
      DataStructs_IntSet_RemoveMember((IntSet *)&self->field_0xa8,uVar5);
      local_15 = '\x01';
    }
  }
  if (local_15 == '\0') {
    for (; uVar8 < local_24; uVar8 = uVar8 + 1) {
      local_20 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                               *)((int)&self->field_0x60 + 4),uVar8);
      pGVar4 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),uVar8);
      if (*(int *)(pGVar4 + 0x18) != *(int *)(local_20 + 0x14)) {
        cVar7 = '\x01';
        goto LAB_10081ccb;
      }
    }
  }
  cVar7 = local_15;
LAB_10081ccb:
  iVar6 = *(int *)((int)&self->field_0xa0 + 4);
  if (iVar6 == 3) {
    iVar6 = DataStructs_IntSet_MemberCount((IntSet *)&self->field_0xa8);
    cVar10 = iVar6 < 2;
LAB_10081d11:
    if (cVar10 != '\0') goto LAB_10081d34;
    EVar2 = *(ESelectionModel *)((int)&self->field_0xa0 + 4);
    *(uint *)((int)&self->field_0xa0 + 4) = (uint)(EVar2 == 0);
    SetSelectionModel(self,EVar2);
    cVar7 = '\x01';
  }
  else {
    if (iVar6 == 4) {
      iVar6 = DataStructs_IntSet_MemberCount((IntSet *)&self->field_0xa8);
      cVar10 = '\x01' - (iVar6 != 1);
      goto LAB_10081d11;
    }
    if (iVar6 == 5) {
      cVar10 = *(int *)&self->field_0xb0 == -1;
      goto LAB_10081d11;
    }
LAB_10081d34:
    if (cVar7 == '\0') goto LAB_10081d3f;
  }
  BroadcastSelectionChanged(self);
LAB_10081d3f:
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_30);
  ExceptionList = local_10;
  return (bool)cVar7;
}

// ==========================================================================
// EnableSelectionNotify
// Address: 10081d5f   Size: 63 bytes
// Mangled: ?EnableSelectionNotify@ListView@PicList@@AAEX_NK@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_EnableSelectionNotify(bool,unsigned long) */

void __thiscall PicList_ListView_EnableSelectionNotify(ListView *self,bool param_1,ulong param_2)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  
  cVar3 = *(char *)&self->field_0xc0;
  if (cVar3 == '\0') {
    if (param_1) {
      cVar3 = '\x01';
      *(undefined1 *)&self->field_0xc0 = 1;
    }
  }
  else {
    puVar1 = (uint *)((int)&self->field_0xc0 + 4);
    *puVar1 = *puVar1 | param_2;
  }
  piVar2 = (int *)((int)&self->field_0xb8 + 4);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (cVar3 != '\0')) {
    BroadcastSelectionChanged(self);
  }
  return;
}

// ==========================================================================
// BroadcastSelectionChanged
// Address: 10081da4   Size: 290 bytes
// Mangled: ?BroadcastSelectionChanged@ListView@PicList@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicList_ListView_BroadcastSelectionChanged(void) */

void __thiscall PicList_ListView_BroadcastSelectionChanged(ListView *self)

{
  ulong uVar1;
  bool bVar2;
  GroupInfo *pGVar3;
  int iVar4;
  ulong uVar5;
  _func_void_ulong *extraout_ECX;
  _func_void_ulong *extraout_ECX_00;
  _func_void_ulong *p_Var6;
  uint uVar7;
  DWORD event;
  HWND hwnd;
  uint uStack_4c;
  ListView *local_2c;
  undefined4 local_28;
  undefined1 local_24;
  ListView *local_20;
  uint local_1c;
  ulong local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009553a;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  if (*(int *)((int)&self->field_0xb8 + 4) != 0) {
    *(undefined1 *)&self->field_0xc0 = 1;
    return;
  }
  local_18 = *(ulong *)((int)&self->field_0xc0 + 4);
  ExceptionList = &local_10;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  local_28 = 0;
  *(undefined4 *)((int)&self->field_0xb8 + 4) = 1;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_24 = 0;
  local_1c = *(uint *)&self->field_0x68;
  local_2c = self;
  local_20 = self;
  for (uVar7 = 0; uVar1 = local_18, local_8 = 0, uVar7 < local_1c; uVar7 = uVar7 + 1) {
    local_8 = 1;
    pGVar3 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                           *)((int)&self->field_0x60 + 4),uVar7);
    if (*(int *)(pGVar3 + 0x14) != *(int *)(pGVar3 + 0x18)) {
      *(int *)(pGVar3 + 0x18) = *(int *)(pGVar3 + 0x14);
      InvalidateHeader(self,uVar7);
    }
  }
  iVar4 = DataStructs_IntSet_MemberCount((IntSet *)&self->field_0xa8);
  if (iVar4 == 1) {
    local_18 = 0xffffffff;
    bVar2 = DataStructs_GroupedDataSet_GetOccuranceFromClientIndex
                      (*(GroupedDataSet **)&self->field_0x60,*(ulong *)((int)&self->field_0xa8 + 4),
                       (GroupedDataSetPosition *)&local_18);
    p_Var6 = extraout_ECX;
    if (!bVar2) goto LAB_10081eb8;
    uVar5 = AccessibleIndexFromItemID(self,(GroupedDataSetPosition *)&local_18);
    iVar4 = uVar5 + 1;
    hwnd = *(HWND *)(self->pad_0x0 + 4);
    event = 0x8006;
  }
  else {
    iVar4 = 0;
    hwnd = *(HWND *)(self->pad_0x0 + 4);
    event = 0x8009;
  }
  NotifyWinEvent(event,hwnd,-4,iVar4);
  p_Var6 = extraout_ECX_00;
LAB_10081eb8:
  Base__AdviseImpl_PicList_IListViewNotify__Broadcast1Ret
            ((AdviseImpl_PicList_IListViewNotify *)((int)&self->field_0x70 + 4),p_Var6,uVar1);
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_2c);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// InternalSelectItem
// Address: 10081ee0   Size: 182 bytes
// Mangled: ?InternalSelectItem@ListView@PicList@@AAEXABUGroupedDataSetPosition@DataStructs@@W4ESelectType@12@_N@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_InternalSelectItem(struct
   GroupedDataSetPosition const &,enum ESelectType,bool) */

void __thiscall
PicList_ListView_InternalSelectItem
          (ListView *self,GroupedDataSetPosition *param_1,ESelectType param_2,bool param_3)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  GroupInfo *pGVar4;
  int iVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1009555d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = GetClientIndex(self, param_1);
  bVar1 = DataStructs_IntSet_IsMember((IntSet *)&self->field_0xa8,uVar3);
  if (param_2 == 0) {
    bVar2 = false;
  }
  else if (param_2 == 1) {
    bVar2 = true;
  }
  else {
    if (param_2 != 2) {
      ExceptionList = local_10;
      return;
    }
    bVar2 = !bVar1;
  }
  if (bVar1 == bVar2) {
    ExceptionList = local_10;
    return;
  }
  local_8 = 0;
  if (bVar2 == false) {
    DataStructs_IntSet_RemoveMember((IntSet *)&self->field_0xa8,uVar3);
    iVar5 = -1;
  }
  else {
    DataStructs_IntSet_AddMember((IntSet *)&self->field_0xa8,uVar3);
    iVar5 = 1;
  }
  local_8 = 2;
  pGVar4 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                         *)((int)&self->field_0x60 + 4),*(uint *)param_1 >> 0x12);
  *(int *)(pGVar4 + 0x14) = *(int *)(pGVar4 + 0x14) + iVar5;
  FUN_10081fb4();
  return;
}

// ==========================================================================
// InternalSelectRange
// Address: 1008201d   Size: 454 bytes
// Mangled: ?InternalSelectRange@ListView@PicList@@AAEXABUGroupedDataSetPosition@DataStructs@@0W4ESelectType@12@_N2@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_InternalSelectRange(struct
   GroupedDataSetPosition const &,struct GroupedDataSetPosition const
   &,enum ESelectType,bool,bool) */

void __thiscall
PicList_ListView_InternalSelectRange
          (ListView *self,GroupedDataSetPosition *param_1,GroupedDataSetPosition *param_2,
          ESelectType param_3,bool param_4,bool param_5)

{
  int *piVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  bool bVar5;
  GroupInfo *pGVar6;
  undefined1 uVar7;
  undefined1 extraout_CL;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar8;
  uint extraout_ECX_01;
  uint uVar9;
  uint uStack_50;
  ListView *local_40;
  undefined4 local_3c;
  undefined1 local_38;
  uint local_34;
  uint local_30;
  ListView *local_2c;
  ListView *local_28;
  undefined4 local_24;
  uint local_20;
  ulong local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009558d;
  local_10 = ExceptionList;
  uStack_50 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_38 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_24 = 0;
  local_3c = 0;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_8 = 0;
  uVar8 = *(uint *)param_1;
  uVar2 = *(uint *)param_2;
  uVar9 = uVar2;
  local_30 = uVar8;
  if (uVar8 <= uVar2) {
    uVar9 = uVar8;
    local_30 = uVar2;
  }
  local_40 = self;
  local_34 = uVar9;
  local_2c = self;
  local_28 = self;
  local_20 = local_30;
  puVar4 = &uStack_50;
  if (param_5) {
    local_8 = 1;
    local_1c = *(ulong *)((int)&self->field_0xa8 + 4);
    while (-1 < (int)local_1c) {
      local_18 = 0xffffffff;
      bVar5 = DataStructs_GroupedDataSet_GetOccuranceFromClientIndex
                        (*(GroupedDataSet **)&self->field_0x60,local_1c,
                         (GroupedDataSetPosition *)&local_18);
      uVar8 = local_18;
      if (bVar5) {
        do {
          if ((uVar9 <= local_18) && (local_18 <= local_20)) goto LAB_10082161;
          bVar5 = DataStructs_GroupedDataSet_GetNextOccurance
                            (*(GroupedDataSet **)&self->field_0x60,
                             (GroupedDataSetPosition *)&local_18);
        } while ((bVar5) && (local_18 != uVar8));
        DataStructs_IntSet_RemoveMember((IntSet *)&self->field_0xa8,local_1c);
        local_24 = CONCAT31(GhidraSub(&(local_24), 1, 3),1);
        local_18 = uVar8;
        do {
          pGVar6 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                                 *)((int)&self->field_0x60 + 4),local_18 >> 0x12);
          *(int *)(pGVar6 + 0x14) = *(int *)(pGVar6 + 0x14) + -1;
          InvalidateItemInstance(self,(GroupedDataSetPosition *)&local_18);
          bVar5 = DataStructs_GroupedDataSet_GetNextOccurance
                            (*(GroupedDataSet **)&self->field_0x60,
                             (GroupedDataSetPosition *)&local_18);
          if (!bVar5) break;
        } while (local_18 != uVar8);
      }
      else {
        DataStructs_IntSet_RemoveMember((IntSet *)&self->field_0xa8,local_1c);
      }
LAB_10082161:
      local_1c = DataStructs_IntSet_GetNextMember((IntSet *)&self->field_0xa8,local_1c);
      uVar8 = extraout_ECX;
    }
    puVar4 = (uint *)local_14;
    if ((char)local_24 != '\0') {
      BroadcastSelectionChanged(self);
      uVar8 = extraout_ECX_00;
      puVar4 = (uint *)local_14;
    }
  }
  local_14 = (undefined1 *)puVar4;
  local_1c = uVar9;
  do {
    uVar3 = local_1c;
    uVar7 = (undefined1)uVar8;
    if (param_3 == 2) {
      local_18 = local_1c;
      do {
        bVar5 = DataStructs_GroupedDataSet_GetNextOccurance
                          (*(GroupedDataSet **)&self->field_0x60,(GroupedDataSetPosition *)&local_18
                          );
        uVar7 = extraout_CL;
        if ((!bVar5) || (local_18 == uVar3)) goto LAB_100821b0;
      } while ((local_18 < uVar9) || (uVar3 < local_18));
    }
    else {
LAB_100821b0:
      InternalSelectItem(self,(GroupedDataSetPosition *)&local_1c,param_3,(bool)uVar7);
    }
    bVar5 = DataStructs_GroupedDataSet_GetNextPosition
                      (*(GroupedDataSet **)&local_28->field_0x60,(GroupedDataSetPosition *)&local_1c
                      );
    if ((!bVar5) || (uVar8 = extraout_ECX_01, local_20 < local_1c)) {
      DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_40);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

// ==========================================================================
// AdjustModifierKeysForSelectionModel
// Address: 100821fd   Size: 53 bytes
// Mangled: ?AdjustModifierKeysForSelectionModel@ListView@PicList@@CGXW4ESelectionModel@12@AA_N1@Z
// ==========================================================================
/* private: static void __stdcall PicList_ListView_AdjustModifierKeysForSelectionModel(enum
   ESelectionModel,bool &,bool &) */

void PicList_ListView_AdjustModifierKeysForSelectionModel
               (ESelectionModel param_1,bool *param_2,bool *param_3)

{
  int in_ECX;
  undefined1 *in_EDX;
  
  if (in_ECX == 1) {
    *in_EDX = 1;
  }
  else {
    if (in_ECX == 2) {
      *in_EDX = 1;
    }
    else {
      if (((in_ECX != 3) && (in_ECX != 4)) && (in_ECX != 5)) {
        return;
      }
      *in_EDX = 0;
    }
    *(undefined1 *)param_1 = 0;
  }
  return;
}

// ==========================================================================
// GetCurSelectyRect
// Address: 10082238   Size: 653 bytes
// Mangled: ?GetCurSelectyRect@ListView@PicList@@ABEXAAUSelectyRectBounds@12@@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_GetCurSelectyRect(struct
   SelectyRectBounds &)const  */

void __thiscall PicList_ListView_GetCurSelectyRect(ListView *self,SelectyRectBounds *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  GroupInfo *pGVar7;
  ulong uVar8;
  int iVar9;
  uint local_30;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  if ((*(uint *)&self->field_0xd0 >> 1 & 1) == 0) {
    local_1c.left = 0;
    local_1c.top = 0;
    local_1c.right = 0;
    local_1c.bottom = 0;
    SelectyRect__GetSelectyRectBounds((SelectyRect *)&self->field_0xd0,&local_1c);
    iVar2 = *(int *)((int)&self->field_0x1c0 + 4);
    if (*(int *)&self->field_0x1c0 < iVar2) {
      iVar2 = *(int *)&self->field_0x1c0;
    }
    iVar2 = iVar2 / -5;
    iVar9 = (local_1c.left - local_1c.right) / 2;
    iVar3 = (local_1c.top - local_1c.bottom) / 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    if (iVar9 < iVar2) {
      iVar9 = iVar2;
    }
    InflateRect(&local_1c,iVar9,iVar3);
    iVar2 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),0);
    iVar3 = GetScrollPos(*(HWND *)(self->pad_0x0 + 4),1);
    OffsetRect(&local_1c,iVar2 - *(int *)((int)&self->field_0x1b0 + 4),iVar3);
    uVar4 = (*(int *)&self->field_0x1c8 / 2 + local_1c.left) /
            (*(int *)&self->field_0x1c0 + *(int *)&self->field_0x1c8);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    *(uint *)param_1 = uVar4;
    uVar5 = (*(int *)&self->field_0x1c8 / 2 + *(int *)&self->field_0x1c0 + local_1c.right) /
            (*(int *)&self->field_0x1c0 + *(int *)&self->field_0x1c8);
    bVar1 = false;
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    *(uint *)(param_1 + 4) = uVar5;
    uVar6 = *(uint *)((int)&self->field_0x1d8 + 4);
    if (uVar4 < uVar6) {
      uVar6 = uVar4;
    }
    *(uint *)param_1 = uVar6;
    uVar4 = *(uint *)((int)&self->field_0x1d8 + 4);
    if (uVar5 < uVar4) {
      uVar4 = uVar5;
    }
    *(uint *)(param_1 + 4) = uVar4;
    uVar4 = *(uint *)&self->field_0x68;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    *(uint *)(param_1 + 8) = uVar4;
    *(uint *)(param_1 + 0x10) = uVar4;
    local_30 = 0;
    if (uVar4 != 0) {
      do {
        pGVar7 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                               *)((int)&self->field_0x60 + 4),local_30);
        iVar3 = *(int *)(pGVar7 + 8) + *(int *)(pGVar7 + 4);
        iVar2 = *(int *)((int)&self->field_0x1c8 + 4) / 2 + iVar3;
        if ((!bVar1) && (local_1c.top < iVar2)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
          bVar1 = true;
          *(uint *)(param_1 + 8) = local_30;
        }
        if (local_1c.bottom < iVar2) {
          *(uint *)(param_1 + 0x10) = local_30;
          if (local_30 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = CalcRowCountForGroup(self,local_30 - 1,*(ulong *)((int)&self->field_0x1d8 + 4));
          }
          *(ulong *)(param_1 + 0x14) = uVar8;
          if (bVar1) break;
        }
        iVar2 = (*(int *)(pGVar7 + 0x10) - *(int *)((int)&self->field_0x1c8 + 4) / 2) + iVar3;
        if ((!bVar1) && (local_1c.top < iVar2)) {
          *(uint *)(param_1 + 8) = local_30;
          iVar9 = *(int *)((int)&self->field_0x1c8 + 4);
          bVar1 = true;
          *(uint *)(param_1 + 0xc) =
               (uint)((iVar9 / 2 - iVar3) + local_1c.top) /
               (uint)(*(int *)((int)&self->field_0x1c0 + 4) + iVar9);
        }
        if (local_1c.bottom < iVar2) {
          *(uint *)(param_1 + 0x10) = local_30 + 1;
          iVar2 = *(int *)((int)&self->field_0x1c8 + 4);
          iVar9 = *(int *)((int)&self->field_0x1c0 + 4);
          *(uint *)(param_1 + 0x14) =
               (uint)((iVar2 / 2 - iVar3) + iVar9 + local_1c.bottom) / (uint)(iVar9 + iVar2);
          if (bVar1) break;
        }
        local_30 = local_30 + 1;
      } while (local_30 < uVar4);
    }
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// IsEmptySelectyRect
// Address: 100824cb   Size: 47 bytes
// Mangled: ?IsEmptySelectyRect@ListView@PicList@@ABE_NABUSelectyRectBounds@12@@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_IsEmptySelectyRect(struct
   SelectyRectBounds const &)const  */

bool __thiscall PicList_ListView_IsEmptySelectyRect(ListView *self,SelectyRectBounds *param_1)

{
  bool bVar1;
  
  if (((*(int *)param_1 == *(int *)(param_1 + 4)) ||
      (*(int *)(param_1 + 8) == *(int *)(param_1 + 0x10))) ||
     ((*(int *)(param_1 + 8) + 1 == *(int *)(param_1 + 0x10) &&
      (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x14))))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// IsItemInSelectyRectBounds
// Address: 10082500   Size: 135 bytes
// Mangled: ?IsItemInSelectyRectBounds@ListView@PicList@@ABE_NABUGroupedDataSetPosition@DataStructs@@ABUSelectyRectBounds@12@@Z
// ==========================================================================
/* private: bool __thiscall PicList_ListView_IsItemInSelectyRectBounds(struct
   GroupedDataSetPosition const &,struct SelectyRectBounds const
   &)const  */

bool __thiscall
PicList_ListView_IsItemInSelectyRectBounds
          (ListView *self,GroupedDataSetPosition *param_1,SelectyRectBounds *param_2)

{
  GroupInfo *pGVar1;
  uint uVar2;
  char cVar3;
  ListView *local_c;
  ListView *local_8;
  
  local_c = self;
  local_8 = self;
  pGVar1 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                         *)((int)&self->field_0x60 + 4),*(uint *)param_1 >> 0x12);
  if (((byte)(intptr_t)*pGVar1 & 1) == 0) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\0';
    local_8 = (ListView *)0x0;
    local_c = (ListView *)0x0;
    HrGetColRowFromItem(self,param_1,(ulong *)&local_8,(ulong *)&local_c);
    uVar2 = *(uint *)param_1 >> 0x12;
    if (((((*(uint *)(param_2 + 8) <= uVar2) && (uVar2 < *(uint *)(param_2 + 0x10))) &&
         (*(ListView **)param_2 <= local_8)) &&
        ((local_8 < *(ListView **)(param_2 + 4) &&
         ((cVar3 = '\x01', *(uint *)(param_2 + 8) != uVar2 ||
          (cVar3 = '\x01' - (local_c < *(ListView **)(param_2 + 0xc)),
          *(ListView **)(param_2 + 0xc) <= local_c)))))) && (*(int *)(param_2 + 0x10) == uVar2 + 1))
    {
      cVar3 = local_c < *(ListView **)(param_2 + 0x14);
    }
  }
  return (bool)cVar3;
}

// ==========================================================================
// SetSelectionInSelectyRect
// Address: 1008258d   Size: 345 bytes
// Mangled: ?SetSelectionInSelectyRect@ListView@PicList@@AAEXABUSelectyRectBounds@12@0_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PicList_ListView_SetSelectionInSelectyRect(struct
   SelectyRectBounds const &,struct SelectyRectBounds const
   &,bool) */

void __thiscall
PicList_ListView_SetSelectionInSelectyRect
          (ListView *self,SelectyRectBounds *param_1,SelectyRectBounds *param_2,bool param_3)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  GroupInfo *pGVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  ListView *local_38;
  undefined4 local_34;
  undefined1 local_30;
  uint local_2c;
  ESelectType local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_30 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_34 = 8;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_8 = 0;
  uVar6 = *(uint *)(param_1 + 8);
  local_28 = (uint)param_3;
  if (*(char *)((int)&self->field_0xc8 + 5) != '\0') {
    local_28 = 2;
  }
  local_14 = *(uint *)(param_1 + 0xc);
  local_38 = self;
  if (uVar6 < *(uint *)(param_1 + 0x10)) {
    local_20 = uVar6 + 1;
    do {
      pGVar4 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                             *)((int)&self->field_0x60 + 4),uVar6);
      if (((byte)(intptr_t)*pGVar4 & 1) != 0) {
        uVar5 = CalcRowCountForGroup(self,uVar6,*(ulong *)((int)&self->field_0x1d8 + 4));
        local_24 = uVar5;
        if ((local_20 == *(int *)(param_1 + 0x10)) &&
           (local_24 = *(uint *)(param_1 + 0x14), uVar5 < *(uint *)(param_1 + 0x14))) {
          local_24 = uVar5;
        }
        if (local_14 < local_24) {
          do {
            uVar7 = local_14;
            for (local_1c = *(uint *)param_1; local_1c < *(uint *)(param_1 + 4);
                local_1c = local_1c + 1) {
              uVar2 = *(uint *)((int)&self->field_0x1d8 + 4);
              if ((local_1c < uVar2) && (uVar6 < *(uint *)&self->field_0x68)) {
                uVar7 = uVar2 * uVar7 + local_1c;
                uVar5 = DataStructs_GroupedDataSet_NumItemsInGroup
                                  (*(GroupedDataSet **)&self->field_0x60,uVar6);
                if (uVar7 < uVar5) {
                  uVar7 = uVar7 & 0x3ffff | uVar6 << 0x12;
                  local_2c = uVar7;
                  local_18 = uVar7;
                  do {
                    bVar3 = DataStructs_GroupedDataSet_GetNextOccurance
                                      (*(GroupedDataSet **)&self->field_0x60,
                                       (GroupedDataSetPosition *)&local_18);
                    if ((!bVar3) || (local_18 == uVar7)) {
                      HrSelectItem(self,(GroupedDataSetPosition *)&local_2c,local_28,false);
                      break;
                    }
                    bVar3 = IsItemInSelectyRectBounds
                                      (self,(GroupedDataSetPosition *)&local_18,param_2);
                  } while (!bVar3);
                }
                uVar7 = local_14;
              }
            }
            local_14 = uVar7 + 1;
          } while (local_14 < local_24);
        }
      }
      uVar6 = uVar6 + 1;
      local_14 = 0;
      local_20 = local_20 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x10));
  }
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_38);
  return;
}

// ==========================================================================
// UpdateSelectyRectSelection
// Address: 100826ec   Size: 676 bytes
// Mangled: ?UpdateSelectyRectSelection@ListView@PicList@@AAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PicList_ListView_UpdateSelectyRectSelection(bool) */

void __thiscall PicList_ListView_UpdateSelectyRectSelection(ListView *self,bool param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  int iVar10;
  uint local_78 [4];
  int local_68;
  uint local_64;
  uint local_60 [4];
  uint local_50;
  uint local_4c;
  uint local_48 [6];
  ListView *local_30;
  undefined4 local_2c;
  undefined1 local_28;
  uint *local_24;
  bool local_20;
  undefined3 uStack_1f;
  uint local_1c;
  uint local_18;
  ListView *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x68;
  local_28 = *(undefined1 *)&self->field_0xc0;
  iVar6 = 0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_2c = 8;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_8 = 0;
  local_30 = self;
  local_14 = self;
  if ((((*(char *)((int)&self->field_0xc8 + 5) == '\0') &&
       (*(char *)((int)&self->field_0xc8 + 6) == '\0')) && (param_1)) &&
     ((*(uint *)&self->field_0xd0 >> 1 & 1) == 0)) {
    HrSelectAll(self,0);
  }
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  GetCurSelectyRect(self,(SelectyRectBounds *)local_48);
  puVar2 = (uint *)((int)&self->field_0x108 + 4);
  local_24 = puVar2;
  iVar4 = 6;
  if (local_48[0] != *puVar2) {
    if (local_48[0] < *puVar2) {
      local_18 = CONCAT31(GhidraSub(&(local_18), 1, 3),1);
      puVar7 = local_48;
      puVar8 = local_60;
      for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    else {
      local_18 = (uint)GhidraSub(&(local_18), 1, 3) << 8;
      puVar7 = local_60;
      for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar2 = local_48;
    }
    uVar5 = local_18;
    puVar7 = local_78;
    for (; self = local_14, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    if (local_60[1] < local_78[0]) {
      local_78[0] = local_60[1];
    }
    local_60[1] = local_78[0];
    SetSelectionInSelectyRect
              (local_14,(SelectyRectBounds *)local_60,(SelectyRectBounds *)local_78,SUB41(uVar5,0));
    puVar2 = (uint *)((int)&self->field_0x108 + 4);
  }
  iVar4 = 6;
  if (local_48[1] != *(uint *)&self->field_0x110) {
    if (*(uint *)&self->field_0x110 < local_48[1]) {
      local_18 = CONCAT31(GhidraSub(&(local_18), 1, 3),1);
      puVar7 = local_48;
      puVar8 = local_60;
      for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    else {
      local_18 = (uint)GhidraSub(&(local_18), 1, 3) << 8;
      puVar7 = local_60;
      for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar2 = local_48;
    }
    uVar5 = local_18;
    puVar7 = local_78;
    for (; self = local_14, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    if (local_78[1] < local_60[0]) {
      local_78[1] = local_60[0];
    }
    local_60[0] = local_78[1];
    SetSelectionInSelectyRect
              (local_14,(SelectyRectBounds *)local_60,(SelectyRectBounds *)local_78,SUB41(uVar5,0));
  }
  puVar2 = (uint *)((int)&self->field_0x108 + 4);
  local_18 = local_48[0];
  if (local_48[0] < *puVar2) {
    local_18 = *puVar2;
  }
  local_1c = local_48[1];
  if (*(uint *)&self->field_0x110 < local_48[1]) {
    local_1c = *(uint *)&self->field_0x110;
  }
  if (local_1c <= local_18) goto LAB_10082975;
  uVar5 = *(uint *)((int)&self->field_0x110 + 4);
  bVar9 = uVar5 < local_48[2];
  if ((uVar5 == local_48[2]) &&
     (bVar9 = *(uint *)&self->field_0x118 < local_48[3], *(uint *)&self->field_0x118 == local_48[3])
     ) {
    iVar4 = 0;
  }
  else {
    iVar4 = (-(uint)bVar9 & 0xfffffffe) + 1;
  }
  if (iVar4 != 0) {
    iVar3 = 6;
    iVar10 = 6;
    if (iVar4 < 1) {
      puVar7 = local_60;
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar2 = local_48;
    }
    else {
      puVar7 = local_48;
      puVar8 = local_60;
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    _local_20 = CONCAT31(uStack_1f,0 < iVar4);
    puVar7 = local_78;
    for (; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    bVar9 = IsEmptySelectyRect((ListView *)0x0,(SelectyRectBounds *)local_78);
    self = local_14;
    if (!bVar9) {
      local_78[2] = local_78[2] + 1;
      bVar9 = local_50 < local_78[2];
      if (local_50 == local_78[2]) {
        bVar9 = local_4c < local_78[3];
        if (local_4c == local_78[3]) goto LAB_100828be;
      }
      if (0 < (int)((-(uint)bVar9 & 0xfffffffe) + 1)) {
        local_4c = local_78[3];
        local_50 = local_78[2];
      }
    }
LAB_100828be:
    local_60[0] = local_18;
    local_60[1] = local_1c;
    SetSelectionInSelectyRect
              (local_14,(SelectyRectBounds *)local_60,(SelectyRectBounds *)local_78,
               SUB41(_local_20,0));
    puVar2 = (uint *)((int)&self->field_0x108 + 4);
  }
  uVar5 = *(uint *)((int)&self->field_0x118 + 4);
  bVar9 = local_48[4] < uVar5;
  if ((local_48[4] != uVar5) ||
     (bVar9 = local_48[5] < *(uint *)&self->field_0x120, local_48[5] != *(uint *)&self->field_0x120)
     ) {
    iVar6 = (-(uint)bVar9 & 0xfffffffe) + 1;
  }
  if (iVar6 == 0) goto LAB_10082975;
  iVar4 = 6;
  iVar3 = 6;
  if (iVar6 < 1) {
    puVar7 = local_60;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar2 = local_48;
  }
  else {
    puVar7 = local_48;
    puVar8 = local_60;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  puVar7 = local_78;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  bVar9 = IsEmptySelectyRect((ListView *)0x0,(SelectyRectBounds *)local_78);
  if (!bVar9) {
    uVar5 = local_68 - 1;
    bVar9 = local_60[2] < uVar5;
    if (local_60[2] == uVar5) {
      bVar9 = local_60[3] < local_64;
      if (local_60[3] == local_64) goto LAB_10082958;
    }
    if ((int)((-(uint)bVar9 & 0xfffffffe) + 1) < 0) {
      local_60[3] = local_64;
      local_60[2] = uVar5;
    }
  }
LAB_10082958:
  local_60[0] = local_18;
  local_60[1] = local_1c;
  SetSelectionInSelectyRect
            (local_14,(SelectyRectBounds *)local_60,(SelectyRectBounds *)local_78,0 < iVar6);
LAB_10082975:
  puVar2 = local_48;
  puVar7 = local_24;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_30);
  return;
}

// ==========================================================================
// BeginSelectyRect
// Address: 10082996   Size: 193 bytes
// Mangled: ?BeginSelectyRect@ListView@PicList@@AAEXHH_N0@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_BeginSelectyRect(int,int,bool,bool) */

void __thiscall
PicList_ListView_BeginSelectyRect
          (ListView *self,int param_1,int param_2,bool param_3,bool param_4)

{
  bool bVar1;
  int iVar2;
  ListView *pLVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  EndAllActions(self,0);
  iVar2 = *(int *)((int)&self->field_0xa0 + 4);
  if ((((iVar2 == 2) || (iVar2 == 3)) || (iVar2 == 4)) || (iVar2 == 5)) {
    if ((!param_3) && (!param_4)) {
      SetFocus(*(HWND *)(self->pad_0x0 + 4));
      HrSelectAll(self,0);
    }
  }
  else {
    puVar5 = (undefined4 *)((int)&self->field_0x108 + 4);
    puVar4 = puVar5;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(bool *)((int)&self->field_0xc8 + 5) = param_3;
    *(bool *)((int)&self->field_0xc8 + 6) = param_4;
    iVar2 = GetSystemMetrics(0x1000);
    pLVar3 = (ListView *)0x0;
    if (iVar2 == 0) {
      pLVar3 = self;
    }
    bVar1 = SelectyRect__BeginSelectyRect
                      ((SelectyRect *)&self->field_0xd0,*(HWND__ **)(self->pad_0x0 + 4),param_1,
                       param_2,(ISelectyRectPaintCallback *)
                               (-(uint)(pLVar3 != (ListView *)0x0) &
                               (uint)((int)&pLVar3->field_0x40 + 4U)));
    if (bVar1) {
      Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
                ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)((int)&self->field_0x70 + 4),
                 DataStructs__IGroupedDataSetNotify___vcall__36__flat______);
    }
    else {
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
  }
  return;
}

// ==========================================================================
// FinishSelectyRect
// Address: 10082a5d   Size: 144 bytes
// Mangled: ?FinishSelectyRect@ListView@PicList@@AAEXHH@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_FinishSelectyRect(int,int) */

void __thiscall PicList_ListView_FinishSelectyRect(ListView *self,int param_1,int param_2)

{
  undefined8 *this_00;
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  
  DoHotScroll(self,0,0);
  BVar2 = IsWindow(*(HWND *)&self->field_0x108);
  if (BVar2 != 0) {
    this_00 = &self->field_0xd0;
    uVar1 = *(uint *)this_00;
    SelectyRect__FinishHelper((SelectyRect *)this_00,param_1,param_2,false);
    if ((*(uint *)this_00 >> 1 & 1) == 0) {
      UpdateSelectyRectSelection(self,(bool)((byte)(uVar1 >> 1) & 1));
    }
    else if ((*(char *)((int)&self->field_0xc8 + 5) == '\0') &&
            (*(char *)((int)&self->field_0xc8 + 6) == '\0')) {
      HrSelectAll(self,0);
    }
    puVar4 = (undefined4 *)((int)&self->field_0x108 + 4);
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
              ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)((int)&self->field_0x70 + 4),
               IAccessible___vcall__40__flat______);
  }
  return;
}

// ==========================================================================
// OnCreate
// Address: 1008320a   Size: 343 bytes
// Mangled: ?OnCreate@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10083289) */
/* WARNING: Removing unreachable block (ram,0x10083292) */
/* WARNING: Removing unreachable block (ram,0x100832a9) */
/* private: long __thiscall PicList_ListView_OnCreate(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnCreate(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined8 *puVar1;
  ATOM nAtom;
  HCURSOR pHVar2;
  HWND__ *pHVar3;
  uint uVar4;
  ulong *unaff_ESI;
  HWND__ *unaff_EDI;
  undefined8 *local_8;
  
  if (*(char *)((int)&self->field_0x88 + 5) == '\0') {
    UIBase_DisableIme(unaff_EDI);
  }
  SetWindowTheme(*(HWND *)(self->pad_0x0 + 4),L"Explorer",(LPCWSTR)0x0);
  pHVar2 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f89);
  *(HCURSOR *)&self->field_0x1250 = pHVar2;
  pHVar3 = UIBase_CreateTooltip((HWND__ *)0x111,0,0xffffffff,(uint)unaff_EDI,(ushort *)unaff_ESI);
  puVar1 = &self->field_0x228;
  *(HWND__ **)puVar1 = pHVar3;
  if (pHVar3 != (HWND__ *)0x0) {
    ATL_AtlGetCommCtrlVersion((ulong *)unaff_EDI,unaff_ESI);
    uVar4 = GetWindowLongW(*(HWND *)puVar1,-0x14);
    SetWindowLongW(*(HWND *)puVar1,-0x14,uVar4 & 0xfff7ffff);
  }
  local_8 = &self->field_0x228;
  SendMessageW(*(HWND *)puVar1,0x418,0,300);
  SendMessageW(*(HWND *)puVar1,0x403,2,10000);
  if (*(int *)((int)&self->field_0x1240 + 4) != 0) {
    SendMessageW(*(HWND *)local_8,0x403,3,0xffff);
  }
  HrDoLayout(self,(HitTestResult *)0x0);
  nAtom = GlobalAddAtomW(L"MicrosoftTabletPenServiceProperty");
  if (nAtom != 0) {
    SetPropW(*(HWND *)(self->pad_0x0 + 4),(LPCWSTR)(uint)nAtom,(HANDLE)0x80000);
    GlobalDeleteAtom(nAtom);
  }
  return 0;
}

// ==========================================================================
// OnDestroy
// Address: 10083367   Size: 95 bytes
// Mangled: ?OnDestroy@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnDestroy(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnDestroy(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND hWnd;
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)&self->field_0x228);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&self->field_0x228);
  }
  hWnd = *(HWND *)((int)&self->field_0x238 + 4);
  *(undefined4 *)&self->field_0x228 = 0;
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)((int)&self->field_0x238 + 4));
  }
  *(undefined4 *)&self->field_0x228 = 0;
  *(undefined4 *)((int)&self->field_0x238 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x1a8 + 1) = 0;
  return 0;
}

// ==========================================================================
// OnGetDlgCode
// Address: 100833cc   Size: 106 bytes
// Mangled: ?OnGetDlgCode@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnGetDlgCode(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnGetDlgCode(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  BOOL BVar2;
  
  if (param_3 == 0) {
    return 0x81;
  }
  iVar1 = *(int *)(param_3 + 4);
  if (((iVar1 != 0x100) && (iVar1 != 0x101)) && (iVar1 != 0x102)) {
    return 0x81;
  }
  iVar1 = *(int *)(param_3 + 8);
  if (iVar1 != 0xd) {
    if (iVar1 == 0x1b) {
      BVar2 = IsWindow(*(HWND *)&self->field_0x108);
      if (BVar2 == 0) {
        return 0x81;
      }
    }
    else if (((iVar1 != 0x21) && (iVar1 != 0x22)) &&
            ((iVar1 != 0x23 && ((iVar1 != 0x24 && (iVar1 != 0x2e)))))) {
      return 0x81;
    }
  }
  return 0x85;
}

// ==========================================================================
// OnPaint
// Address: 1008343c   Size: 112 bytes
// Mangled: ?OnPaint@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnPaint(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnPaint(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  BOOL BVar1;
  long lVar2;
  ulong extraout_ECX;
  undefined1 local_84 [64];
  tagRECT local_44 [3];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_44 + 4);
  GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_84,
             *(HWND__ **)(self->pad_0x0 + 4));
  if (GhidraSub(&(local_84), 24, 4) == 0) {
    PaintClient(self,(Graphics *)GhidraSub(&(local_84), 28, 4),extraout_ECX,local_44);
    BVar1 = IsWindow(*(HWND *)&self->field_0x108);
    if (BVar1 != 0) {
      SelectyRect__PaintSelectyRect((SelectyRect *)&self->field_0xd0,(BufferedPainter *)local_84);
    }
  }
  GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_84);
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_44 + 4));
  return lVar2;
}

// ==========================================================================
// OnPrintClient
// Address: 100834b2   Size: 145 bytes
// Mangled: ?OnPrintClient@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnPrintClient(unsigned int,unsigned int,long,int &)
    */

long __thiscall__PicList_ListView_OnPrintClient(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  long lVar3;
  ulong extraout_ECX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if ((param_3 & 4U) != 0) {
    if ((param_3 & 1U) != 0) {
      BVar1 = IsWindowVisible(*(HWND *)(self->pad_0x0 + 4));
      if (BVar1 == 0) goto LAB_10083530;
    }
    local_1c = 0;
    iVar2 = GdipCreateFromHDC(param_2,&local_1c);
    local_20 = 0;
    local_24 = local_1c;
    if (iVar2 == 0) {
      local_18.left = iVar2;
      local_18.top = iVar2;
      local_18.right = iVar2;
      local_18.bottom = iVar2;
      GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_18);
      PaintClient(self,(Graphics *)&local_24,extraout_ECX,&local_18);
    }
    GdipDeleteGraphics(local_24);
  }
LAB_10083530:
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// OnHScroll
// Address: 10083560   Size: 146 bytes
// Mangled: ?OnHScroll@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnHScroll(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnHScroll(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  int unaff_ESI;
  HWND__ *unaff_EDI;
  bool local_8;
  
  switch(param_2 & 0xffff) {
  case 0:
  case 2:
    iVar1 = -10;
    goto LAB_10083590;
  case 1:
  case 3:
    iVar1 = 10;
LAB_10083590:
    local_8 = true;
    iVar1 = (*(int *)&self->field_0x1c0 + *(int *)&self->field_0x1c8 + 9) / iVar1;
    break;
  case 4:
  case 5:
    local_8 = false;
    iVar1 = GetScrollTrackPos(unaff_EDI,unaff_ESI);
    break;
  case 6:
    local_8 = false;
    iVar1 = 0;
    break;
  case 7:
    local_8 = false;
    iVar1 = 0x7fffffff;
    break;
  default:
    goto switchD_10083576_caseD_8;
  }
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)((int)&self->field_0x70 + 4),
             IListViewNotify___vcall__8__flat______);
  SetScrollPosHelper(self,iVar1,local_8,0,true,false);
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)((int)&self->field_0x70 + 4),
             DataStructs__IGroupedDataSetNotify___vcall__12__flat______);
switchD_10083576_caseD_8:
  return 0;
}

// ==========================================================================
// OnVScroll
// Address: 1008361e   Size: 882 bytes
// Mangled: ?OnVScroll@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: long __thiscall PicList_ListView_OnVScroll(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnVScroll(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  AdviseImpl_DataStructs_IGroupedDataSetNotify *this_00;
  ListView *pLVar1;
  BOOL BVar2;
  HWND__ *hWnd;
  HGDIOBJ pvVar3;
  HDC hdc;
  uint uVar4;
  int iVar5;
  ItemData *pIVar6;
  LPARAM *pLVar7;
  int *piVar8;
  int *piVar9;
  HWND__ *in_stack_ffffff24;
  undefined1 uVar10;
  ushort *in_stack_ffffff28;
  HDC local_c8;
  HWND local_c4;
  int local_c0;
  ListView *local_bc;
  LPARAM local_b8;
  char local_b1;
  tagTEXTMETRICW local_b0;
  tagSCROLLBARINFO local_74;
  int local_38 [4];
  int local_28;
  HWND__ *local_24;
  int local_20;
  int local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xbc;
  local_8 = 0x1008362d;
  local_b1 = '\0';
  local_bc = self;
  switch(param_2 & 0xffff) {
  case 0:
    iVar5 = *(int *)((int)&self->field_0x1c8 + 4) + *(int *)((int)&self->field_0x1c0 + 4);
    local_b8 = CONCAT31(GhidraSub(&(local_b8), 1, 3),1);
    goto LAB_100836a7;
  case 1:
    iVar5 = *(int *)((int)&self->field_0x1c8 + 4) + *(int *)((int)&self->field_0x1c0 + 4);
    local_b8 = CONCAT31(GhidraSub(&(local_b8), 1, 3),1);
    break;
  case 2:
    local_b8 = CONCAT31(GhidraSub(&(local_b8), 1, 3),1);
    iVar5 = PageUpDownScrollDelta(self);
LAB_100836a7:
    iVar5 = -iVar5;
    break;
  case 3:
    local_b8 = CONCAT31(GhidraSub(&(local_b8), 1, 3),1);
    iVar5 = PageUpDownScrollDelta(self);
    break;
  case 4:
  case 5:
    local_b8 = (uint)GhidraSub(&(local_b8), 1, 3) << 8;
    local_b1 = '\x01';
    iVar5 = GetScrollTrackPos(in_stack_ffffff24,(int)in_stack_ffffff28);
    break;
  case 6:
    local_b8 = (uint)GhidraSub(&(local_b8), 1, 3) << 8;
    iVar5 = 0;
    break;
  case 7:
    local_b8 = (uint)GhidraSub(&(local_b8), 1, 3) << 8;
    iVar5 = 0x7fffffff;
    break;
  case 8:
    BVar2 = IsWindow(*(HWND *)((int)&self->field_0x238 + 4));
    if (BVar2 != 0) {
      DestroyWindow(*(HWND *)((int)&self->field_0x238 + 4));
      *(undefined4 *)((int)&self->field_0x238 + 4) = 0;
    }
  default:
    goto switchD_1008364a_default;
  }
  this_00 = (AdviseImpl_DataStructs_IGroupedDataSetNotify *)((int)&self->field_0x70 + 4);
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            (this_00,IListViewNotify___vcall__8__flat______);
  local_8 = 0;
  SetScrollPosHelper(self,0,true,iVar5,SUB41(local_b8,0),false);
  if (((local_b1 != '\0') && (*(int *)((int)&self->field_0x1248 + 4) != 0)) &&
     (BVar2 = IsWindow(*(HWND *)((int)&self->field_0x238 + 4)), BVar2 == 0)) {
    memset(&local_74,0,0x3c);
    local_74.cbSize = 0x3c;
    GetScrollBarInfo(*(HWND *)(self->pad_0x0 + 4),-5,&local_74);
    hWnd = UIBase_CreateTooltip
                     ((HWND__ *)0x1a1,*(ulong *)(self->pad_0x0 + 4),0x1000adc8,
                      (uint)in_stack_ffffff24,in_stack_ffffff28);
    *(HWND__ **)((int)&self->field_0x238 + 4) = hWnd;
    memset(&local_b0,0,0x3c);
    pvVar3 = (HGDIOBJ)SendMessageW(hWnd,0x31,0,0);
    local_c4 = *(HWND *)((int)&self->field_0x238 + 4);
    hdc = GetDC(local_c4);
    local_c8 = hdc;
    pvVar3 = SelectObject(hdc,pvVar3);
    GetTextMetricsW(hdc,&local_b0);
    SelectObject(hdc,pvVar3);
    WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_c8);
    local_b8 = 0;
    local_c0 = 0;
    piVar9 = local_38;
    local_38[0] = 0;
    piVar8 = &local_c0;
    local_38[1] = 0;
    pLVar7 = &local_b8;
    local_38[2] = 0;
    local_38[3] = 0;
    pIVar6 = *(ItemData **)((int)&local_bc->field_0x1248 + 4);
    iVar5 = *(int *)pIVar6;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,(uint)pLVar7);
    (**(code **)(iVar5 + 8))(pIVar6,pLVar7,piVar8,piVar9);
    pLVar1 = local_bc;
    iVar5 = (local_c0 + -1) * local_b0.tmExternalLeading + local_b0.tmHeight * local_c0;
    SendMessageW(*(HWND *)((int)&local_bc->field_0x238 + 4),0x41a,0,(LPARAM)local_38);
    SendMessageW(*(HWND *)((int)&pLVar1->field_0x238 + 4),0x418,0,local_b8);
    uVar4 = GetWindowLongW(*(HWND *)(pLVar1->pad_0x0 + 4),-0x14);
    pLVar1 = local_bc;
    local_28 = ((local_74.rcScrollBar.left - local_38[2]) - local_b8) + -0x10;
    if ((uVar4 & 0x400000) != 0) {
      local_28 = local_74.rcScrollBar.right + local_38[0] + 0x10;
    }
    local_24 = (HWND__ *)
               (((uint)((local_74.xyThumbBottom - iVar5) + local_74.xyThumbTop) >> 1) +
               local_74.rcScrollBar.top);
    local_20 = local_28 + local_b8;
    local_1c = (int)&local_24->unused + iVar5;
    SendMessageW(*(HWND *)((int)&local_bc->field_0x238 + 4),0x41f,1,(LPARAM)&local_28);
    PicListPrivate_FixWndPosSubclasser_Enforce
              (local_24,local_20 - local_28,local_1c - (int)local_24,(int)in_stack_ffffff24,
               (int)in_stack_ffffff28);
    uVar10 = SUB41(in_stack_ffffff28,0);
    SetWindowPos(*(HWND *)((int)&pLVar1->field_0x238 + 4),(HWND)0xffffffff,local_28,(int)local_24,
                 local_20 - local_28,local_1c - (int)local_24,0x10);
    SetScrollTipText(pLVar1);
    SendMessageW(*(HWND *)((int)&pLVar1->field_0x238 + 4),0x412,0,
                 CONCAT22(GhidraSub(&(local_24), 0, 2),(undefined2)local_28));
    UIBase_TrackActivate
              (*(HWND__ **)(pLVar1->pad_0x0 + 4),(HWND__ *)0x1,(uint)in_stack_ffffff24,(bool)uVar10)
    ;
  }
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            (this_00,DataStructs__IGroupedDataSetNotify___vcall__12__flat______);
switchD_1008364a_default:
  return 0;
}

// ==========================================================================
// SetKeyboardTooltip
// Address: 100839bc   Size: 76 bytes
// Mangled: ?SetKeyboardTooltip@ListView@PicList@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicList_ListView_SetKeyboardTooltip(void) */

void __thiscall PicList_ListView_SetKeyboardTooltip(ListView *self)

{
  tagPOINT *unaff_ESI;
  HWND__ *unaff_EDI;
  
  if (*(int *)&self->field_0x228 != 0) {
    *(undefined1 *)((int)&self->field_0x1250 + 5) = 1;
    UIBase_GetMessagePosClient(unaff_EDI,unaff_ESI);
    SetTimer(*(HWND *)(self->pad_0x0 + 4),2,2000,(TIMERPROC)0x0);
    SendMessageW(*(HWND *)&self->field_0x228,0x401,0,0);
  }
  return;
}

// ==========================================================================
// OnKeyDown
// Address: 10083a0e   Size: 639 bytes
// Mangled: ?OnKeyDown@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PicList_ListView_OnKeyDown(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnKeyDown(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int *piVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  SHORT SVar5;
  ulong uVar6;
  GroupInfo *pGVar7;
  int iVar8;
  uint uVar9;
  ItemData *pIVar10;
  bool *in_stack_ffffffa4;
  bool *in_stack_ffffffa8;
  GroupAdornViewInfo local_48 [36];
  ListView *local_24;
  undefined4 local_20;
  undefined1 local_1c;
  bool local_16;
  undefined3 uStack_15;
  undefined1 local_12;
  byte local_11;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_1c = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_20 = 1;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_8 = 0;
  local_24 = self;
  if (param_2 < 0x25) {
    if (param_2 == 0x24) {
      HrMoveFirstRow(self,0);
    }
    else {
      if (param_2 == 0x1b) {
        if ((*(uint *)&self->field_0xd0 >> 1 & 1) == 0) {
          CancelSelectyRectIfAny(self);
          goto LAB_10083c41;
        }
LAB_10083b4b:
        *param_4 = 0;
        goto LAB_10083c41;
      }
      if (param_2 == 0x20) {
        bVar4 = EnsureValidFocus(self,1,false);
        if (bVar4) {
          SVar5 = GetKeyState(0x11);
          local_11 = (byte)((ushort)SVar5 >> 0xf);
          AdjustModifierKeysForSelectionModel
                    ((ESelectionModel)(intptr_t)&local_12,in_stack_ffffffa4,in_stack_ffffffa8);
          if ((*(char *)((int)&self->field_0x90 + 4) == '\0') ||
             (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
            HrSelectItem(self,(GroupedDataSetPosition *)((int)&self->field_0x98 + 4),
                         (local_11 != 0) + 1,false);
          }
          else {
            uVar2 = *(ulong *)&self->field_0x98;
            uVar6 = DataStructs_GroupedDataSet_NumItemsInGroup
                              (*(GroupedDataSet **)&self->field_0x60,uVar2);
            pGVar7 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                                   *)((int)&self->field_0x60 + 4),uVar2);
            HrSelectGroup(self,uVar2,(uint)(*(uint *)(pGVar7 + 0x14) < uVar6),local_11 == 0);
          }
        }
      }
      else {
        if (param_2 == 0x21) {
          bVar4 = true;
        }
        else {
          if (param_2 != 0x22) {
            if (param_2 != 0x23) goto LAB_10083b4b;
            HrMoveLastRow(self,*(int *)((int)&self->field_0x1d8 + 4) - 1);
            goto LAB_10083c37;
          }
          bVar4 = false;
        }
        HrPageUpOrDown(self,bVar4);
      }
    }
  }
  else if (param_2 == 0x25) {
LAB_10083bcf:
    uVar9 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x14);
    uVar9 = uVar9 >> 0x16 & 1;
    _local_16 = CONCAT31(uStack_15,(param_2 == 0x27) != uVar9);
    if ((*(char *)((int)&self->field_0x90 + 4) == '\0') ||
       (*(char *)((int)&self->field_0x90 + 5) == '\0')) {
      HrMoveCol(self,(param_2 == 0x27 ^ uVar9) * 2 + -1);
    }
    else {
      MakePicListGroupAdornViewInfo(self,*(ulong *)&self->field_0x98,local_48);
      HrExpandCollapseGroup(self,*(ulong *)&self->field_0x98,SUB41(_local_16,0),false);
    }
  }
  else {
    if (param_2 != 0x26) {
      if (param_2 == 0x27) goto LAB_10083bcf;
      if (param_2 != 0x28) {
        if (param_2 == 0x71) {
          if (*(char *)((int)&self->field_0x90 + 4) != '\0') {
            if (*(char *)((int)&self->field_0x90 + 5) == '\0') {
              DoItemInPlaceEdit(self,(GroupedDataSetPosition *)((int)&self->field_0x98 + 4),
                                0xfffffffe,-1,-1);
            }
            else {
              DoHeaderInPlaceEdit(self,*(ulong *)&self->field_0x98,0xfffffffe);
            }
          }
          goto LAB_10083c41;
        }
        goto LAB_10083b4b;
      }
    }
    iVar8 = -1;
    if (param_2 == 0x28) {
      iVar8 = 1;
    }
    HrMoveRow(self,iVar8);
  }
LAB_10083c37:
  SetKeyboardTooltip(self);
LAB_10083c41:
  *(bool *)((int)&self->field_0x88 + 4) = *param_4 != 0;
  if ((*param_4 == 0) && (pIVar10 = *(ItemData **)&self->field_0x88, pIVar10 != (ItemData *)0x0)) {
    pcVar3 = *(code **)(*(int *)pIVar10 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,param_2);
    uVar9 = (*pcVar3)(pIVar10,param_2,param_3);
    *param_4 = uVar9 & 0xff;
  }
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_24);
  return 0;
}

// ==========================================================================
// OnKeyUp
// Address: 10083c93   Size: 81 bytes
// Mangled: ?OnKeyUp@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnKeyUp(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnKeyUp(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  ItemData *pIVar4;
  
  if ((*(char *)((int)&self->field_0x88 + 4) == '\0') &&
     (pIVar4 = *(ItemData **)&self->field_0x88, pIVar4 != (ItemData *)0x0)) {
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x10);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,param_2);
    cVar2 = (*pcVar1)(pIVar4,param_2,param_3);
    if (cVar2 != '\0') {
      iVar3 = 1;
      goto LAB_10083cd1;
    }
  }
  iVar3 = 0;
LAB_10083cd1:
  *(undefined1 *)((int)&self->field_0x88 + 4) = 0;
  *param_4 = iVar3;
  return 0;
}

// ==========================================================================
// OnLButtonDown
// Address: 10083cea   Size: 688 bytes
// Mangled: ?OnLButtonDown@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PicList_ListView_OnLButtonDown(unsigned int,unsigned int,long,int &)
    */

long __thiscall__PicList_ListView_OnLButtonDown(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int *piVar1;
  tagPOINT tVar2;
  tagPOINT tVar3;
  tagPOINT tVar4;
  tagPOINT tVar5;
  tagPOINT tVar6;
  LONG LVar7;
  bool bVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  HWND pHVar12;
  uint uVar13;
  GroupInfo *pGVar14;
  bool bVar15;
  ListView *local_68;
  undefined4 local_64;
  undefined1 local_60;
  bool local_5c;
  undefined3 uStack_5b;
  tagPOINT local_58;
  uint local_50;
  uint local_49;
  uint local_45;
  char local_41;
  int local_40;
  uint local_3c [13];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 100;
  local_60 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_64 = 2;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_8 = 1;
  *(undefined1 *)&self->field_0x138 = 1;
  local_49 = local_49 & 0xffffff00;
  local_45 = local_45 & 0xffffff00;
  local_58.x = 0;
  local_58.y = 0;
  local_68 = self;
  bVar8 = PrepareForMouseDown(self,param_2,param_3,(bool *)&local_49,(bool *)&local_45,&local_58);
  LVar7 = local_58.y;
  if (!bVar8) goto LAB_10083de0;
  local_3c[0] = 0xffffffff;
  local_40 = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[4] = 0;
  local_3c[5] = 0;
  local_3c[6] = 0;
  local_3c[7] = 0;
  local_3c[8] = 0;
  HitTest(self,local_58.x,local_58.y,(HitTestResult *)&local_40);
  local_50 = 0;
  tVar6.y = local_58.x;
  tVar6.x = (LONG)&local_50;
  uVar9 = SubItemHitTest(self,(HitTestResult *)&local_40,tVar6,(ulong *)LVar7);
  bVar8 = SUB41(local_45,0);
  bVar15 = SUB41(local_49,0);
  if (local_40 == 1) {
    if ((*(int *)&self->field_0x1a0 != 0) && (uVar9 != 0xffffffff)) {
      if ((local_50 & 8) != 0) {
        tVar4.y = LVar7;
        tVar4.x = local_58.x;
        RecordMouseDown(self,tVar4,false,bVar8,bVar15,true,(HitTestResult *)&local_40,uVar9);
        *(undefined1 *)((int)&self->field_0x138 + 1) = 1;
      }
      SetFocus(*(HWND *)(self->pad_0x0 + 4));
      if ((local_50 & 6) != 0) {
        HrSelectGroup(self,local_3c[0] >> 0x12,local_50 >> 1 & 1,GhidraSub(&(local_49), 0, 1) == false);
      }
      if (((local_50 & 0x20) != 0) && (*(char *)((int)&self->field_0x138 + 1) == '\0')) {
        SetGroupHeaderFocus(self,local_3c[0] >> 0x12,2,false);
      }
      if ((local_50 & 1) != 0) {
        pGVar14 = ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__operator_index((CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                                *)((int)&self->field_0x60 + 4),local_3c[0] >> 0x12);
        HrExpandCollapseGroup(self,local_3c[0] >> 0x12,(bool)(~(byte)(intptr_t)*pGVar14 & 1),false);
      }
      goto LAB_10083de0;
    }
  }
  else if (local_40 == 3) {
    if (uVar9 != 0xffffffff) {
      uVar11 = GetClientIndex(self,(GroupedDataSetPosition *)local_3c);
      local_41 = DataStructs_IntSet_IsMember((IntSet *)&self->field_0xa8,uVar11);
      if (((GhidraSub(&(local_49), 0, 1) == false) && (GhidraSub(&(local_45), 0, 1) == false)) && ((local_50 & 1) != 0)) {
        bVar8 = true;
LAB_10083e31:
        if (uVar9 == 0xfffffffd) goto LAB_10083e3a;
        bVar15 = false;
      }
      else {
        bVar8 = false;
        if (GhidraSub(&(local_49), 0, 1) == false) goto LAB_10083e31;
LAB_10083e3a:
        bVar15 = true;
      }
      _local_5c = CONCAT31(uStack_5b,bVar8);
      tVar3.y = LVar7;
      tVar3.x = local_58.x;
      RecordMouseDown(self,tVar3,false,GhidraSub(&(local_45), 0, 1),bVar15,bVar8,(HitTestResult *)&local_40,uVar9)
      ;
      if ((GhidraSub(&(local_45), 0, 1) == false) && ((local_41 != '\0' || (GhidraSub(&(local_49), 0, 1) != false)))) {
        local_41 = '\x01';
        *(undefined1 *)((int)&self->field_0x138 + 1) = 1;
      }
      else {
        local_41 = '\0';
      }
      pHVar12 = SetFocus(*(HWND *)(self->pad_0x0 + 4));
      if (local_41 == '\0') {
        if ((GhidraSub(&(local_49), 0, 1) == false) && (uVar9 != 0xfffffffd)) {
          uVar13 = (uint)pHVar12 & 0xffffff00;
        }
        else {
          uVar13 = 1;
        }
        tVar5.y = uVar13;
        tVar5.x = local_45;
        DoMouseItemAction(self,(GroupedDataSetPosition *)local_3c,tVar5,SUB41(_local_5c,0),
                          SUB41(uVar9,0),SUB41(local_58.x,0),LVar7);
      }
      goto LAB_10083de0;
    }
  }
  else if (local_40 == 5) {
    if ((*(int *)((int)&self->field_0x1a0 + 4) != 0) && (uVar9 != 0xffffffff)) {
      tVar2.y = LVar7;
      tVar2.x = local_58.x;
      RecordMouseDown(self,tVar2,false,bVar8,bVar15,false,(HitTestResult *)&local_40,uVar9);
      *(undefined1 *)((int)&self->field_0x138 + 1) = 1;
    }
    goto LAB_10083de0;
  }
  BeginSelectyRect(self,local_58.x,LVar7,bVar15,bVar8);
LAB_10083de0:
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_68);
  lVar10 = __EH_epilog3_catch_GS();
  return lVar10;
}

// ==========================================================================
// OnLButtonDblClk
// Address: 10083faf   Size: 178 bytes
// Mangled: ?OnLButtonDblClk@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PicList_ListView_OnLButtonDblClk(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PicList_ListView_OnLButtonDblClk
          (ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int *piVar1;
  tagPOINT tVar2;
  EHitTestResultType EVar3;
  ulong uVar4;
  long lVar5;
  ListView *local_58;
  undefined4 local_54;
  undefined1 local_50;
  ulong *local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x54;
  local_50 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_54 = 2;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_4c = (ulong *)(int)(short)((uint)param_3 >> 0x10);
  local_8 = 1;
  local_40 = 0xffffffff;
  local_44 = 0;
  local_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  local_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_58 = self;
  EVar3 = HitTest(self,(int)(short)param_3,(ulong)local_4c,(HitTestResult *)&local_44);
  if (EVar3 == 3) {
    local_48 = 0;
    tVar2.y = (int)(short)param_3;
    tVar2.x = (LONG)&local_48;
    uVar4 = SubItemHitTest(self,(HitTestResult *)&local_44,tVar2,local_4c);
    if ((uVar4 != 0xfffffffd) && ((local_48 & 2) == 0)) {
      Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
                ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)((int)&self->field_0x70 + 4),
                 DataStructs__IGroupedDataSetNotify___vcall__28__flat______);
    }
  }
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_58);
  lVar5 = __EH_epilog3_catch_GS();
  return lVar5;
}

// ==========================================================================
// OnRButtonDown
// Address: 10084078   Size: 404 bytes
// Mangled: ?OnRButtonDown@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PicList_ListView_OnRButtonDown(unsigned int,unsigned int,long,int &)
    */

long __thiscall__PicList_ListView_OnRButtonDown(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int *piVar1;
  tagPOINT tVar2;
  tagPOINT tVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ListView *local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined4 local_54;
  tagPOINT local_50;
  uint local_48;
  uint local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x5c;
  local_58 = *(undefined1 *)&self->field_0xc0;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_5c = 4;
  *(undefined1 *)&self->field_0xc0 = 0;
  local_8 = 1;
  *(undefined1 *)&self->field_0x138 = 1;
  local_48 = local_48 & 0xffffff00;
  local_44 = local_44 & 0xffffff00;
  local_50.x = 0;
  local_50.y = 0;
  local_60 = self;
  bVar4 = PrepareForMouseDown(self,param_2,param_3,(bool *)&local_48,(bool *)&local_44,&local_50);
  if (bVar4) {
    bVar4 = PerformingAnInPlaceEdit(self);
    if (bVar4) {
      SetFocus(*(HWND *)(self->pad_0x0 + 4));
    }
    local_3c = 0xffffffff;
    local_40 = 0;
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    HitTest(self,local_50.x,local_50.y,(HitTestResult *)&local_40);
    local_54 = 0;
    tVar3.y = local_50.x;
    tVar3.x = (LONG)&local_54;
    uVar6 = SubItemHitTest(self,(HitTestResult *)&local_40,tVar3,(ulong *)local_50.y);
    if (local_40 == 1) {
      if (uVar6 != 0xffffffff) goto LAB_10084150;
    }
    else if (local_40 == 3) {
      if (uVar6 != 0xffffffff) {
        uVar8 = GetClientIndex(self,(GroupedDataSetPosition *)&local_3c);
        bVar5 = DataStructs_IntSet_IsMember((IntSet *)&self->field_0xa8,uVar8);
        tVar2.y = local_50.y;
        tVar2.x = local_50.x;
        RecordMouseDown(self,tVar2,true,SUB41(local_44,0),SUB41(local_48,0),false,
                        (HitTestResult *)&local_40,uVar6);
        bVar4 = GhidraSub(&(local_44), 0, 1);
        if (!bVar5) {
          if (GhidraSub(&(local_44), 0, 1) == false) {
            if (GhidraSub(&(local_48), 0, 1) != false) goto LAB_10084150;
            HrSelectItem(self,(GroupedDataSetPosition *)&local_3c,1,true);
          }
          else {
            *(undefined1 *)((int)&self->field_0x138 + 1) = 1;
          }
        }
        if ((GhidraSub(&(local_48), 0, 1) == false) && (bVar4 == false)) {
          SetItemFocus(self,(GroupedDataSetPosition *)&local_3c,2,true);
        }
        goto LAB_10084150;
      }
    }
    else if (local_40 == 5) goto LAB_10084150;
    BeginSelectyRect(self,local_50.x,local_50.y,SUB41(local_48,0),SUB41(local_44,0));
  }
LAB_10084150:
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_60);
  lVar7 = __EH_epilog3_catch_GS();
  return lVar7;
}

// ==========================================================================
// OnMouseMove
// Address: 10084221   Size: 383 bytes
// Mangled: ?OnMouseMove@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PicList_ListView_OnMouseMove(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnMouseMove(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int *piVar1;
  RECT *lprc;
  POINT pt;
  BOOL BVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ListView *local_50;
  int local_4c;
  undefined1 local_48;
  uint local_44;
  int local_40;
  int local_3c [4];
  tagRECT local_2c [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x4c;
  local_4c = (param_2 & 3) * 2;
  piVar1 = (int *)((int)&self->field_0xb8 + 4);
  *piVar1 = *piVar1 + 1;
  local_48 = *(undefined1 *)&self->field_0xc0;
  *(undefined1 *)&self->field_0xc0 = 0;
  iVar6 = (int)(short)param_3;
  local_8 = 1;
  iVar5 = (int)(short)((uint)param_3 >> 0x10);
  local_50 = self;
  local_40 = iVar6;
  if (*(char *)((int)&self->field_0x1250 + 5) == '\0') {
    local_3c[0] = 0;
    lprc = (RECT *)((int)&self->field_0x228 + 4);
    iVar4 = 0;
    local_3c[1] = 0;
    local_3c[2] = 0;
    local_3c[3] = 0;
    do {
      if ((&lprc->left)[iVar4] != local_3c[iVar4]) {
        pt.y = iVar5;
        pt.x = iVar6;
        BVar2 = PtInRect(lprc,pt);
        if (BVar2 == 0) goto LAB_100842be;
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
  }
  else if ((iVar6 != *(int *)&self->field_0x1258) ||
          (iVar5 != *(int *)((int)&self->field_0x1258 + 4))) {
LAB_100842be:
    EndToolTip(self);
  }
  if (((*(int *)&self->field_0x148 != 0) || (*(char *)((int)&self->field_0x138 + 1) != '\0')) &&
     ((param_2 & (*(char *)((int)&self->field_0x138 + 2) != '\0') + 1) == 0)) {
    ClearMouseDownInfo(self);
  }
  BVar2 = IsWindow(*(HWND *)&self->field_0x108);
  if (BVar2 == 0) {
    UpdateHotness(self,(tagPOINT)0x1,SUB41(param_3,0),SUB41((uint)param_3 >> 0x10,0));
  }
  else {
    ClearHotness(self,true);
    local_44 = CONCAT31(GhidraSub(&(local_44), 1, 3),(char)(*(uint *)&self->field_0xd0 >> 1)) & 0xffffff01;
    SelectyRect__MoveSelectyRect((SelectyRect *)&self->field_0xd0,iVar6,iVar5);
    UpdateSelectyRectSelection(self,SUB41(local_44,0));
    UpdateWindow(*(HWND *)(self->pad_0x0 + 4));
    local_2c[0].left = 0;
    local_2c[0].top = 0;
    local_2c[0].right = 0;
    local_2c[0].bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),local_2c);
    if (local_40 < 1) {
      iVar6 = -0x19;
    }
    else {
      iVar6 = 0;
      if (local_2c[0].right <= local_40) {
        iVar6 = 0x19;
      }
    }
    iVar4 = -0x19;
    if ((0 < iVar5) && (iVar4 = 0, local_2c[0].bottom <= iVar5)) {
      iVar4 = 0x19;
    }
    DoHotScroll(self,iVar6,iVar4);
  }
  DeferSelectionNotify__dtor_DeferSelectionNotify((DeferSelectionNotify *)&local_50);
  lVar3 = __EH_epilog3_catch_GS();
  return lVar3;
}

// ==========================================================================
// OnSetCursor
// Address: 100843b5   Size: 48 bytes
// Mangled: ?OnSetCursor@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnSetCursor(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnSetCursor(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  
  if ((*(char *)((int)&self->field_0x1250 + 4) == '\0') ||
     (*(HCURSOR *)&self->field_0x1250 == (HCURSOR)0x0)) {
    *param_4 = 0;
    lVar1 = 0;
  }
  else {
    SetCursor(*(HCURSOR *)&self->field_0x1250);
    lVar1 = 1;
  }
  return lVar1;
}

// ==========================================================================
// OnTimer
// Address: 100843eb   Size: 330 bytes
// Mangled: ?OnTimer@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnTimer(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnTimer(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  bool bVar1;
  long lVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_2 == 1) {
    bVar1 = SetScrollPosHelper(self,*(int *)&self->field_0x128,true,
                               *(int *)((int)&self->field_0x128 + 4),true,true);
    if (bVar1) {
      UpdateWindow(*(HWND *)(self->pad_0x0 + 4));
    }
    else {
      DoHotScroll(self,0,0);
    }
  }
  else if (param_2 == 2) {
    KillTimer(*(HWND *)(self->pad_0x0 + 4),2);
    KillTimer(*(HWND *)(self->pad_0x0 + 4),3);
    if (*(HWND *)&self->field_0x228 != (HWND)0x0) {
      SendMessageW(*(HWND *)&self->field_0x228,0x401,1,0);
      local_30 = *(undefined4 *)(self->pad_0x0 + 4);
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_38 = 0x30;
      local_34 = 1;
      local_2c = local_30;
      SendMessageW(*(HWND *)&self->field_0x228,0x411,1,(LPARAM)&local_38);
      SetTimer(*(HWND *)(self->pad_0x0 + 4),3,10000,(TIMERPROC)0x0);
    }
  }
  else if (param_2 == 3) {
    KillTimer(*(HWND *)(self->pad_0x0 + 4),3);
    EndToolTip(self);
  }
  else if (param_2 == 4) {
    KillTimer(*(HWND *)(self->pad_0x0 + 4),4);
    SendMessageW(*(HWND *)&self->field_0x228,0x403,3,0xffff);
  }
  else {
    *param_4 = 0;
  }
  lVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// OnKillFocus
// Address: 1008453b   Size: 83 bytes
// Mangled: ?OnKillFocus@ListView@PicList@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnKillFocus(unsigned int,unsigned int,long,int &) */

long __thiscall__PicList_ListView_OnKillFocus(ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  ListViewFocusedElement *pLVar1;
  bool bVar2;
  
  pLVar1 = (ListViewFocusedElement *)((int)&self->field_0x90 + 4);
  bVar2 = IsValidFocusedElement(self,pLVar1);
  if (bVar2) {
    InvalidateFocusedElement(self,pLVar1);
  }
  InvalidateItems(self,(IntSet *)&self->field_0xa8);
  CancelSelectyRectIfAny(self);
  if (*(char *)((int)&self->field_0x1250 + 5) != '\0') {
    EndToolTip(self);
  }
  ClearMouseDownInfo(self);
  return 0;
}

// ==========================================================================
// GetItemTooltipInfo
// Address: 10084594   Size: 236 bytes
// Mangled: ?GetItemTooltipInfo@ListView@PicList@@AAEXABUGroupedDataSetPosition@DataStructs@@PAGH@Z
// ==========================================================================
/* private: void __thiscall PicList_ListView_GetItemTooltipInfo(struct
   GroupedDataSetPosition const &,unsigned short *,int) */

void __thiscall
PicList_ListView_GetItemTooltipInfo
          (ListView *self,GroupedDataSetPosition *param_1,ushort *param_2,int param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *unaff_ESI;
  ItemData *unaff_EDI;
  ItemViewInfo *pIVar6;
  ItemData *pIVar7;
  undefined4 uVar8;
  ItemViewInfo local_2c [4];
  ItemData *local_28;
  undefined4 local_10;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  *param_2 = 0;
  pIVar6 = local_2c;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pIVar6 = 0;
    pIVar6 = pIVar6 + 4;
  }
  local_28 = (ItemData *)0xffffffff;
  local_10 = 0xffffffff;
  MakeItemViewInfo(self,param_1,local_2c);
  piVar1 = *(int **)((int)&self->field_0x1240 + 4);
  if (piVar1 != (int *)0x0) {
    if (*(char *)&self->field_0x1240 == '\0') {
LAB_10084608:
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((int)&self->field_0x1d0 + 4);
      uVar4 = *(uint *)&self->field_0x1d0;
      if ((int)uVar5 <= (int)*(uint *)&self->field_0x1d0) {
        uVar4 = uVar5;
      }
      if (*(uint *)&self->field_0x1248 <= uVar4) goto LAB_10084608;
      uVar5 = 1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x18);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_28,uVar5);
    iVar3 = (*pcVar2)();
    if (-1 < iVar3) {
      StringCchCopyW((ushort *)L" ",(uint)unaff_EDI,unaff_ESI);
      pcVar2 = *(code **)(**(int **)((int)&self->field_0x1240 + 4) + 0xc);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,(uint)unaff_ESI);
      (*pcVar2)();
      goto LAB_1008466f;
    }
  }
  pIVar7 = *(ItemData **)((int)&self->field_0x198 + 4);
  pIVar6 = local_2c;
  uVar8 = 0x800;
  iVar3 = *(int *)pIVar7;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,(uint)pIVar6);
  (**(code **)(iVar3 + 0x14))(pIVar7,pIVar6,param_2,uVar8);
LAB_1008466f:
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// OnTTNGetDispInfo
// Address: 10084686   Size: 723 bytes
// Mangled: ?OnTTNGetDispInfo@ListView@PicList@@AAEJHPAUtagNMHDR@@AAH@Z
// ==========================================================================
/* private: long __thiscall PicList_ListView_OnTTNGetDispInfo(int,struct tagNMHDR *,int &) */

long __thiscall__PicList_ListView_OnTTNGetDispInfo(ListView *self,int param_1,tagNMHDR *param_2,int *param_3)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  int *piVar3;
  code *pcVar4;
  HWND hWnd;
  int iVar5;
  bool bVar6;
  int iVar7;
  wchar_t *pwVar8;
  long lVar9;
  EHitTestResultType EVar10;
  BOOL BVar11;
  ListView *this_00;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int unaff_EBX;
  int unaff_EBP;
  ushort *puVar12;
  undefined4 *puVar13;
  ListView *pLVar14;
  wchar_t *_Str;
  undefined4 unaff_retaddr;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  ItemData *pIVar23;
  tagPOINT *ptVar24;
  
  ptVar24 = (tagPOINT *)0x8;
  pIVar23 = (ItemData *)0x90;
  __EH_prolog3_GS_align(self,0x90,8,unaff_retaddr);
  *(ListView **)(unaff_EBP + -0x6c) = this_00;
  iVar7 = *(int *)(unaff_EBX + 0xc);
  puVar13 = (undefined4 *)((int)&this_00->field_0x228 + 4);
  *puVar13 = 0xffffffff;
  puVar12 = (ushort *)&this_00->field_0x240;
  *(undefined4 *)&this_00->field_0x230 = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x74) = puVar13;
  *(undefined4 *)((int)&this_00->field_0x230 + 4) = 0;
  *(undefined4 *)&this_00->field_0x238 = 0;
  *(ushort **)(iVar7 + 0xc) = puVar12;
  *(ushort **)(unaff_EBP + -0x70) = puVar12;
  *puVar12 = 0;
  bVar6 = PerformingAnInPlaceEdit(this_00);
  if (!bVar6) {
    piVar3 = *(int **)((int)&this_00->field_0x1240 + 4);
    *(int **)(unaff_EBP + -0x60) = piVar3;
    pLVar14 = this_00;
    if (piVar3 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar3 + 0x14);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar23,(uint)ptVar24);
      iVar7 = (*pcVar4)();
      if (iVar7 == 0) {
        puVar12 = (ushort *)&this_00->field_0x240;
      }
      else {
        pcVar4 = *(code **)(**(int **)((int)&this_00->field_0x1240 + 4) + 0x10);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar23,(uint)ptVar24);
        (*pcVar4)();
        pLVar14 = *(ListView **)(unaff_EBP + -0x6c);
        puVar12 = *(ushort **)(unaff_EBP + -0x70);
      }
    }
    if (*(char *)((int)&pLVar14->field_0x1250 + 5) == '\0') {
      *(undefined4 *)(unaff_EBP + -0x68) = 0;
      *(undefined4 *)(unaff_EBP + -100) = 0;
      UIBase_GetMessagePosClient((HWND__ *)pIVar23,ptVar24);
      *(undefined4 *)(unaff_EBP + -0x38) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + -0x3c) = 0;
      *(undefined4 *)(unaff_EBP + -0x34) = 0;
      *(undefined4 *)(unaff_EBP + -0x30) = 0;
      *(undefined4 *)(unaff_EBP + -0x2c) = 0;
      *(undefined4 *)(unaff_EBP + -0x28) = 0;
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
      pLVar14 = *(ListView **)(unaff_EBP + -0x6c);
      EVar10 = HitTest(pLVar14,*(ulong *)(unaff_EBP + -0x68),*(ulong *)(unaff_EBP + -100),
                       (HitTestResult *)(unaff_EBP + -0x3c));
      if (EVar10 == 1) {
        if (*(int *)&pLVar14->field_0x1a0 != 0) {
          *(undefined4 *)(unaff_EBP + -0x60) = 0;
          *(undefined4 *)(unaff_EBP + -4) = 0;
          MakePicListGroupAdornViewInfo
                    (pLVar14,*(uint *)(unaff_EBP + -0x38) >> 0x12,
                     (GroupAdornViewInfo *)(unaff_EBP + -0x9c));
          pIVar23 = *(ItemData **)&pLVar14->field_0x1a0;
          puVar21 = &pLVar14->field_0x240;
          uVar22 = 0x800;
          iVar7 = unaff_EBP + -0x5c;
          iVar5 = *(int *)pIVar23;
          iVar20 = unaff_EBP + -0x60;
          iVar19 = unaff_EBP + -0x78;
          uVar18 = *(undefined4 *)(unaff_EBP + -100);
          iVar16 = unaff_EBP + -0x34;
          uVar17 = *(undefined4 *)(unaff_EBP + -0x68);
          uVar15 = unaff_EBP - 0x9c;
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar23,uVar15);
          (**(code **)(iVar5 + 0x10))
                    (pIVar23,uVar15,iVar16,uVar17,uVar18,iVar19,iVar20,iVar7,puVar21,uVar22);
          if (*(short *)&pLVar14->field_0x240 != 0) {
            BVar11 = PtInRegion(*(HRGN *)(unaff_EBP + -0x60),*(int *)(unaff_EBP + -0x68),
                                *(int *)(unaff_EBP + -100));
            if (BVar11 == 0) {
              iVar7 = *(int *)(unaff_EBP + -0x68);
              iVar20 = *(int *)(unaff_EBP + -100);
              *(int *)((int)&pLVar14->field_0x228 + 4) = iVar7 + -2;
              *(int *)&pLVar14->field_0x230 = iVar20 + -2;
              *(int *)((int)&pLVar14->field_0x230 + 4) = iVar7 + 2;
              *(int *)&pLVar14->field_0x238 = iVar20 + 2;
            }
            else {
              GetRgnBox(*(HRGN *)(unaff_EBP + -0x60),*(LPRECT *)(unaff_EBP + -0x74));
            }
          }
          if (*(int *)(unaff_EBP + -0x60) != 0) {
            DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x60));
          }
        }
      }
      else if ((EVar10 == 3) && (*(int *)((int)&pLVar14->field_0x198 + 4) != 0)) {
        iVar7 = extraout_ECX_00;
        if (*(int *)((int)&pLVar14->field_0x1240 + 4) != 0) {
          SendMessageW(*(HWND *)&pLVar14->field_0x228,0x403,3,0);
          SetTimer(*(HWND *)(pLVar14->pad_0x0 + 4),4,2000,(TIMERPROC)0x0);
          iVar7 = extraout_ECX_01;
        }
        GetItemTooltipInfo(pLVar14,(GroupedDataSetPosition *)(unaff_EBP + -0x38),puVar12,iVar7);
        *(undefined4 *)((int)&pLVar14->field_0x228 + 4) = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)&pLVar14->field_0x230 = *(undefined4 *)(unaff_EBP + -0x30);
        *(undefined4 *)((int)&pLVar14->field_0x230 + 4) = *(undefined4 *)(unaff_EBP + -0x2c);
        *(undefined4 *)&pLVar14->field_0x238 = *(undefined4 *)(unaff_EBP + -0x28);
      }
    }
    else if ((((*(char *)((int)&pLVar14->field_0x90 + 4) != '\0') &&
              (*(char *)((int)&pLVar14->field_0x90 + 5) == '\0')) &&
             (bVar6 = DataStructs_GroupedDataSet_IsValidPosition
                                (*(GroupedDataSet **)&pLVar14->field_0x60,
                                 (GroupedDataSetPosition *)((int)&pLVar14->field_0x98 + 4)), bVar6))
            && (*(int *)((int)&pLVar14->field_0x198 + 4) != 0)) {
      GetItemTooltipInfo(pLVar14,(GroupedDataSetPosition *)((int)&pLVar14->field_0x98 + 4),puVar12,
                         extraout_ECX);
    }
    _Str = *(wchar_t **)(unaff_EBP + -0x70);
    pwVar8 = wcschr(_Str,L'\n');
    pwVar1 = _Str + 1;
    do {
      wVar2 = *_Str;
      _Str = _Str + 1;
    } while (wVar2 != L'\0');
    if ((pwVar8 != (wchar_t *)0x0) ||
       (puVar13 = &DAT_1000ffc0, 0x100 < (uint)((int)_Str - (int)pwVar1 >> 1))) {
      puVar13 = &DAT_1000ffb0;
    }
    *(undefined4 *)(unaff_EBP + -0x4c) = *puVar13;
    *(undefined4 *)(unaff_EBP + -0x48) = puVar13[1];
    hWnd = *(HWND *)(*(int *)(unaff_EBP + -0x6c) + 0x228);
    *(undefined4 *)(unaff_EBP + -0x44) = puVar13[2];
    *(undefined4 *)(unaff_EBP + -0x40) = puVar13[3];
    SendMessageW(hWnd,0x41a,0,unaff_EBP + -0x4c);
  }
  lVar9 = __EH_epilog3_GS_align(*(uint *)(unaff_EBP + -0x14));
  return lVar9;
}

