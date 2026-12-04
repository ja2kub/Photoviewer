// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavigationBar
#include "../compat.h"

// ==========================================================================
// NavigationBar::Create
// Address: 10063600   Size: 23 bytes
// Mangled: ?Create@NavigationBar@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_Create(struct HWND__ *) */

long NavigationBar_Create(NavigationBar *self,HWND__ *param_2)

{
  long lVar1;
  HWND__ *unaff_EBP;
  
  lVar1 = ModularWindow__BaseChildImpl_NavigationBar_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate(unaff_EBP);
  return lVar1;
}

// ==========================================================================
// NavigationBar::ProcessWindowMessage
// Address: 10063620   Size: 42 bytes
// Mangled: ?ProcessWindowMessage@NavigationBar@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall NavigationBar_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
NavigationBar_ProcessWindowMessage
          (NavigationBar *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = *(undefined4 *)((char *)self + 0x6c);
  iVar2 = NavigationBar__ProcessWindowMessage(self,param_1,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)((char *)self + 0x6c) = uVar1;
  return iVar2;
}



// ==========================================================================
// NavigationBar::_ProcessWindowMessage
// Address: 10063650   Size: 862 bytes
// Mangled: ?_ProcessWindowMessage@NavigationBar@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: int __thiscall NavigationBar_ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned
   int,long,long &,unsigned long) */

int __thiscall
NavigationBar__ProcessWindowMessage
          (NavigationBar *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  tagCREATESTRUCTW *extraout_ECX;
  int *piVar7;
  code *pcVar8;
  uint uVar9;
  short sVar10;
  HWND__ *pHVar11;
  TypeOfButton TVar12;
  undefined4 uVar13;
  NavigationBar *pNVar14;
  ModularWindowCommand MVar15;
  undefined4 uVar16;
  
  if (param_6 == 0) {
    uVar5 = param_3;
    uVar9 = param_4;
    pHVar11 = (HWND__ *)param_5;
    pNVar14 = self;
    iVar3 = UIBase__BufferedPainterHelper_NavigationBar_ProcessWindowMessage
                      ((BufferedPainterHelper_NavigationBar *)((int)&self->field_0x58 + 4),
                       (HWND__ *)self,param_2,param_3,param_4,param_5,(ulong)self);
    if (iVar3 == 0) {
      if (param_2 == 1) {
        *(undefined4 *)((int)&self->field_0x68 + 4) = 1;
        lVar4 = OnCreate(self,extraout_ECX);
        *param_5 = lVar4;
      }
      else {
        if (param_2 == 5) {
          *(undefined4 *)((int)&self->field_0x68 + 4) = 1;
          OnSize(self,(int)(short)param_4,(int)(short)param_4,(int)(short)((uint)param_4 >> 0x10));
        }
        else {
          sVar10 = (short)(param_3 >> 0x10);
          if (param_2 != 0x115) {
            if (param_2 == 0x201) {
              *(undefined4 *)((int)&self->field_0x68 + 4) = 1;
              piVar7 = (int *)((int)&self->field_0x48 + 4);
              pcVar8 = *(code **)(*piVar7 + 0x24);
              __empty_global_delete();
              (*pcVar8)(piVar7);
              *param_5 = 0;
              return (uint)(*(int *)((int)&self->field_0x68 + 4) != 0);
            }
            if (param_2 == 0x82bc) {
              bVar1 = UIBase_ChildWindowCompositionHelper_IsCompositionEnabledForWindow
                                ((ChildWindowCompositionHelper *)((int)&self->field_0x58 + 4));
              if ((!bVar1) && (sVar10 == 0)) {
                InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,1);
              }
              goto LAB_10063951;
            }
            if (param_2 == 0x400) {
              lVar4 = OnNavBarMouseCommand
                                (self,(uint)extraout_ECX,param_3,(long)extraout_ECX,
                                 (int *)extraout_ECX);
            }
            else if (param_2 == 0x111) {
              sVar2 = (short)param_3;
              if (sVar2 == -0x5bf0) {
                MVar15 = 2;
                TVar12 = 1;
                goto LAB_10063797;
              }
              if (sVar2 == -0x5bee) {
                MVar15 = 5;
                TVar12 = 3;
              }
              else if (sVar2 == -0x5bef) {
                MVar15 = 4;
                TVar12 = 2;
              }
              else if (sVar2 == -0x5bce) {
                uVar5 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x14);
                MVar15 = 5 - ((uVar5 & 0x400000) != 0);
                TVar12 = 3 - ((uVar5 & 0x400000) != 0);
              }
              else {
                if (sVar2 != -0x5bcd) {
                  if (sVar2 == -0x5bed) {
                    uVar6 = 1;
                    if (sVar10 == 1) {
                      uVar6 = 3;
                    }
                    ReportRotateDataToSqm(self,uVar6);
                    MVar15 = 9;
                    TVar12 = 4;
                  }
                  else {
                    if (sVar2 != -0x5bec) {
                      if (sVar2 != -0x5beb) {
                        if (sVar2 == -0x5bea) {
                          lVar4 = OnZoom(self,(ushort)uVar5,(ushort)uVar9,pHVar11,(int *)pNVar14);
                          goto LAB_100639a4;
                        }
                        if (sVar2 == -0x5be9) {
                          piVar7 = *(int **)((int)&self->field_0x70 + 4);
                          if (piVar7 != (int *)0x0) {
                            pcVar8 = *(code **)(*piVar7 + 0x18);
LAB_10063913:
                            __empty_global_delete();
                            (*pcVar8)(piVar7);
                          }
                        }
                        else if (sVar2 == -0x5be8) {
                          piVar7 = *(int **)((int)&self->field_0x70 + 4);
                          if (piVar7 != (int *)0x0) {
                            pcVar8 = *(code **)(*piVar7 + 0x1c);
                            goto LAB_10063913;
                          }
                        }
                        else if (sVar2 == -0x5be6) {
                          piVar7 = *(int **)((int)&self->field_0x70 + 4);
                          if (piVar7 != (int *)0x0) {
                            pcVar8 = *(code **)(*piVar7 + 0x34);
                            goto LAB_10063913;
                          }
                        }
                        else {
                          if (sVar2 != -0x5bd0) {
                            if (sVar2 != -0x5bdf) {
                              if (sVar2 == -0x5bd1) {
                                lVar4 = HandleAcceleratorCommand(self,1);
                                goto LAB_1006379e;
                              }
                              goto LAB_100636e9;
                            }
                            lVar4 = HandleAcceleratorCommand(self,0);
                            goto LAB_100639a4;
                          }
                          piVar7 = *(int **)((int)&self->field_0x70 + 4);
                          if (piVar7 != (int *)0x0) {
                            iVar3 = *piVar7;
                            uVar16 = 0;
                            uVar13 = 0x42c80000;
                            __empty_global_delete();
                            (**(code **)(iVar3 + 0x20))(piVar7,uVar13,uVar16);
                          }
                        }
LAB_10063951:
                        *param_5 = 0;
                        goto LAB_100639a6;
                      }
                      MVar15 = 0xb;
                      TVar12 = 6;
                      goto LAB_100637b5;
                    }
                    uVar6 = 0;
                    if (sVar10 == 1) {
                      uVar6 = 2;
                    }
                    ReportRotateDataToSqm(self,uVar6);
                    MVar15 = 8;
                    TVar12 = 5;
                  }
LAB_10063797:
                  lVar4 = HandleButtonCommand(self,TVar12,MVar15);
LAB_1006379e:
                  *param_5 = lVar4;
                  return 1;
                }
                uVar5 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x14);
                MVar15 = ((uVar5 & 0x400000) != 0) + 4;
                TVar12 = ((uVar5 & 0x400000) != 0) + 2;
              }
LAB_100637b5:
              lVar4 = HandleButtonCommand(self,TVar12,MVar15);
            }
            else {
              if ((param_2 != 0x15) && (param_2 != 0x31a)) goto LAB_100636e9;
              lVar4 = OnSysColorChange(self,uVar5,uVar9,(long)pHVar11,(int *)pNVar14);
            }
LAB_100639a4:
            *param_5 = lVar4;
            goto LAB_100639a6;
          }
          *(undefined4 *)((int)&self->field_0x68 + 4) = 1;
          OnVScroll(self,param_3 & 0xffff,sVar10,(HWND__ *)param_4);
        }
        *param_5 = 0;
      }
      if (*(int *)((int)&self->field_0x68 + 4) == 0) goto LAB_100636e9;
    }
LAB_100639a6:
    iVar3 = 1;
  }
  else {
LAB_100636e9:
    iVar3 = 0;
  }
  return iVar3;
}

// ==========================================================================
// NavigationBar::GetMinimumSizeGhidraQ_adjustor_40
// Address: 100649c0   Size: 10 bytes
// Mangled: ?GetMinimumSize@NavigationBar@@WCI@AGJPAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall NavigationBar_GetMinimumSize_adjustor_40 (struct
   tagSIZE *) */

long NavigationBar__GetMinimumSize_adjustor_40__(tagSIZE *param_1)

{
  long lVar1;
  tagSIZE *in_stack_00000008;
  
  lVar1 = GetPreferredSize((NavigationBar *)(param_1 + -0x28),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// NavigationBar::CreateGhidraQ_adjustor_40
// Address: 100649f0   Size: 10 bytes
// Mangled: ?Create@NavigationBar@@WCI@AGJPAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall NavigationBar_Create_adjustor_40 (struct HWND__ *) */

long NavigationBar__Create_adjustor_40__(HWND__ *param_1)

{
  long lVar1;
  HWND__ *in_stack_00000008;
  
  lVar1 = Create((NavigationBar *)(param_1 + -10),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// NavigationBar::NavigationBar
// Address: 10064a10   Size: 757 bytes
// Mangled: ??0NavigationBar@@QAE@XZ
// ==========================================================================
/* public: __thiscall NavigationBar_NavigationBar(void) */

void __thiscall NavigationBar_NavigationBar(NavigationBar *self)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  pcVar1 = DefWindowProcW_exref;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d2ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(code **)&self->field_0x20 = DefWindowProcW_exref;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)(self->pad_0x0 + 0x14) = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x14 = 0;
  *(undefined4 *)((int)&self->field_0x14 + 4) = 0;
  puVar4 = (undefined4 *)&self->field_0x30;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&self->field_0x48 = 0;
  *(undefined ***)self->pad_0x0 =
       (undefined **)&GhidraVftable_vftable_for_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
  ;
  *(undefined4 *)&self->field_0xc0 = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  *(undefined2 *)((int)&self->field_0xc8 + 4) = 0x100;
  *(undefined4 *)&self->field_0xd0 = 0;
  *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
  *(undefined4 *)&self->field_0xd8 = 0;
  *(undefined2 *)((int)&self->field_0xd8 + 4) = 0x100;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x20 + 4) = (undefined **)&GhidraVftable_IDisplayControlEventSink;
  *(undefined ***)&self->field_0x20 =
       &GhidraStatic_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0_GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x48 + 4) = (undefined **)&GhidraVftable_INavigationBar;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x50 = (undefined **)&GhidraVftable_IEaselFrameInternal;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x50 + 4) = (undefined **)&GhidraVftable_IDisplayControlEventSink;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined2 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined1 *)&self->field_0x68 = 1;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  *(undefined4 *)&self->field_0x78 = 8;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)(self->pad_0x88 + 0xc) = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  *(undefined4 *)((int)&self->field_0xa8 + 4) = 0;
  *(undefined4 *)&self->field_0xb0 = 0;
  *(undefined4 *)((int)&self->field_0xb0 + 4) = 0;
  *(undefined4 *)&self->field_0xb8 = 0;
  *(undefined4 *)((int)&self->field_0xb8 + 4) = 0;
  *(undefined4 *)&self->field_0xe0 = 0;
  *(undefined4 *)((int)&self->field_0xe0 + 4) = 0;
  *(undefined4 *)&self->field_0xe8 = 0;
  *(undefined2 *)((int)&self->field_0xe8 + 4) = 0x100;
  *(undefined4 *)&self->field_0xf0 = 0;
  *(undefined4 *)((int)&self->field_0xf0 + 4) = 0;
  *(undefined4 *)&self->field_0xf8 = 0;
  *(undefined2 *)((int)&self->field_0xf8 + 4) = 0x100;
  *(undefined4 *)&self->field_0x100 = 0;
  *(undefined4 *)((int)&self->field_0x100 + 4) = 0;
  *(undefined4 *)&self->field_0x108 = 0;
  *(undefined2 *)((int)&self->field_0x108 + 4) = 0x100;
  *(undefined4 *)((int)&self->field_0x110 + 4) = 0;
  *(undefined4 *)(self->pad_0x118 + 0xc) = 0;
  *(undefined4 *)&self->field_0x128 = 0;
  *(undefined4 *)((int)&self->field_0x128 + 4) = 0;
  *(code **)&self->field_0x130 = pcVar1;
  *(undefined ***)&self->field_0x110 = &GhidraStatic_UIControls_GhidraVftable_PopupSlider;
  *(undefined4 *)&self->field_0x138 = 0;
  *(undefined4 *)&self->field_0x148 = 0;
  *(undefined4 *)((int)&self->field_0x148 + 4) = 0;
  *(undefined4 *)&self->field_0x150 = 0;
  *(code **)((int)&self->field_0x150 + 4) = pcVar1;
  *(undefined ***)((int)&self->field_0x130 + 4) = &GhidraStatic_UIControlsPrivate_GhidraVftable_PopupSliderTrackBar
  ;
  *(undefined4 *)&self->field_0x158 = 0;
  *(undefined4 *)((int)&self->field_0x158 + 4) = 0;
  *(undefined4 *)&self->field_0x160 = 0;
  *(undefined4 *)((int)&self->field_0x160 + 4) = 0;
  *(undefined1 *)&self->field_0x168 = 0;
  Base_String_String((String *)((int)&self->field_0x168 + 4));
  *(undefined4 *)&self->field_0x170 = 0;
  *(undefined1 *)((int)&self->field_0x170 + 4) = 0;
  *(undefined4 *)&self->field_0x180 = 0;
  *(undefined4 *)&self->field_0x188 = 0;
  *(undefined4 *)((int)&self->field_0x188 + 4) = 0;
  *(undefined4 *)&self->field_0x1a8 = 0xffffffff;
  *(undefined4 *)&self->field_0x190 = 0;
  *(undefined4 *)((int)&self->field_0x190 + 4) = 0;
  *(undefined4 *)&self->field_0x198 = 0x11;
  *(undefined4 *)((int)&self->field_0x1a8 + 4) = 0;
  *(undefined4 *)&self->field_0x1b0 = 0;
  *(undefined4 *)((int)&self->field_0x1b0 + 4) = 10;
  *(undefined4 *)&self->field_0x1b8 = 0;
  *(undefined4 *)((int)&self->field_0x1b8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x198 + 4) = 0x3f400000;
  *(undefined4 *)&self->field_0x1a0 = 0x3e800000;
  *(undefined4 *)((int)&self->field_0x1a0 + 4) = 0x40100000;
  ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__UpdateRehashThresholds((CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
              *)&self->field_0x190);
  uVar2 = GetDpiOffset();
  UIBase_ThemedImageResource_Initialize
            ((ThemedImageResource *)&self->field_0xc0,*(uint *)(&DAT_10006a08 + uVar2 * 4),
             *(uint *)(&DAT_10006a00 + uVar2 * 4),*(uint *)(&DAT_100069f8 + uVar2 * 4));
  UIBase_ThemedImageResource_Initialize
            ((ThemedImageResource *)&self->field_0xd0,*(uint *)(&DAT_100069f0 + uVar2 * 4),
             *(uint *)(&DAT_100069e8 + uVar2 * 4),*(uint *)(&DAT_100069e0 + uVar2 * 4));
  UIBase_ThemedImageResource_Initialize
            ((ThemedImageResource *)&self->field_0xe0,*(uint *)(&DAT_100069d8 + uVar2 * 4),
             *(uint *)(&DAT_100069d0 + uVar2 * 4),*(uint *)(&DAT_100069c8 + uVar2 * 4));
  UIBase_ThemedImageResource_Initialize
            ((ThemedImageResource *)&self->field_0xf0,*(uint *)(&DAT_100069a8 + uVar2 * 4),
             *(uint *)(&DAT_100069a0 + uVar2 * 4),*(uint *)(&DAT_10006998 + uVar2 * 4));
  UIBase_ThemedImageResource_Initialize
            ((ThemedImageResource *)&self->field_0x100,*(uint *)(&DAT_100069c0 + uVar2 * 4),
             *(uint *)(&DAT_100069b8 + uVar2 * 4),*(uint *)(&DAT_100069b0 + uVar2 * 4));
  *(undefined1 *)((int)&self->field_0x60 + 5) = 1;
  *(undefined2 *)&self->field_0x1c0 = 0x101;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10064d10   Size: 200 bytes
// Mangled: ??1NavigationBar@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall NavigationBar__dtor_NavigationBar(void) */

void __thiscall NavigationBar__dtor_NavigationBar(NavigationBar *self)

{
  float unaff_ESI;
  
  SetZoomable((NavigationBar *)((int)&self->field_0x48 + 4),(IZoomable *)0x0);
  RecordZoomPercentageForSqm(self,unaff_ESI);
  ReportZoomDataToSqm(self);
  ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)&self->field_0x190);
  UIControls__PopupSlider__dtor_PopupSlider((PopupSlider *)&self->field_0x110);
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)((int)&self->field_0xb8 + 4));
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)&self->field_0xb8);
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)((int)&self->field_0xb0 + 4));
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)&self->field_0xb0);
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)((int)&self->field_0xa8 + 4));
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)&self->field_0xa8);
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)((int)&self->field_0xa0 + 4));
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)&self->field_0xa0);
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)((int)&self->field_0x98 + 4));
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)&self->field_0x98);
  Base__Ptr_ButtonListFactory__dtor_Ptr_ButtonListFactory
            ((Ptr_ButtonListFactory *)(self->pad_0x88 + 0xc));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x70 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x70);
  ModularWindow__BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__dtor_BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536((BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
              *)self);
  return;
}

// ==========================================================================
// NavigationBar::GetPreferredSize
// Address: 10064de0   Size: 51 bytes
// Mangled: ?GetPreferredSize@NavigationBar@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_GetPreferredSize(struct tagSIZE *) */

long NavigationBar_GetPreferredSize(NavigationBar *self,tagSIZE *param_2)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  
  if (param_2 == (tagSIZE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    uVar3 = GetDpiOffset();
    uVar1 = *(undefined4 *)(&DAT_10006980 + uVar3 * 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(&DAT_10006a60 + uVar3 * 4);
    lVar2 = 0;
    *(undefined4 *)param_2 = uVar1;
  }
  return lVar2;
}

// ==========================================================================
// NavigationBar::PreTranslateMessage
// Address: 10064e20   Size: 57 bytes
// Mangled: ?PreTranslateMessage@NavigationBar@@UAG_NPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __stdcall NavigationBar_PreTranslateMessage(struct tagMSG *) */

bool NavigationBar_PreTranslateMessage(NavigationBar *self,tagMSG *param_2)

{
  BOOL BVar1;
  int iVar2;
  bool bVar3;
  
  BVar1 = IsWindow(*(HWND *)&self[-1].field_0x180);
  if ((BVar1 == 0) || (*(int *)((int)&self->field_0x30 + 4) == 0)) {
    bVar3 = false;
  }
  else {
    iVar2 = TranslateAcceleratorW
                      (*(HWND *)&self[-1].field_0x180,*(HACCEL *)((int)&self->field_0x30 + 4),
                       param_2);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// NavigationBar::SetZoomable
// Address: 10064e60   Size: 189 bytes
// Mangled: ?SetZoomable@NavigationBar@@UAGJPAVIZoomable@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_SetZoomable(class IZoomable *) */

long NavigationBar_SetZoomable(NavigationBar *self,IZoomable *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  IUnknown **ppIVar3;
  undefined1 *puVar4;
  IUnknown *unaff_EDI;
  IZoomable *pIVar5;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100816bd;
  local_10 = ExceptionList;
  ppIVar3 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  puVar1 = &self->field_0x20;
  pIVar5 = *(IZoomable **)puVar1;
  if (pIVar5 != param_2) {
    if (pIVar5 != (IZoomable *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar5 + 0x10);
      puVar4 = self->pad_0x0 + 4;
      if (self == (NavigationBar *)0x4c) {
        puVar4 = (undefined1 *)0x0;
      }
      __empty_global_delete();
      (*pcVar2)(pIVar5,puVar4);
    }
    if (*(IZoomable **)puVar1 != param_2) {
      ATL_AtlComPtrAssign(ppIVar3,unaff_EDI);
    }
    piVar6 = *(int **)puVar1;
    if (piVar6 != (int *)0x0) {
      pcVar2 = *(code **)(*piVar6 + 0xc);
      puVar4 = self->pad_0x0 + 4;
      if (self == (NavigationBar *)0x4c) {
        puVar4 = (undefined1 *)0x0;
      }
      __empty_global_delete();
      (*pcVar2)(piVar6,puVar4);
    }
    UpdateZoomBarFromZoomable((NavigationBar *)(self[-1].pad_0x178 + 4),true);
    UpdateButtonsFromZoomable((NavigationBar *)(self[-1].pad_0x178 + 4));
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// NavigationBar::NavigateNext
// Address: 10064f50   Size: 26 bytes
// Mangled: ?NavigateNext@NavigationBar@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_NavigateNext(void) */

long NavigationBar_NavigateNext(NavigationBar *self)

{
  HandleButtonCommand((NavigationBar *)(self[-1].pad_0x178 + 4),2,4);
  return 0;
}

// ==========================================================================
// NavigationBar::NavigatePrevious
// Address: 10064f70   Size: 26 bytes
// Mangled: ?NavigatePrevious@NavigationBar@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_NavigatePrevious(void) */

long NavigationBar_NavigatePrevious(NavigationBar *self)

{
  HandleButtonCommand((NavigationBar *)(self[-1].pad_0x178 + 4),3,5);
  return 0;
}

// ==========================================================================
// NavigationBar::OnZoomableZoomLevelChanged
// Address: 10064f90   Size: 74 bytes
// Mangled: ?OnZoomableZoomLevelChanged@NavigationBar@@UAGJPAVIZoomable@@M@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_OnZoomableZoomLevelChanged(class IZoomable *,float)
    */

long NavigationBar_OnZoomableZoomLevelChanged(IZoomable *param_1,float param_2)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100816e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  UpdateZoomBarFromZoomable((NavigationBar *)(param_1 + -0x50),true);
  UpdateButtonsFromZoomable((NavigationBar *)(param_1 + -0x50));
  lVar1 = FUN_10064ff2();
  return lVar1;
}

// ==========================================================================
// NavigationBar::OnZoomableMinZoomLevelChanged
// Address: 10065010   Size: 66 bytes
// Mangled: ?OnZoomableMinZoomLevelChanged@NavigationBar@@UAGJPAVIZoomable@@M@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_OnZoomableMinZoomLevelChanged(class IZoomable
   *,float) */

long NavigationBar_OnZoomableMinZoomLevelChanged(IZoomable *param_1,float param_2)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081703;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  UpdateZoomBarFromZoomable((NavigationBar *)(param_1 + -0x50),true);
  lVar1 = FUN_1006506a();
  return lVar1;
}

// ==========================================================================
// NavigationBar::OnZoomableIsZoomedToBestFitChanged
// Address: 10065090   Size: 64 bytes
// Mangled: ?OnZoomableIsZoomedToBestFitChanged@NavigationBar@@UAGJPAVIZoomable@@E@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_OnZoomableIsZoomedToBestFitChanged(class IZoomable
   *,unsigned char) */

long NavigationBar_OnZoomableIsZoomedToBestFitChanged(IZoomable *param_1,uchar param_2)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081726;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  UpdateButtonsFromZoomable((NavigationBar *)(param_1 + -0x50));
  lVar1 = FUN_100650e8();
  return lVar1;
}

// ==========================================================================
// NavigationBar::SetCallback
// Address: 10065110   Size: 29 bytes
// Mangled: ?SetCallback@NavigationBar@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_SetCallback(struct IModularWindow *) */

long NavigationBar_SetCallback(NavigationBar *self,IModularWindow *param_2)

{
  IUnknown **unaff_EBP;
  IUnknown *unaff_retaddr;
  
  if (*(IModularWindow **)((int)&self->field_0x14 + 4) != param_2) {
    ATL_AtlComPtrAssign(unaff_EBP,unaff_retaddr);
  }
  return 0;
}

// ==========================================================================
// NavigationBar::EnableCommand
// Address: 10065140   Size: 259 bytes
// Mangled: ?EnableCommand@NavigationBar@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT *) */

long NavigationBar_EnableCommand(ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  void *pvVar1;
  ButtonList *self;
  uint uVar2;
  undefined3 in_stack_00000009;
  TypeOfButton TVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &DAT_10081749;
  local_10 = ExceptionList;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    return -0x7ffbfff9;
  }
  local_8 = 0;
  if (_param_2 == 2) {
    self = *(ButtonList **)(param_1 + 0x28);
    if (self == (ButtonList *)0x0) {
      return 0;
    }
    TVar3 = 1;
    ExceptionList = &local_10;
  }
  else if (_param_2 == 4) {
    self = *(ButtonList **)(param_1 + 0x28);
    if (self == (ButtonList *)0x0) {
      return 0;
    }
    TVar3 = 2;
    ExceptionList = &local_10;
  }
  else if (_param_2 == 5) {
    self = *(ButtonList **)(param_1 + 0x28);
    if (self == (ButtonList *)0x0) {
      return 0;
    }
    TVar3 = 3;
    ExceptionList = &local_10;
  }
  else if (_param_2 == 8) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 300) = 0;
    self = *(ButtonList **)(param_1 + 0x28);
    if (self == (ButtonList *)0x0) {
      ExceptionList = pvVar1;
      return 0;
    }
    TVar3 = 5;
  }
  else if (_param_2 == 9) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 300) = 0;
    self = *(ButtonList **)(param_1 + 0x28);
    if (self == (ButtonList *)0x0) {
      ExceptionList = pvVar1;
      return 0;
    }
    TVar3 = 4;
  }
  else {
    if (_param_2 != 0xb) {
      do {
        if ((&DAT_10006990)[uVar2] == _param_2) {
          *(bool *)(uVar2 + 0x16c + param_1) = GhidraSub(&(param_3), 0, 1);
          return 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 2);
      return 0x40301;
    }
    self = *(ButtonList **)(param_1 + 0x28);
    if (self == (ButtonList *)0x0) {
      return 0;
    }
    TVar3 = 6;
    ExceptionList = &local_10;
  }
  ButtonList_EnableButton(self,TVar3,GhidraSub(&(param_3), 0, 1));
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// NavigationBar::GetCommandData
// Address: 10065270   Size: 36 bytes
// Mangled: ?GetCommandData@NavigationBar@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationBar_GetCommandData(enum ModularWindowCommand,struct
   tagVARIANT *) */

long NavigationBar_GetCommandData
               (NavigationBar *self,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  if (param_3 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantClear(param_3);
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// NavigationBar::OnCreate
// Address: 1006529a   Size: 340 bytes
// Mangled: ?OnCreate@NavigationBar@@AAEJPAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: long __thiscall NavigationBar_OnCreate(struct tagCREATESTRUCTW *) */

long __thiscall NavigationBar_OnCreate(NavigationBar *self,tagCREATESTRUCTW *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ButtonListFactory *this_00;
  ButtonList *this_01;
  ButtonListFactory *pBVar3;
  HACCEL pHVar4;
  bool extraout_CL;
  long lVar5;
  uint uStack_38;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081779;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x1056);
  local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
  SetWindowTextW(*(HWND *)(self->pad_0x0 + 4),local_18);
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  pBVar3 = BasePrivate__New(0xd44,true);
  if (pBVar3 == (ButtonListFactory *)0x0) {
    pBVar3 = (ButtonListFactory *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(self->pad_0x0 + 4);
    GhidraSub(&(local_8), 0, 1) = 2;
    *(undefined4 *)pBVar3->pad_0x0 = uVar2;
    _eh_vector_constructor_iterator_
              (pBVar3->pad_0x0 + 4,0x178,9,
               (void *)UIControls__ButtonExTransparentBack_NavBarBitMapOnlyButton__ButtonExTransparentBack_NavBarBitMapOnlyButton,
               (void *)UIControls__ButtonExTransparentBack_NavBarBitMapOnlyButton__dtor_ButtonExTransparentBack_NavBarBitMapOnlyButton);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    *(undefined4 *)&pBVar3->field_0xd40 = 0;
    *(undefined4 *)(pBVar3->pad_0x0 + 0xd3c) = uVar2;
  }
  this_00 = *(ButtonListFactory **)(self->pad_0x88 + 0xc);
  if (this_00 != pBVar3) {
    if (this_00 != (ButtonListFactory *)0x0) {
      ButtonListFactory__dtor_ButtonListFactory(this_00);
      operator_delete(this_00,0xd44);
    }
    *(ButtonListFactory **)(self->pad_0x88 + 0xc) = pBVar3;
  }
  if (*(int *)&self->field_0x80 == 0) {
    pHVar4 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)&DAT_00001036);
    *(HACCEL *)&self->field_0x80 = pHVar4;
    if (pHVar4 == (HACCEL)0x0) {
      lVar5 = -0x7fffbffb;
      goto LAB_1006539d;
    }
  }
  if (*(int *)(self->pad_0x0 + 4) != 0) {
    *(int *)&self->field_0x160 = *(int *)(self->pad_0x0 + 4);
    pBVar3 = *(ButtonListFactory **)(self->pad_0x88 + 0xc);
    puVar1 = &pBVar3->field_0xd40;
    if (*(int *)puVar1 == 0) {
      ButtonListFactory_CreateButtonList
                (pBVar3,(ButtonList **)puVar1,(_func_void_ButtonList_ptr *)pBVar3);
    }
    this_01 = *(ButtonList **)puVar1;
    ButtonList_LayoutButtons(this_01);
    ButtonList_ShowAllButtons(this_01,extraout_CL);
    *(ButtonList **)((int)&self->field_0x78 + 4) = this_01;
    UpdateButtonsFromZoomable(self);
    lVar5 = FUN_10065400();
    return lVar5;
  }
  lVar5 = -0x7fffbffd;
LAB_1006539d:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar5);
}

// ==========================================================================
// NavigationBar::EnsureGraphicalObjects
// Address: 10065589   Size: 162 bytes
// Mangled: ?EnsureGraphicalObjects@NavigationBar@@AAEXXZ
// ==========================================================================
/* private: void __thiscall NavigationBar_EnsureGraphicalObjects(void) */

void __thiscall NavigationBar_EnsureGraphicalObjects(NavigationBar *self)

{
  HINSTANCE__ *pHVar1;
  Ptr_Gdiplus_Bitmap *extraout_EDX;
  Ptr_Gdiplus_Bitmap *extraout_EDX_00;
  Ptr_Gdiplus_Bitmap *extraout_EDX_01;
  Ptr_Gdiplus_Bitmap *extraout_EDX_02;
  Ptr_Gdiplus_Bitmap *extraout_EDX_03;
  Ptr_Gdiplus_Bitmap *pPVar2;
  
  pPVar2 = (Ptr_Gdiplus_Bitmap *)((int)&self->field_0xa8 + 4);
  pHVar1 = (HINSTANCE__ *)
           UIBase_ThemedImageResource_GetId((ThemedImageResource *)&self->field_0xc0);
  EnsureBitmapAndBrush(pHVar1,extraout_EDX,pPVar2);
  pPVar2 = (Ptr_Gdiplus_Bitmap *)&self->field_0xb0;
  pHVar1 = (HINSTANCE__ *)
           UIBase_ThemedImageResource_GetId((ThemedImageResource *)&self->field_0xd0);
  EnsureBitmapAndBrush(pHVar1,extraout_EDX_00,pPVar2);
  pPVar2 = (Ptr_Gdiplus_Bitmap *)((int)&self->field_0xb0 + 4);
  pHVar1 = (HINSTANCE__ *)
           UIBase_ThemedImageResource_GetId((ThemedImageResource *)&self->field_0xe0);
  EnsureBitmapAndBrush(pHVar1,extraout_EDX_01,pPVar2);
  pPVar2 = (Ptr_Gdiplus_Bitmap *)&self->field_0xb8;
  pHVar1 = (HINSTANCE__ *)
           UIBase_ThemedImageResource_GetId((ThemedImageResource *)&self->field_0xf0);
  EnsureBitmapAndBrush(pHVar1,extraout_EDX_02,pPVar2);
  pPVar2 = (Ptr_Gdiplus_Bitmap *)((int)&self->field_0xb8 + 4);
  pHVar1 = (HINSTANCE__ *)
           UIBase_ThemedImageResource_GetId((ThemedImageResource *)&self->field_0x100);
  EnsureBitmapAndBrush(pHVar1,extraout_EDX_03,pPVar2);
  return;
}

// ==========================================================================
// NavigationBar::PaintBackground
// Address: 10065631   Size: 413 bytes
// Mangled: ?PaintBackground@NavigationBar@@AAEXAAVGraphics@Gdiplus@@ABVRectF@3@@Z
// ==========================================================================
/* private: void __thiscall NavigationBar_PaintBackground(class Gdiplus::Graphics &,class
   Gdiplus::RectF const &) */

void __thiscall NavigationBar_PaintBackground(NavigationBar *self,Graphics *param_1,RectF *param_2)

{
  int iVar1;
  NavigationBar *pNVar2;
  HWND pHVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  NavigationBar *this_00;
  NavigationBar *this_01;
  NavigationBar *this_02;
  uint uVar9;
  
  EnsureGraphicalObjects(self);
  pNVar2 = self;
  if (&self->field_0x58 == (undefined8 *)0x0) {
    pNVar2 = (NavigationBar *)0x0;
  }
  pHVar3 = GetParent(*(HWND *)(pNVar2->pad_0x0 + 4));
  UIControls__TransparentBackControlBase_NavigationBar_PaintBackground
            ((TransparentBackControlBase_NavigationBar *)&self->field_0x58,pHVar3,param_1);
  uVar4 = GetDpiOffset();
  pNVar2 = (NavigationBar *)Gdiplus_Image_GetWidth(*(Image **)&self->field_0x98);
  uVar5 = Gdiplus_Image_GetWidth(*(Image **)((int)&self->field_0x98 + 4));
  iVar1 = *(int *)(&DAT_10006980 + uVar4 * 4);
  uVar6 = Gdiplus_Image_GetWidth(*(Image **)((int)&self->field_0xa0 + 4));
  uVar9 = *(int *)(&DAT_10006980 + uVar4 * 4) / 2 - (uVar6 >> 1);
  uVar6 = Gdiplus_Image_GetWidth(*(Image **)((int)&self->field_0xa0 + 4));
  uVar7 = Gdiplus_Image_GetHeight(*(Image **)&self->field_0x98);
  uVar8 = Gdiplus_Image_GetWidth(*(Image **)&self->field_0x98);
  DrawBackgroundBitmap
            (this_00,param_1,*(TextureBrush **)((int)&self->field_0xa8 + 4),0,
             *(uint *)(&DAT_10006a50 + uVar4 * 4),uVar8,uVar7);
  uVar7 = Gdiplus_Image_GetHeight(*(Image **)&self->field_0xa0);
  DrawBackgroundBitmap
            (pNVar2,param_1,*(TextureBrush **)((int)&self->field_0xb0 + 4),(uint)pNVar2,
             *(uint *)(&DAT_10006a50 + uVar4 * 4),uVar9 - (int)pNVar2,uVar7);
  uVar7 = Gdiplus_Image_GetHeight(*(Image **)((int)&self->field_0xa0 + 4));
  DrawBackgroundBitmap
            (this_01,param_1,*(TextureBrush **)&self->field_0xb8,uVar9,
             *(uint *)(&DAT_10006a58 + uVar4 * 4),uVar6,uVar7);
  uVar7 = Gdiplus_Image_GetHeight(*(Image **)&self->field_0xa0);
  pNVar2 = (NavigationBar *)(uVar6 + uVar9);
  DrawBackgroundBitmap
            (pNVar2,param_1,*(TextureBrush **)((int)&self->field_0xb0 + 4),(uint)pNVar2,
             *(uint *)(&DAT_10006a50 + uVar4 * 4),(iVar1 - uVar5) - (int)pNVar2,uVar7);
  uVar6 = Gdiplus_Image_GetHeight(*(Image **)((int)&self->field_0x98 + 4));
  uVar7 = Gdiplus_Image_GetWidth(*(Image **)((int)&self->field_0x98 + 4));
  DrawBackgroundBitmap
            (this_02,param_1,*(TextureBrush **)&self->field_0xb0,iVar1 - uVar5,
             *(uint *)(&DAT_10006a50 + uVar4 * 4),uVar7,uVar6);
  DrawDivider(self,param_1);
  return;
}

// ==========================================================================
// NavigationBar::DrawBackgroundBitmap
// Address: 100657d4   Size: 157 bytes
// Mangled: ?DrawBackgroundBitmap@NavigationBar@@AAEXAAVGraphics@Gdiplus@@AAVTextureBrush@3@IIII@Z
// ==========================================================================
/* private: void __thiscall NavigationBar_DrawBackgroundBitmap(class Gdiplus::Graphics &,class
   Gdiplus::TextureBrush &,unsigned int,unsigned int,unsigned int,unsigned int) */

void __thiscall
NavigationBar_DrawBackgroundBitmap
          (NavigationBar *self,Graphics *param_1,TextureBrush *param_2,uint param_3,uint param_4,
          uint param_5,uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  GdipCreateMatrix(&local_8);
  uVar1 = local_8;
  GdipTranslateMatrix(local_8,(float)((double)(int)param_3 +
                                     *(double *)
                                      (&__xmm_41f00000000000000000000000000000 +
                                      ((int)param_3 >> 0x1f) * -8)),
                      (float)((double)(int)param_4 +
                             *(double *)
                              (&__xmm_41f00000000000000000000000000000 + ((int)param_4 >> 0x1f) * -8
                              )),0);
  iVar2 = GdipSetTextureTransform(*(undefined4 *)(param_2 + 4),uVar1);
  if (iVar2 != 0) {
    *(int *)(param_2 + 8) = iVar2;
  }
  Gdiplus_Graphics_FillRectangle(param_1,(Brush *)param_2,param_3,param_4,param_5,param_6);
  GdipDeleteMatrix(uVar1);
  return;
}

// ==========================================================================
// NavigationBar::DrawDivider
// Address: 10065877   Size: 322 bytes
// Mangled: ?DrawDivider@NavigationBar@@AAEXAAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* private: void __thiscall NavigationBar_DrawDivider(class Gdiplus::Graphics &) */

void __thiscall NavigationBar_DrawDivider(NavigationBar *self,Graphics *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  
  uVar6 = GetDpiOffset();
  uVar7 = Gdiplus_Image_GetHeight(*(Image **)&self->field_0xa8);
  dVar3 = *(double *)(&__xmm_41f00000000000000000000000000000 + ((int)uVar7 >> 0x1f) * -8);
  uVar8 = Gdiplus_Image_GetWidth(*(Image **)&self->field_0xa8);
  dVar4 = *(double *)(&__xmm_41f00000000000000000000000000000 + ((int)uVar8 >> 0x1f) * -8);
  uVar1 = *(undefined4 *)(&DAT_10006a48 + uVar6 * 4);
  uVar2 = *(undefined4 *)(&DAT_10006a40 + uVar6 * 4);
  uVar6 = Gdiplus_Image_GetHeight(*(Image **)&self->field_0xa8);
  dVar5 = *(double *)(&__xmm_41f00000000000000000000000000000 + ((int)uVar6 >> 0x1f) * -8);
  uVar9 = Gdiplus_Image_GetWidth(*(Image **)&self->field_0xa8);
  if (*(int *)&self->field_0xa8 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(*(int *)&self->field_0xa8 + 4);
  }
  iVar11 = GdipDrawImageRectRect
                     (*(undefined4 *)param_1,uVar10,uVar1,uVar2,(float)((double)(int)uVar8 + dVar4),
                      (float)((double)(int)uVar7 + dVar3),0,0,
                      (float)((double)(int)uVar9 +
                             *(double *)
                              (&__xmm_41f00000000000000000000000000000 + ((int)uVar9 >> 0x1f) * -8))
                      ,(float)((double)(int)uVar6 + dVar5),2,0,0,0);
  if (iVar11 != 0) {
    *(int *)(param_1 + 4) = iVar11;
  }
  return;
}

// ==========================================================================
// NavigationBar::OnSize
// Address: 100659bf   Size: 93 bytes
// Mangled: ?OnSize@NavigationBar@@AAEXIVCSize@@@Z
// ==========================================================================
/* private: void __thiscall NavigationBar_OnSize(unsigned int,class CSize) */

void __thiscall NavigationBar_OnSize(NavigationBar *self)

{
  ButtonList *this_00;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100817d4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (((*(int *)&self->field_0x70 != 0) && (*(int *)&self->field_0x80 != 0)) &&
     (this_00 = *(ButtonList **)((int)&self->field_0x78 + 4), this_00 != (ButtonList *)0x0)) {
    ButtonList_LayoutButtons(this_00);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// NavigationBar::UpdateZoomBarFromZoomable
// Address: 10065a36   Size: 305 bytes
// Mangled: ?UpdateZoomBarFromZoomable@NavigationBar@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall NavigationBar_UpdateZoomBarFromZoomable(bool) */

void __thiscall NavigationBar_UpdateZoomBarFromZoomable(NavigationBar *self,bool param_1)

{
  code *pcVar1;
  BOOL BVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  if ((*(int *)((int)&self->field_0x70 + 4) == 0) ||
     (BVar2 = IsWindow(*(HWND *)((int)&self->field_0x110 + 4)), BVar2 == 0)) {
    return;
  }
  if ((param_1) && (BVar2 = IsWindowVisible(*(HWND *)((int)&self->field_0x110 + 4)), BVar2 == 0)) {
    return;
  }
  piVar7 = *(int **)((int)&self->field_0x70 + 4);
  pcVar1 = *(code **)(*piVar7 + 0x2c);
  pfVar6 = &local_10;
  __empty_global_delete();
  lVar3 = (*pcVar1)(piVar7,pfVar6);
  if (-1 < lVar3) {
    piVar4 = *(int **)((int)&self->field_0x70 + 4);
    pcVar1 = *(code **)(*piVar4 + 0x28);
    pfVar6 = &local_14;
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,pfVar6);
    if (-1 < lVar3) {
      piVar5 = *(int **)((int)&self->field_0x70 + 4);
      pcVar1 = *(code **)(*piVar5 + 0x38);
      piVar4 = &local_c;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar5,piVar4);
      if (-1 < lVar3) {
        *(uint *)&self->field_0x170 = (uint)(local_c != 0);
        SendMessageW(*(HWND *)((int)&self->field_0x110 + 4),0x406,1,
                     (int)local_10 << 0x10 | (int)local_14 & 0xffffU);
        piVar4 = *(int **)((int)&self->field_0x70 + 4);
        pcVar1 = *(code **)(*piVar4 + 0x24);
        pfVar6 = &local_8;
        __empty_global_delete();
        lVar3 = (*pcVar1)(piVar4,pfVar6);
        if (-1 < lVar3) {
          if (local_8 != 0.0) {
            RecordZoomPercentageForSqm(self,(float)(intptr_t)piVar7);
          }
          SendMessageW(*(HWND *)((int)&self->field_0x110 + 4),0x405,1,(int)local_8);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar3);
}

// ==========================================================================
// NavigationBar::UpdateButtonsFromZoomable
// Address: 10065b6d   Size: 292 bytes
// Mangled: ?UpdateButtonsFromZoomable@NavigationBar@@AAEXXZ
// ==========================================================================
/* private: void __thiscall NavigationBar_UpdateButtonsFromZoomable(void) */

void __thiscall NavigationBar_UpdateButtonsFromZoomable(NavigationBar *self)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  float *pfVar7;
  float local_10;
  int local_c;
  char local_6;
  char local_5;
  
  piVar5 = *(int **)((int)&self->field_0x70 + 4);
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*(int *)((int)&self->field_0x78 + 4) == 0) {
    return;
  }
  pcVar1 = *(code **)(*piVar5 + 0x14);
  pcVar6 = &local_6;
  __empty_global_delete();
  lVar4 = (*pcVar1)(piVar5,pcVar6);
  if (-1 < lVar4) {
    piVar5 = *(int **)((int)&self->field_0x70 + 4);
    pcVar1 = *(code **)(*piVar5 + 0x30);
    pcVar6 = &local_5;
    __empty_global_delete();
    lVar4 = (*pcVar1)(piVar5,pcVar6);
    if (-1 < lVar4) {
      bVar3 = ButtonList_DoesButtonExist(*(ButtonList **)((int)&self->field_0x78 + 4),7);
      if (bVar3) {
        ButtonList_EnableButton(*(ButtonList **)((int)&self->field_0x78 + 4),7,local_6 != '\0');
      }
      bVar3 = ButtonList_DoesButtonExist
                        (*(ButtonList **)((int)&self->field_0x78 + 4),
                         *(TypeOfButton *)&self->field_0x78);
      if (bVar3) {
        piVar5 = *(int **)((int)&self->field_0x70 + 4);
        local_c = *(int *)&self->field_0x78;
        pcVar1 = *(code **)(*piVar5 + 0x24);
        pfVar7 = &local_10;
        __empty_global_delete();
        lVar4 = (*pcVar1)(piVar5,pfVar7);
        iVar2 = local_c;
        if (lVar4 < 0) goto LAB_10065ba7;
        if ((local_10 <= 99.99) || (100.01 <= local_10)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        if ((local_5 == '\0') || ((local_c == 8 && (!bVar3)))) {
          GhidraSub(&(local_c), 0, 1) = true;
        }
        else {
          GhidraSub(&(local_c), 0, 1) = false;
        }
        ButtonList_EnableButton
                  (*(ButtonList **)((int)&self->field_0x78 + 4),*(TypeOfButton *)&self->field_0x78,
                   (bool)(undefined1)local_c);
        if (iVar2 == 8) {
          if ((local_5 == '\0') || (GhidraSub(&(local_c), 0, 1) = false, bVar3)) {
            GhidraSub(&(local_c), 0, 1) = true;
          }
          SetFitViewOrActualSizeButton(self,(bool)(undefined1)local_c);
        }
      }
      return;
    }
  }
LAB_10065ba7:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar4);
}

// ==========================================================================
// NavigationBar::SetFitViewOrActualSizeButton
// Address: 10065c97   Size: 239 bytes
// Mangled: ?SetFitViewOrActualSizeButton@NavigationBar@@AAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall NavigationBar_SetFitViewOrActualSizeButton(bool) */

void __thiscall NavigationBar_SetFitViewOrActualSizeButton(NavigationBar *self,bool param_1)

{
  bool bVar1;
  ButtonExTransparentBack_NavBarBitMapOnlyButton *this_00;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int dwNewLong;
  uint uVar5;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10065ca3;
  bVar1 = ButtonList_DoesButtonExist
                    (*(ButtonList **)((int)&self->field_0x78 + 4),*(TypeOfButton *)&self->field_0x78
                    );
  if ((bVar1) && (*(int *)&self->field_0x78 == 8)) {
    this_00 = ButtonFactory_GetButton
                        (*(ButtonFactory **)(*(int *)((int)&self->field_0x78 + 4) + 4),8);
    dwNewLong = 0xa430;
    if (param_1) {
      dwNewLong = 0xa41a;
    }
    iVar2 = GetDlgCtrlID(*(HWND *)(this_00->pad_0x0 + 4));
    if (dwNewLong != iVar2) {
      uVar5 = 0x1054;
      if (param_1) {
        uVar5 = 0x101d;
      }
      Base_String_String((String *)local_14);
      local_8 = 0;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)local_14,uVar5);
      UIControls_ButtonEx_SetToolTip((ButtonEx *)this_00,local_14[0]);
      uVar5 = GetDpiOffset();
      if (param_1) {
        uVar4 = *(uint *)(&DAT_10006a38 + uVar5 * 4);
        uVar3 = *(uint *)(&DAT_10006a30 + uVar5 * 4);
        uVar5 = *(uint *)(&DAT_10006a28 + uVar5 * 4);
      }
      else {
        uVar4 = *(uint *)(&DAT_10006a20 + uVar5 * 4);
        uVar3 = *(uint *)(&DAT_10006a18 + uVar5 * 4);
        uVar5 = *(uint *)(&DAT_10006a10 + uVar5 * 4);
      }
      UIControls_ButtonEx_SetImage
                ((ButtonEx *)this_00,uVar4,uVar3,uVar5,
                 *(EImagePlacement *)(this_00->pad_0x58 + 0x18),*(int *)(this_00->pad_0x58 + 0x28));
      SetWindowLongW(*(HWND *)(this_00->pad_0x0 + 4),-0xc,dwNewLong);
      ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
    }
  }
  return;
}

// ==========================================================================
// NavigationBar::OnVScroll
// Address: 10065d8c   Size: 247 bytes
// Mangled: ?OnVScroll@NavigationBar@@AAEXHFPAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall NavigationBar_OnVScroll(int,short,struct HWND__ *) */

void __thiscall
NavigationBar_OnVScroll(NavigationBar *self,int param_1,short param_2,HWND__ *param_3)

{
  code *pcVar1;
  long lVar2;
  LRESULT LVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100817f7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((param_3 == *(HWND__ **)((int)&self->field_0x110 + 4)) &&
     (piVar5 = *(int **)((int)&self->field_0x70 + 4), piVar5 != (int *)0x0)) {
    if ((param_1 == 5) || (param_1 == 4)) {
      uVar6 = 1;
      fVar4 = (float)(int)param_2;
      pcVar1 = *(code **)(*piVar5 + 0x20);
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar5,fVar4,uVar6);
      if (lVar2 < 0) goto LAB_10065e15;
    }
    if ((((param_1 == 8) || (param_1 == 1)) || (param_1 == 0)) || ((param_1 == 3 || (param_1 == 2)))
       ) {
      LVar3 = SendMessageW(*(HWND *)((int)&self->field_0x110 + 4),0x400,0,0);
      piVar5 = *(int **)((int)&self->field_0x70 + 4);
      uVar6 = 0;
      fVar4 = (float)LVar3;
      pcVar1 = *(code **)(*piVar5 + 0x20);
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar5,fVar4,uVar6);
      if (lVar2 < 0) {
LAB_10065e15:
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// NavigationBar::OnNavBarMouseCommand
// Address: 10065e9d   Size: 92 bytes
// Mangled: ?OnNavBarMouseCommand@NavigationBar@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall NavigationBar_OnNavBarMouseCommand(unsigned int,unsigned int,long,int
   &) */

long __thiscall
NavigationBar_OnNavBarMouseCommand
          (NavigationBar *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008181a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((short)(param_2 >> 0x10) == -0x5bea) {
    ShowZoomSlider(self,true);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// NavigationBar::HandleButtonCommand
// Address: 10065f13   Size: 133 bytes
// Mangled: ?HandleButtonCommand@NavigationBar@@AAEJW4TypeOfButton@@W4ModularWindowCommand@@@Z
// ==========================================================================
/* private: long __thiscall NavigationBar_HandleButtonCommand(enum TypeOfButton,enum
   ModularWindowCommand) */

long __thiscall
NavigationBar_HandleButtonCommand
          (NavigationBar *self,TypeOfButton param_1,ModularWindowCommand param_2)

{
  code *pcVar1;
  ButtonExTransparentBack_NavBarBitMapOnlyButton *pBVar2;
  BOOL BVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008183d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  pBVar2 = ButtonFactory_GetButton
                     (*(ButtonFactory **)(*(int *)((int)&self->field_0x78 + 4) + 4),param_1);
  BVar3 = IsWindowEnabled(*(HWND *)(pBVar2->pad_0x0 + 4));
  if (BVar3 != 0) {
    piVar5 = *(int **)&self->field_0x70;
    uVar6 = 0;
    pcVar1 = *(code **)(*piVar5 + 0x30);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,param_2,uVar6);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// NavigationBar::HandleAcceleratorCommand
// Address: 10065fb2   Size: 96 bytes
// Mangled: ?HandleAcceleratorCommand@NavigationBar@@AAEJW4AcceleratorCommand@1@@Z
// ==========================================================================
/* private: long __thiscall NavigationBar_HandleAcceleratorCommand(enum
   NavigationBar::AcceleratorCommand) */

long __thiscall
NavigationBar_HandleAcceleratorCommand(NavigationBar *self,AcceleratorCommand param_1)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (self->pad_0x178[param_1 + 0x48] != '\0') {
    piVar3 = *(int **)&self->field_0x70;
    uVar5 = 0;
    uVar4 = (&DAT_10006990)[param_1];
    pcVar1 = *(code **)(*piVar3 + 0x30);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar4,uVar5,uVar2);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// NavigationBar::OnZoom
// Address: 1006601d   Size: 76 bytes
// Mangled: ?OnZoom@NavigationBar@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall NavigationBar_OnZoom(unsigned short,unsigned short,struct HWND__ *,int
   &) */

long __thiscall
NavigationBar_OnZoom
          (NavigationBar *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081860;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ShowZoomSlider(self,false);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// NavigationBar::OnSysColorChange
// Address: 100660cb   Size: 191 bytes
// Mangled: ?OnSysColorChange@NavigationBar@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall NavigationBar_OnSysColorChange(unsigned int,unsigned int,long,int &) */

long __thiscall
NavigationBar_OnSysColorChange
          (NavigationBar *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081883;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  UpdateBitmapAndBrush
            ((ThemedImageResource *)&self->field_0xc0,(Ptr_Gdiplus_Bitmap *)&self->field_0x98,
             (Ptr_Gdiplus_Bitmap *)((int)&self->field_0xa8 + 4));
  UpdateBitmapAndBrush
            ((ThemedImageResource *)&self->field_0xd0,
             (Ptr_Gdiplus_Bitmap *)((int)&self->field_0x98 + 4),
             (Ptr_Gdiplus_Bitmap *)&self->field_0xb0);
  UpdateBitmapAndBrush
            ((ThemedImageResource *)&self->field_0xe0,(Ptr_Gdiplus_Bitmap *)&self->field_0xa0,
             (Ptr_Gdiplus_Bitmap *)((int)&self->field_0xb0 + 4));
  UpdateBitmapAndBrush
            ((ThemedImageResource *)&self->field_0xf0,
             (Ptr_Gdiplus_Bitmap *)((int)&self->field_0xa0 + 4),
             (Ptr_Gdiplus_Bitmap *)&self->field_0xb8);
  UpdateBitmapAndBrush
            ((ThemedImageResource *)&self->field_0x100,(Ptr_Gdiplus_Bitmap *)&self->field_0xa8,
             (Ptr_Gdiplus_Bitmap *)((int)&self->field_0xb8 + 4));
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// NavigationBar::RecordZoomPercentageForSqm
// Address: 100661a4   Size: 228 bytes
// Mangled: ?RecordZoomPercentageForSqm@NavigationBar@@AAEXM@Z
// ==========================================================================
/* private: void __thiscall NavigationBar_RecordZoomPercentageForSqm(float) */

void __thiscall NavigationBar_RecordZoomPercentageForSqm(NavigationBar *self,float param_1)

{
  ulong uVar1;
  DWORD DVar2;
  CNode *pCVar3;
  ulong *puVar4;
  undefined2 in_FPUControlWord;
  float in_XMM1_Da;
  uint local_24;
  uint local_20;
  CNode *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007db81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = CONCAT22(GhidraSub(&(local_18), 2, 2),in_FPUControlWord) & 0xfffff7ff | 0x43f;
  local_14 = (int)ROUND(in_XMM1_Da);
  DVar2 = GetTickCount();
  local_18 = *(uint *)&self->field_0x188;
  if ((local_18 != 0) && (uVar1 = *(ulong *)((int)&self->field_0x188 + 4), uVar1 != 0)) {
    pCVar3 = ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__GetNode((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)&self->field_0x190,uVar1,&local_24,&local_20,&local_1c);
    if (pCVar3 == (CNode *)0x0) {
      puVar4 = ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__operator_index((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                             *)&self->field_0x190,*(ulong *)((int)&self->field_0x188 + 4));
      *puVar4 = DVar2 - local_18;
    }
    else {
      *(DWORD *)(pCVar3 + 4) = *(int *)(pCVar3 + 4) + (DVar2 - local_18);
    }
  }
  *(DWORD *)&self->field_0x188 = DVar2;
  *(int *)((int)&self->field_0x188 + 4) = local_14;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// NavigationBar::ReportZoomDataToSqm
// Address: 10066293   Size: 124 bytes
// Mangled: ?ReportZoomDataToSqm@NavigationBar@@AAEXXZ
// ==========================================================================
/* private: void __thiscall NavigationBar_ReportZoomDataToSqm(void) */

void __thiscall NavigationBar_ReportZoomDataToSqm(NavigationBar *self)

{
  undefined8 *this_00;
  ulong *puVar1;
  uint uVar2;
  int *piVar3;
  ulong *puVar4;
  ulong *puVar5;
  
  this_00 = &self->field_0x190;
  if ((*(int *)((int)&self->field_0x190 + 4) != 0) && (uVar2 = 0, *(int *)&self->field_0x198 != 0))
  {
    piVar3 = *(int **)this_00;
    do {
      puVar5 = (ulong *)*piVar3;
      if ((ulong *)*piVar3 != (ulong *)0x0) goto LAB_100662c0;
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < *(uint *)&self->field_0x198);
  }
LAB_100662f7:
  ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)this_00);
  *(undefined4 *)&self->field_0x188 = 0;
  *(undefined4 *)((int)&self->field_0x188 + 4) = 0;
  return;
LAB_100662c0:
  do {
    Sqm__AddToStream(0x651,*puVar5,puVar5[1]);
    puVar1 = (ulong *)puVar5[2];
    puVar4 = puVar1;
    if (puVar1 == (ulong *)0x0) {
      uVar2 = puVar5[3] % *(uint *)&self->field_0x198;
      do {
        uVar2 = uVar2 + 1;
        puVar4 = puVar1;
        if (*(uint *)&self->field_0x198 <= uVar2) break;
        puVar4 = *(ulong **)(*(int *)this_00 + uVar2 * 4);
      } while (puVar4 == (ulong *)0x0);
    }
    puVar5 = puVar4;
  } while (puVar4 != (ulong *)0x0);
  goto LAB_100662f7;
}

// ==========================================================================
// NavigationBar::ReportRotateDataToSqm
// Address: 10066315   Size: 80 bytes
// Mangled: ?ReportRotateDataToSqm@NavigationBar@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall NavigationBar_ReportRotateDataToSqm(unsigned long) */

void __thiscall NavigationBar_ReportRotateDataToSqm(NavigationBar *self,ulong param_1)

{
  int iVar1;
  
  Sqm__AddToStream(0x64e,param_1);
  iVar1 = 0x5a;
  if ((param_1 == 3) || (param_1 == 1)) {
    iVar1 = -0x5a;
  }
  if ((*(int *)&self->field_0x180 != 0) && (*(int *)&self->field_0x180 != iVar1)) {
    Sqm__Increment(0x650,1);
  }
  *(int *)&self->field_0x180 = iVar1;
  return;
}

// ==========================================================================
// NavigationBar::ShowZoomSlider
// Address: 1006636b   Size: 253 bytes
// Mangled: ?ShowZoomSlider@NavigationBar@@AAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall NavigationBar_ShowZoomSlider(bool) */

void __thiscall NavigationBar_ShowZoomSlider(NavigationBar *self,bool param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  ButtonExTransparentBack_NavBarBitMapOnlyButton *pBVar3;
  tagPOINT local_30;
  LPCWSTR local_28;
  tagRECT local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x10066377;
  UIControls_PopupSlider_EnsureCreation((PopupSlider *)&self->field_0x110);
  UpdateZoomBarFromZoomable(self,false);
  if (param_1) {
    DVar1 = GetMessagePos();
    local_30.x = (LONG)(short)DVar1;
    local_30.y = (LONG)(short)(DVar1 >> 0x10);
  }
  else {
    pBVar3 = ButtonFactory_GetButton
                       (*(ButtonFactory **)(*(int *)((int)&self->field_0x78 + 4) + 4),7);
    GetWindowRect(*(HWND *)(pBVar3->pad_0x0 + 4),&local_24);
    local_30.x = (local_24.left + local_24.right) / 2;
    local_30.y = (local_24.bottom + local_24.top) / 2;
  }
  Base_String_String((String *)&local_28);
  local_8 = 0;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_28,0xfb4);
  local_8 = 1;
  if (local_28 == (LPCWSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  BVar2 = IsWindow(*(HWND *)((int)&self->field_0x158 + 4));
  if (BVar2 != 0) {
    SetWindowTextW(*(HWND *)((int)&self->field_0x158 + 4),local_28);
  }
  Base_String_operator((String *)((int)&self->field_0x168 + 4),(ushort *)local_28);
  local_8 = 0xffffffff;
  ATL_CStringData_Release((CStringData *)(local_28 + -8));
  pBVar3 = ButtonFactory_GetButton(*(ButtonFactory **)(*(int *)((int)&self->field_0x78 + 4) + 4),7)
  ;
  UIControls_PopupSlider_ShowAtPoint
            ((PopupSlider *)&self->field_0x110,&local_30,*(HWND__ **)(pBVar3->pad_0x0 + 4));
  return;
}


