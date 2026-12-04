// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowModeControl
#include "../types.h"

// ==========================================================================
// SlideshowModeControl__dtor_SlideshowModeControl
// Address: 180038c0c   Size: 95 bytes
// Mangled: ??1SlideshowModeControl@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SlideshowModeControl__dtor_SlideshowModeControl(void) __ptr64 */

void __thiscall SlideshowModeControl__dtor_SlideshowModeControl(SlideshowModeControl *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xb0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x98);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x90);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x88);
  ModeControlCommon__dtor_ModeControlCommon((ModeControlCommon *)&self->field_0x18);
  return;
}

// ==========================================================================
// SlideshowModeControl__DisableFrameController
// Address: 180052fc0   Size: 155 bytes
// Mangled: ?DisableFrameController@SlideshowModeControl@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowModeControl__DisableFrameController(bool) __ptr64 */

void __thiscall
SlideshowModeControl__DisableFrameController(SlideshowModeControl *self,bool param_1)

{
  IEaselSlideshowFrame *pIVar1;
  int iVar2;
  IEaselSlideshowFrame *local_res18 [2];
  
  local_res18[0] = (IEaselSlideshowFrame *)0x0;
  GetSlideshowFrame(self,local_res18);
  pIVar1 = local_res18[0];
  if (param_1) {
    iVar2 = (**(code **)(*(longlong *)local_res18[0] + 0x30))();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)pIVar1 + 0x38))(pIVar1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
  }
  else {
    iVar2 = (**(code **)(*(longlong *)local_res18[0] + 0x28))(local_res18[0]);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)pIVar1 + 0x40))(pIVar1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res18);
  return;
}

// ==========================================================================
// SlideshowModeControl__DisableHostWindow
// Address: 18005307c   Size: 109 bytes
// Mangled: ?DisableHostWindow@SlideshowModeControl@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowModeControl__DisableHostWindow(bool) __ptr64 */

void __thiscall SlideshowModeControl__DisableHostWindow(SlideshowModeControl *self,bool param_1)

{
  longlong *plVar1;
  int iVar2;
  int local_res8 [2];
  
  plVar1 = (longlong *)self->field_0xb0;
  if (plVar1 != (longlong *)0x0) {
    local_res8[0] = 0;
    iVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,local_res8);
    if (((-1 < iVar2) && (local_res8[0] == 0)) &&
       ((bool)*(char *)((longlong)&self->field_0xc0 + 4) != param_1)) {
      (**(code **)(*(longlong *)self->field_0xb0 + 0x20))();
      *(bool *)((longlong)&self->field_0xc0 + 4) = param_1;
    }
  }
  return;
}

// ==========================================================================
// SlideshowModeControl__DoCommand
// Address: 1800530f0   Size: 589 bytes
// Mangled: ?DoCommand@SlideshowModeControl@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__DoCommand(enum ModularWindowCommand,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
SlideshowModeControl__DoCommand
          (SlideshowModeControl *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  long lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *this_00;
  undefined8 uVar5;
  bool bVar6;
  IEaselSlideshowFrame *local_res8;
  
  if (*(char *)&self->field_0x30 == '\0') {
    return -0x7fffbffb;
  }
  this_00 = &self->field_0x18;
  lVar1 = ModeControlCommon__DoCommand((ModeControlCommon *)this_00,param_1,param_2);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  if (lVar1 != 0x40301) {
    return lVar1;
  }
  if (0x24 < (int)param_1) {
    if (param_1 == 0x25) {
      uVar5 = 2;
      goto LAB_180053316;
    }
    if (param_1 != 0x26) {
      if (param_1 == 0x28) {
        local_res8 = (IEaselSlideshowFrame *)0x0;
        GetSlideshowFrame(self,&local_res8);
        lVar1 = (**(code **)(*(longlong *)local_res8 + 0x50))();
      }
      else if (param_1 == 0x29) {
        local_res8 = (IEaselSlideshowFrame *)0x0;
        GetSlideshowFrame(self,&local_res8);
        lVar1 = (**(code **)(*(longlong *)local_res8 + 0x58))();
      }
      else if (param_1 == 0x2a) {
        local_res8 = (IEaselSlideshowFrame *)0x0;
        GetSlideshowFrame(self,&local_res8);
        lVar1 = (**(code **)(*(longlong *)local_res8 + 0x60))();
      }
      else {
        if (param_1 != 0x2b) {
          return 0x40301;
        }
        local_res8 = (IEaselSlideshowFrame *)0x0;
        GetSlideshowFrame(self,&local_res8);
        lVar1 = (**(code **)(*(longlong *)local_res8 + 0x68))();
      }
LAB_1800531d3:
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
      return lVar1;
    }
    plVar4 = &self->field_0x10;
    bVar6 = *(char *)((longlong)&self->field_0xb8 + 1) == '\0';
LAB_180053208:
    pcVar2 = *(code **)(*plVar4 + 0x20);
LAB_1800531a3:
    lVar1 = (((code)pcVar2))(plVar4,bVar6);
    return lVar1;
  }
  if (param_1 == 0x24) {
    uVar5 = 1;
LAB_180053316:
    lVar1 = (**(code **)(self->field_0x10 + 0x28))(&self->field_0x10,uVar5);
    return lVar1;
  }
  if (param_1 == 0x1a) {
    this_00 = &self->field_0x8;
    lVar3 = *this_00;
  }
  else {
    if (param_1 == 0x1b) {
      plVar4 = &self->field_0x8;
      bVar6 = false;
      goto LAB_180053208;
    }
    if (param_1 != 0x1c) {
      if (param_1 != 0x1d) {
        if (param_1 == 0x1e) {
          local_res8 = (IEaselSlideshowFrame *)0x0;
          GetSlideshowFrame(self,&local_res8);
          lVar1 = (**(code **)(*(longlong *)local_res8 + 0x70))();
          goto LAB_1800531d3;
        }
        if (param_1 != 0x1f) {
          if (param_1 != 0x23) {
            return 0x40301;
          }
          uVar5 = 0;
          goto LAB_180053316;
        }
        plVar4 = &self->field_0x10;
        bVar6 = *(char *)&self->field_0xb8 == '\0';
        pcVar2 = *(code **)(*plVar4 + 0x18);
        goto LAB_1800531a3;
      }
      pcVar2 = *(code **)(*this_00 + 0x20);
      goto LAB_1800531ec;
    }
    lVar3 = *this_00;
  }
  pcVar2 = *(code **)(lVar3 + 0x18);
LAB_1800531ec:
  lVar1 = (((code)pcVar2))(this_00);
  return lVar1;
}

// ==========================================================================
// SlideshowModeControl__GetCurrentSelection
// Address: 180053350   Size: 22 bytes
// Mangled: ?GetCurrentSelection@SlideshowModeControl@@UEAAJPEAPEAUIDataObject@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowModeControl__GetCurrentSelection(struct IDataObject *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
SlideshowModeControl__GetCurrentSelection(SlideshowModeControl *self,IDataObject **param_1)

{
  if (*(char *)&self->field_0x30 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = (IDataObject *)0x0;
  return 1;
}

// ==========================================================================
// SlideshowModeControl__GetErrorString
// Address: 180053370   Size: 34 bytes
// Mangled: ?GetErrorString@SlideshowModeControl@@AEAAGJ@Z
// ==========================================================================
/* private: unsigned short __cdecl SlideshowModeControl__GetErrorString(long) __ptr64 */

ushort __thiscall SlideshowModeControl__GetErrorString(SlideshowModeControl *self,long param_1)

{
  if (param_1 == -0x7ffbf7f0) {
    return 0x2afb;
  }
  if (param_1 == -0x7ff8fff2) {
    return 0x2b03;
  }
  return 0x2afa;
}

// ==========================================================================
// SlideshowModeControl__GetSlideshowFrame
// Address: 18005339c   Size: 143 bytes
// Mangled: ?GetSlideshowFrame@SlideshowModeControl@@AEAAXPEAPEAVIEaselSlideshowFrame@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowModeControl__GetSlideshowFrame(class IEaselSlideshowFrame *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
SlideshowModeControl__GetSlideshowFrame(SlideshowModeControl *self,IEaselSlideshowFrame **param_1)

{
  longlong *plVar1;
  IEaselSlideshowFrame *pIVar2;
  int iVar3;
  IEaselSlideshowFrame *local_res8 [2];
  IUnknown *local_res18 [2];
  
  local_res18[0] = (IUnknown *)0x0;
  plVar1 = (longlong *)self->field_0x90;
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  iVar3 = (**(code **)(*plVar1 + 0x20))(plVar1,local_res18);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  ATL__CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e__CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e
            ((CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e
              *)local_res8,local_res18[0]);
  pIVar2 = local_res8[0];
  if (local_res8[0] == (IEaselSlideshowFrame *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  local_res8[0] = (IEaselSlideshowFrame *)0x0;
  *param_1 = pIVar2;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res18);
  return;
}

// ==========================================================================
// SlideshowModeControl__GetSpeed
// Address: 180053450   Size: 34 bytes
// Mangled: ?GetSpeed@SlideshowModeControl@@UEAAJPEAW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowModeControl__GetSpeed(enum EnumSlideshowSpeed * __ptr64)
   __ptr64 */

long __thiscall
SlideshowModeControl__GetSpeed(SlideshowModeControl *self,EnumSlideshowSpeed *param_1)

{
  if (param_1 == (EnumSlideshowSpeed *)0x0) {
    return -0x7fffbffd;
  }
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = *(EnumSlideshowSpeed *)((longlong)&self->field_0xa8 + 4);
  return 0;
}

// ==========================================================================
// SlideshowModeControl__InitSlideshowSettings
// Address: 18005347c   Size: 252 bytes
// Mangled: ?InitSlideshowSettings@SlideshowModeControl@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl SlideshowModeControl__InitSlideshowSettings(void) __ptr64 */

void __thiscall SlideshowModeControl__InitSlideshowSettings(SlideshowModeControl *self)

{
  long lVar1;
  int iVar2;
  ulong local_res10 [2];
  CRegKey local_28;
  
  iVar2 = 0;
  local_res10[0] = 0;
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar1 = ATL__CRegKey__Open(&local_28,(HKEY__ *)0xffffffff80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Slideshow",
                             0x2001f);
  if (lVar1 == 0) {
    lVar1 = ATL__CRegKey__QueryDWORDValue(&local_28,(ushort *)L"Shuffle",local_res10);
    if (lVar1 == 0) {
      *(bool *)&self->field_0xb8 = local_res10[0] != 0;
    }
    lVar1 = ATL__CRegKey__QueryDWORDValue(&local_28,(ushort *)L"Loop",local_res10);
    if (lVar1 == 0) {
      *(bool *)((longlong)&self->field_0xb8 + 1) = local_res10[0] != 0;
    }
    lVar1 = ATL__CRegKey__QueryDWORDValue(&local_28,(ushort *)L"Mute",local_res10);
    if (lVar1 == 0) {
      *(bool *)((longlong)&self->field_0xb8 + 2) = local_res10[0] != 0;
    }
    lVar1 = ATL__CRegKey__QueryDWORDValue(&local_28,(ushort *)L"Speed",local_res10);
    if (lVar1 == 0) {
      if (local_res10[0] != 0) {
        iVar2 = (local_res10[0] == 2) + 1;
      }
      *(int *)((longlong)&self->field_0xb8 + 4) = iVar2;
    }
  }
  ATL__CRegKey__Close(&local_28);
  return;
}

// ==========================================================================
// SlideshowModeControl__Initialize
// Address: 180053580   Size: 877 bytes
// Mangled: ?Initialize@SlideshowModeControl@@UEAAJPEAVIEaselHost@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__Initialize(class IEaselHost * __ptr64) __ptr64
    */

long __thiscall SlideshowModeControl__Initialize(SlideshowModeControl *self,IEaselHost *param_1)

{
  IDisplayControl *pIVar1;
  CComPtrBase__IProgressDialog aCVar2 [8];
  long lVar3;
  int iVar4;
  IUserInterfaceCommon *pIVar5;
  _GUID *p_Var6;
  IDisplayControl *local_res10;
  IDisplayControl *local_res18;
  IUserInterfaceCommon *local_res20;
  IUnknown *local_78;
  longlong local_70;
  CComPtrBase__IProgressDialog local_68 [8];
  _GUID local_60 [2];
  CRegKey local_40;
  
  GhidraArrFill((void *)&(local_40.pad_0x0), (undefined8)0x0, 8);
  local_40.field_0x8 = 0;
  local_40.field_0x10 = 0;
  lVar3 = ATL__CRegKey__Open(&local_40,(HKEY__ *)0xffffffff80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Slideshow",
                             0x2001f);
  if (lVar3 == 0) {
    ATL__CRegKey__RecurseDeleteKey(&local_40,(ushort *)L"LastRunSettings");
  }
  ATL__CRegKey__Close(&local_40);
  if (param_1 == (IEaselHost *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_68[0] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
  local_68[1] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
  local_68[2] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
  local_68[3] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
  local_68[4] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
  local_68[5] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
  local_68[6] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
  local_68[7] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
  iVar4 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,local_68);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_70 = 0;
  iVar4 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,&local_70);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  if (local_70 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_78 = (IUnknown *)0x0;
  local_res10 = (IDisplayControl *)0x0;
  iVar4 = ATL__CComModule__GetClassObject
                    ((CComModule *)param_1,(_GUID *)&CLSID_SlideshowUserInterface,
                     (_GUID *)&_GUID_00000001_0000_0000_c000_000000000046,&local_res10);
  if ((-1 < iVar4) &&
     (iVar4 = (**(code **)(*(longlong *)local_res10 + 0x18))
                        (local_res10,0,&_GUID_86990ff0_57f1_4b17_9bdf_35ecb633f1e0,&local_78),
     -1 < iVar4)) {
    iVar4 = 0;
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_res20 = (IUserInterfaceCommon *)0x0;
  if (local_78 != (IUnknown *)0x0) {
    (*local_78->lpVtbl->QueryInterface)
              (local_78,(IID *)&_GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62,&local_res20);
  }
  if (local_res20 == (IUserInterfaceCommon *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  iVar4 = (**(code **)(*(longlong *)local_res20 + 0x18))
                    (local_res20,local_68,
                     -(ulonglong)(self != (SlideshowModeControl *)0x0) &
                     (ulonglong)&self->field_0x18);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  if ((IUnknown *)self->field_0xa8 != local_78) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0xa8,local_78);
  }
  memcpy(&(aCVar2), &(local_68), sizeof(aCVar2));
  local_60[0].Data4[0] = GhidraCast<uchar>(local_68[0]);
  local_60[0].Data4[1] = GhidraCast<uchar>(local_68[1]);
  local_60[0].Data4[2] = GhidraCast<uchar>(local_68[2]);
  local_60[0].Data4[3] = GhidraCast<uchar>(local_68[3]);
  local_60[0].Data4[4] = GhidraCast<uchar>(local_68[4]);
  local_60[0].Data4[5] = GhidraCast<uchar>(local_68[5]);
  local_60[0].Data4[6] = GhidraCast<uchar>(local_68[6]);
  local_60[0].Data4[7] = GhidraCast<uchar>(local_68[7]);
  if (local_68 == (CComPtrBase__IProgressDialog  [8])0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  (**(code **)(*(longlong *)local_68 + 8))(local_68);
  if ((CComPtrBase__IProgressDialog  [8])self->field_0xb0 != aCVar2) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0xb0,(IUnknown *)aCVar2);
  }
  DisableHostWindow(self,true);
  local_60[0].Data1 = 0;
  local_60[0].Data2 = 0;
  local_60[0].Data3 = 0;
  p_Var6 = local_60;
  pIVar5 = local_res20;
  iVar4 = (**(code **)(*(longlong *)local_res20 + 0x20))();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_res18 = (IDisplayControl *)0x0;
  lVar3 = ATL__CComCreator__ATL_CComObject_SimpleSlideshowDisplay__CreateInstance
                    (pIVar5,p_Var6,&local_res18);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  iVar4 = (**(code **)(*(longlong *)local_res18 + 0x18))(local_res18,local_70,GhidraSub((void *)&(local_60[0]), 0, 8));
  pIVar1 = local_res18;
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_res10 = local_res18;
  if (local_res18 != (IDisplayControl *)0x0) {
    (**(code **)(*(longlong *)local_res18 + 8))(local_res18);
  }
  ModeControlCommon__Initialize
            ((ModeControlCommon *)&self->field_0x18,(IModularWindow *)aCVar2,pIVar1);
  lVar3 = InitializeInternal(self,local_res20,(ISlideshowDisplay *)local_res18);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_60);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_60[0].Data4);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_78);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_70);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(local_68);
  return 0;
}

// ==========================================================================
// SlideshowModeControl__InitializeInternal
// Address: 180053938   Size: 392 bytes
// Mangled: ?InitializeInternal@SlideshowModeControl@@QEAAJPEAVIUserInterfaceCommon@@PEAVISlideshowDisplay@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowModeControl__InitializeInternal(class IUserInterfaceCommon *
   __ptr64,class ISlideshowDisplay * __ptr64) __ptr64 */

long __thiscall
SlideshowModeControl__InitializeInternal
          (SlideshowModeControl *self,IUserInterfaceCommon *param_1,ISlideshowDisplay *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  IUnknown *local_res20;
  IUnknown *local_38 [4];
  
  ATL__CComQIPtr__IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2__CComQIPtr__IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2
            ((CComQIPtr__IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2
              *)local_38,(IUnknown *)param_1);
  if (local_38[0] == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  local_res20 = (IUnknown *)0x0;
  if (param_1 != (IUserInterfaceCommon *)0x0) {
    (*(code *)**(undefined8 **)param_1)
              (param_1,&_GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c,&local_res20);
  }
  if (local_res20 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  puVar1 = &self->field_0x88;
  if ((ISlideshowDisplay *)*puVar1 != param_2) {
    ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_2);
  }
  if ((IUserInterfaceCommon *)self->field_0x90 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x90,(IUnknown *)param_1);
  }
  if ((IUnknown *)self->field_0xa0 != local_res20) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0xa0,local_res20);
  }
  if ((IUnknown *)self->field_0x98 != local_38[0]) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x98,local_38[0]);
  }
  iVar2 = (**(code **)(*(longlong *)*puVar1 + 0xf0))();
  if (iVar2 < 0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_38);
  }
  else {
    InitSlideshowSettings(self);
    (*((IUnknown *)*puVar1)->lpVtbl[8].Release)((IUnknown *)*puVar1);
    (**(code **)(*(longlong *)*puVar1 + 0xd8))
              ((longlong *)*puVar1,*(undefined1 *)((longlong)&self->field_0xb8 + 1));
    (*((IUnknown *)*puVar1)->lpVtbl[9].AddRef)((IUnknown *)*puVar1);
    *(undefined1 *)&self->field_0x30 = 1;
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_38);
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// SlideshowModeControl__IsCommandAvailable
// Address: 180053ae0   Size: 18 bytes
// Mangled: ?IsCommandAvailable@SlideshowModeControl@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowModeControl__IsCommandAvailable(enum ModularWindowCommand)
   __ptr64 */

long __thiscall
SlideshowModeControl__IsCommandAvailable(SlideshowModeControl *self,ModularWindowCommand param_1)

{
  return (-(uint)(*(char *)&self->field_0x30 != '\0') & 0x8003c2fc) + 0x80004005;
}

// ==========================================================================
// SlideshowModeControl__OnCustomUIChanged
// Address: 180053b00   Size: 480 bytes
// Mangled: ?OnCustomUIChanged@SlideshowModeControl@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__OnCustomUIChanged(void) __ptr64 */

long __thiscall SlideshowModeControl__OnCustomUIChanged(SlideshowModeControl *self)

{
  int iVar1;
  longlong *local_res8;
  longlong local_res10;
  longlong local_res18;
  
  local_res8 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0xf8))
                    ((longlong *)self->field_0x68,&local_res8);
  if (iVar1 < 0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
    return iVar1;
  }
  if (local_res8 != (longlong *)0x0) {
    iVar1 = (**(code **)(*local_res8 + 0x18))(local_res8,&self[-1].field_0xa8);
    if (iVar1 < 0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
      return iVar1;
    }
    iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x18))
                      ((longlong *)self->field_0x88,local_res8);
    if (iVar1 < 0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
      return iVar1;
    }
  }
  local_res10 = 0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x100))
                    ((longlong *)self->field_0x68,&local_res10);
  if (iVar1 < 0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  else {
    if ((local_res10 != 0) &&
       (iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x20))(), iVar1 < 0)) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res10);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
      return iVar1;
    }
    local_res18 = 0;
    iVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x108))
                      ((longlong *)self->field_0x68,&local_res18);
    if (iVar1 < 0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res18);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res10);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
    else {
      if ((local_res18 != 0) &&
         (iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x28))(), iVar1 < 0)) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res18);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res10);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res8);
        return iVar1;
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res18);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res10);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
      iVar1 = 0;
    }
  }
  return iVar1;
}

// ==========================================================================
// SlideshowModeControl__OnCustomUIChanging
// Address: 180053cf0   Size: 100 bytes
// Mangled: ?OnCustomUIChanging@SlideshowModeControl@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__OnCustomUIChanging(void) __ptr64 */

long __thiscall SlideshowModeControl__OnCustomUIChanging(SlideshowModeControl *self)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x18))((longlong *)self->field_0x88,0);
  if (((-1 < iVar1) &&
      (iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x20))((longlong *)self->field_0x88,0),
      -1 < iVar1)) &&
     (iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x28))((longlong *)self->field_0x88,0),
     -1 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// SlideshowModeControl__OnDisplayStateChanged
// Address: 180053d60   Size: 126 bytes
// Mangled: ?OnDisplayStateChanged@SlideshowModeControl@@UEAAJW4EnumDisplayState@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__OnDisplayStateChanged(enum
   EnumDisplayState,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
SlideshowModeControl__OnDisplayStateChanged
          (SlideshowModeControl *self,EnumDisplayState param_1,tagVARIANT *param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (param_1 != *(EnumDisplayState *)&self->field_0x50) {
      *(EnumDisplayState *)&self->field_0x50 = param_1;
      if (param_1 == 0) {
        DisableFrameController((SlideshowModeControl *)&self[-1].field_0xa8,false);
      }
      else if (param_1 == 2) {
        DisableFrameController((SlideshowModeControl *)&self[-1].field_0xa8,true);
      }
      else if (param_1 == 3) {
        *(undefined4 *)&self->field_0xa0 = 0x80004005;
        if ((param_2 != (tagVARIANT *)0x0) && ((param_2->n1).n2.vt == 10)) {
          *(LONG *)&self->field_0xa0 = (param_2->n1).n2.n3.lVal;
        }
        (**(code **)(self[-1].field_0xa8 + 0x38))(&self[-1].field_0xa8,0x1e);
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowModeControl__Pause
// Address: 180053df0   Size: 164 bytes
// Mangled: ?Pause@SlideshowModeControl@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__Pause(bool) __ptr64 */

long __thiscall SlideshowModeControl__Pause(SlideshowModeControl *self,bool param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined7 in_register_00000011;
  
  if (*(char *)&self->field_0x28 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x80 + 0xb0))
                      ((longlong *)self->field_0x80,CONCAT71(in_register_00000011,param_1));
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(longlong *)self->field_0x90 + 0x18))((longlong *)self->field_0x90,0);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*(longlong *)self->field_0x90 + 0x20))((longlong *)self->field_0x90,1);
        if (-1 < iVar1) {
          if (*(int *)&self->field_0xc0 != 0) {
            DVar2 = GetTickCount();
            Sqm__AddToStream(0x5e0,1,DVar2 - *(int *)&self->field_0xc0);
          }
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}

// ==========================================================================
// SlideshowModeControl__Play
// Address: 180053ea0   Size: 127 bytes
// Mangled: ?Play@SlideshowModeControl@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__Play(void) __ptr64 */

long __thiscall SlideshowModeControl__Play(SlideshowModeControl *self)

{
  int iVar1;
  DWORD DVar2;
  
  if (*(char *)&self->field_0x28 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x80 + 0xa8))();
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(longlong *)self->field_0x90 + 0x18))((longlong *)self->field_0x90,1);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*(longlong *)self->field_0x90 + 0x20))((longlong *)self->field_0x90,0);
        if (-1 < iVar1) {
          DVar2 = GetTickCount();
          *(DWORD *)&self->field_0xc0 = DVar2;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}

// ==========================================================================
// SlideshowModeControl__SaveSlideshowSettings
// Address: 180054030   Size: 190 bytes
// Mangled: ?SaveSlideshowSettings@SlideshowModeControl@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl SlideshowModeControl__SaveSlideshowSettings(void) __ptr64 */

void __thiscall SlideshowModeControl__SaveSlideshowSettings(SlideshowModeControl *self)

{
  long lVar1;
  ushort *in_R9;
  ulong in_stack_ffffffffffffffb8;
  ulong in_stack_ffffffffffffffc0;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffffc8;
  ulong *in_stack_ffffffffffffffd0;
  CRegKey local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar1 = ATL__CRegKey__Create
                    (&local_28,(HKEY__ *)0xffffffff80000001,
                     (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Slideshow",in_R9,
                     in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,
                     in_stack_ffffffffffffffd0);
  if (lVar1 == 0) {
    ATL__CRegKey__SetDWORDValue
              (&local_28,(ushort *)L"Shuffle",(uint)(*(char *)&self->field_0xb8 != '\0'));
    ATL__CRegKey__SetDWORDValue
              (&local_28,(ushort *)L"Loop",
               (uint)(*(char *)((longlong)&self->field_0xb8 + 1) != '\0'));
    ATL__CRegKey__SetDWORDValue
              (&local_28,(ushort *)L"Mute",
               (uint)(*(char *)((longlong)&self->field_0xb8 + 2) != '\0'));
    ATL__CRegKey__SetDWORDValue
              (&local_28,(ushort *)L"Speed",*(ulong *)((longlong)&self->field_0xb8 + 4));
  }
  ATL__CRegKey__Close(&local_28);
  return;
}

// ==========================================================================
// SlideshowModeControl__Seek
// Address: 180054100   Size: 129 bytes
// Mangled: ?Seek@SlideshowModeControl@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__Seek(unsigned long) __ptr64 */

long __thiscall SlideshowModeControl__Seek(SlideshowModeControl *self,ulong param_1)

{
  int iVar1;
  int iVar2;
  char local_res8 [8];
  
  if (*(char *)&self->field_0x28 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = '\0';
    iVar1 = (**(code **)(*(longlong *)self->field_0x80 + 200))
                      ((longlong *)self->field_0x80,local_res8);
    if (-1 < iVar1) {
      if (local_res8[0] == '\0') {
        iVar1 = -0x7fff0001;
      }
      else {
        iVar2 = (**(code **)(*(longlong *)self->field_0x80 + 0xc0))
                          ((longlong *)self->field_0x80,param_1);
        iVar1 = 0;
        if (iVar2 < 0) {
          iVar1 = iVar2;
        }
      }
    }
  }
  return iVar1;
}

// ==========================================================================
// SlideshowModeControl__SetLoop
// Address: 180054190   Size: 346 bytes
// Mangled: ?SetLoop@SlideshowModeControl@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__SetLoop(bool) __ptr64 */

long __thiscall SlideshowModeControl__SetLoop(SlideshowModeControl *self,bool param_1)

{
  int iVar1;
  undefined7 in_register_00000011;
  char local_res8 [8];
  char local_res18 [16];
  _union_2707 local_48;
  _union_2707 local_30;
  
  if (*(char *)&self->field_0x20 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x78 + 0xd8))();
    if (-1 < iVar1) {
      *(bool *)((longlong)&self->field_0xa8 + 1) = param_1;
      iVar1 = (**(code **)(*(longlong *)self->field_0x90 + 0x18))
                        ((longlong *)self->field_0x90,CONCAT71(in_register_00000011,param_1));
      if (-1 < iVar1) {
        local_res18[0] = '\0';
        local_res8[0] = '\0';
        iVar1 = (**(code **)(*(longlong *)self->field_0x78 + 0x68))
                          ((longlong *)self->field_0x78,local_res18);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*(longlong *)self->field_0x78 + 0x70))
                            ((longlong *)self->field_0x78,local_res8);
          if (-1 < iVar1) {
            local_30.n2.vt = 0xb;
            GhidraSub((void *)&(local_30), 8, 2) = 0xffff;
            if (local_res18[0] == '\0') {
              GhidraSub((void *)&(local_30), 8, 2) = 0;
            }
            local_48.n2.vt = 0xb;
            GhidraSub((void *)&(local_48), 8, 2) = 0xffff;
            if (local_res8[0] == '\0') {
              GhidraSub((void *)&(local_48), 8, 2) = 0;
            }
            iVar1 = (**(code **)(*(longlong *)self->field_0xa0 + 0x58))
                              ((longlong *)self->field_0xa0,5,local_res18[0] == '\0',&local_48);
            if (-1 < iVar1) {
              iVar1 = (**(code **)(*(longlong *)self->field_0xa0 + 0x58))
                                ((longlong *)self->field_0xa0,4,local_res8[0] == '\0',&local_30);
              if (-1 < iVar1) {
                iVar1 = 0;
              }
            }
            VariantClear((VARIANTARG *)&local_48.n2);
            VariantClear((VARIANTARG *)&local_30.n2);
          }
        }
      }
    }
  }
  return iVar1;
}

// ==========================================================================
// SlideshowModeControl__SetShuffle
// Address: 180054300   Size: 163 bytes
// Mangled: ?SetShuffle@SlideshowModeControl@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__SetShuffle(bool) __ptr64 */

long __thiscall SlideshowModeControl__SetShuffle(SlideshowModeControl *self,bool param_1)

{
  int iVar1;
  int iVar2;
  undefined7 in_register_00000011;
  
  if (*(char *)&self->field_0x20 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x78 + 0xd0))();
    if (-1 < iVar1) {
      *(bool *)&self->field_0xa8 = param_1;
      iVar1 = (**(code **)(*(longlong *)self->field_0x90 + 0x20))
                        ((longlong *)self->field_0x90,CONCAT71(in_register_00000011,param_1));
      if ((-1 < iVar1) &&
         (iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x18))
                            ((longlong *)self->field_0x88,1), -1 < iVar1)) {
        iVar2 = (**(code **)(*(longlong *)self->field_0x88 + 0x20))((longlong *)self->field_0x88,0);
        iVar1 = 0;
        if (iVar2 < 0) {
          iVar1 = iVar2;
        }
      }
    }
  }
  return iVar1;
}

// ==========================================================================
// SlideshowModeControl__SetSpeed
// Address: 1800543b0   Size: 160 bytes
// Mangled: ?SetSpeed@SlideshowModeControl@@UEAAJW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__SetSpeed(enum EnumSlideshowSpeed) __ptr64 */

long __thiscall
SlideshowModeControl__SetSpeed(SlideshowModeControl *self,EnumSlideshowSpeed param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x20 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x78 + 0xe0))();
    if (-1 < iVar1) {
      *(EnumSlideshowSpeed *)((longlong)&self->field_0xa8 + 4) = param_1;
      iVar1 = (**(code **)(*(longlong *)self->field_0x90 + 0x28))
                        ((longlong *)self->field_0x90,param_1);
      if ((-1 < iVar1) &&
         (iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x18))
                            ((longlong *)self->field_0x88,1), -1 < iVar1)) {
        iVar2 = (**(code **)(*(longlong *)self->field_0x88 + 0x20))((longlong *)self->field_0x88,0);
        iVar1 = 0;
        if (iVar2 < 0) {
          iVar1 = iVar2;
        }
      }
    }
  }
  return iVar1;
}

// ==========================================================================
// SlideshowModeControl__ShowErrorMessage
// Address: 180054458   Size: 222 bytes
// Mangled: ?ShowErrorMessage@SlideshowModeControl@@AEAAXG_N@Z
// ==========================================================================
/* private: void __cdecl SlideshowModeControl__ShowErrorMessage(unsigned short,bool) __ptr64 */

void __thiscall
SlideshowModeControl__ShowErrorMessage(SlideshowModeControl *self,ushort param_1,bool param_2)

{
  undefined7 in_register_00000081;
  wchar_t *pwVar1;
  int local_res10 [2];
  int local_res18 [4];
  undefined1 local_e8[44];
  ulonglong local_bc;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 local_40;
  longlong local_38;
  
  pwVar1 = (wchar_t *)CONCAT71(in_register_00000081,param_2);
  UIControls__IsolationAwareTaskDialog__IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)local_e8,0x2b22);
  GhidraSub((void *)&(local_e8), 24, 4) = 1;
  GhidraSub((void *)&(local_e8), 20, 4) = GhidraSub((void *)&(local_e8), 20, 4) | 2;
  local_bc = (ulonglong)param_1;
  GhidraSub((void *)&(local_e8), 36, 8) = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f04);
  if (param_2) {
    pwVar1 = L"mshelp://windows/?id=427ef14f-d729-4d30-a18c-a2584046902c";
    UIControls__IsolationAwareTaskDialog__AddHelpLink
              ((IsolationAwareTaskDialog *)local_e8,(ushort *)0x2b23,
               (ushort *)L"mshelp://windows/?id=427ef14f-d729-4d30-a18c-a2584046902c",
               (ushort *)L"SLIDESHOW_REMOTE_IMPROVE_VISUALS",8);
  }
  if (local_38 != 0) {
    local_ac = (undefined4)local_38;
    local_a8 = local_40;
  }
  local_res10[0] = 2;
  local_res18[0] = 0;
  IsolationAwareTaskDialogIndirect((_TASKDIALOGCONFIG *)local_e8,local_res10,pwVar1,local_res18);
  UIControls__IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)local_e8);
  return;
}

// ==========================================================================
// SlideshowModeControl__Start
// Address: 180054540   Size: 19 bytes
// Mangled: ?Start@SlideshowModeControl@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowModeControl__Start(void) __ptr64 */

long __thiscall SlideshowModeControl__Start(SlideshowModeControl *self)

{
  StartInternal(self);
  return 0x40300;
}

// ==========================================================================
// SlideshowModeControl__StartInternal
// Address: 18005455c   Size: 587 bytes
// Mangled: ?StartInternal@SlideshowModeControl@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowModeControl__StartInternal(void) __ptr64 */

void __thiscall SlideshowModeControl__StartInternal(SlideshowModeControl *self)

{
  DWORD DVar1;
  int iVar2;
  ulong uVar3;
  SlideshowModeControl *this_00;
  SH__void_ptr64_SH_HANDLE local_res8 [32];
  
  if (*(char *)&self->field_0x30 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  GhidraSub((void *)&(local_res8), 0, 8) = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,L"WindowsPhotoGallerySlideshow");
  if ((undefined8)GhidraSub((void *)&(local_res8), 0, 8) == (undefined8)0x0) {
    Base__ThrowLastError();
  }
  DVar1 = GetLastError();
  if (DVar1 == 0xb7) {
    this_00 = (SlideshowModeControl *)local_res8;
    SH__void_ptr64_SH_HANDLE__Reset((SH__void_ptr64_SH_HANDLE *)this_00);
    ShowErrorMessage(this_00,0x2b1d,false);
    SH__void_ptr64_SH_HANDLE__Reset(local_res8);
  }
  else {
    if (*(char *)((longlong)&self->field_0xb8 + 1) == '\0') {
      Sqm__Increment(0x5e1,1);
    }
    iVar2 = GetSystemMetrics(0x1000);
    uVar3 = 0x6ef;
    if (iVar2 == 0) {
      uVar3 = 0x6f0;
    }
    Sqm__Increment(uVar3,1);
    iVar2 = (**(code **)(*(longlong *)self->field_0x90 + 0x28))();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0x90 + 0x30))();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0x88 + 0xa8))();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0xa8 + 0x30))();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0x98 + 0x18))((longlong *)self->field_0x98,1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0x98 + 0x20))((longlong *)self->field_0x98,0);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0xa0 + 0x20))
                      ((longlong *)self->field_0xa0,*(undefined1 *)&self->field_0xb8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0xa0 + 0x18))
                      ((longlong *)self->field_0xa0,*(undefined1 *)((longlong)&self->field_0xb8 + 1)
                      );
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0xa0 + 0x28))
                      ((longlong *)self->field_0xa0,*(undefined4 *)((longlong)&self->field_0xb8 + 4)
                      );
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0x90 + 0x40))();
    if ((iVar2 < 0) || (iVar2 = *(int *)&self->field_0xc0, iVar2 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    SH__void_ptr64_SH_HANDLE__Reset(local_res8);
  }
  return;
}

// ==========================================================================
// SlideshowModeControl__Stop
// Address: 1800547f0   Size: 48 bytes
// Mangled: ?Stop@SlideshowModeControl@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__Stop(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall SlideshowModeControl__Stop(SlideshowModeControl *self,IEaselPhodeo **param_1)

{
  long lVar1;
  
  lVar1 = 0;
  if (*(char *)&self->field_0x30 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if ((longlong *)self->field_0x88 != (longlong *)0x0) {
    lVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x48))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowModeControl__Terminate
// Address: 180054830   Size: 203 bytes
// Mangled: ?Terminate@SlideshowModeControl@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowModeControl__Terminate(void) __ptr64 */

long __thiscall SlideshowModeControl__Terminate(SlideshowModeControl *self)

{
  undefined8 *puVar1;
  char cVar2;
  IUnknown *pIVar3;
  
  cVar2 = *(char *)&self->field_0x30;
  DisableFrameController(self,false);
  ModeControlCommon__Terminate((ModeControlCommon *)&self->field_0x18);
  SaveSlideshowSettings(self);
  puVar1 = &self->field_0x88;
  pIVar3 = (IUnknown *)*puVar1;
  if ((pIVar3 != (IUnknown *)0x0) && ((*pIVar3->lpVtbl[3].AddRef)(pIVar3), *puVar1 != 0)) {
    ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
  }
  puVar1 = &self->field_0x90;
  pIVar3 = (IUnknown *)*puVar1;
  if (pIVar3 != (IUnknown *)0x0) {
    (*pIVar3->lpVtbl[2].AddRef)(pIVar3);
    (**(code **)(*(longlong *)*puVar1 + 0x48))();
    if (*puVar1 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
    }
  }
  DisableHostWindow(self,false);
  return (uint)(cVar2 != '\x01');
}

