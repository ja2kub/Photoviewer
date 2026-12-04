// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowModeControl
#include "../types.h"

// ==========================================================================
// SlideshowModeControl::~SlideshowModeControl
// Address: 1000cdca   Size: 62 bytes
// Mangled: ??1SlideshowModeControl@@QAE@XZ
// ==========================================================================
/* public: __thiscall SlideshowModeControl::~SlideshowModeControl(void) */

void __thiscall SlideshowModeControl::~SlideshowModeControl(SlideshowModeControl *this)

{
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x58 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x58);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x50 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x50);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x48 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x48);
  ModeControlCommon::~ModeControlCommon((ModeControlCommon *)(this->pad_0x0 + 0xc));
  return;
}

// ==========================================================================
// SlideshowModeControl::Initialize
// Address: 10039c20   Size: 588 bytes
// Mangled: ?Initialize@SlideshowModeControl@@UAGJPAVIEaselHost@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::Initialize(class IEaselHost *) */

long SlideshowModeControl::Initialize(IEaselHost *param_1)

{
  code *pcVar1;
  _GUID *p_Var2;
  long lVar3;
  ModeControlCommon *pMVar4;
  IUnknown *unaff_EDI;
  int *in_stack_00000008;
  undefined1 auStackY_e0 [128];
  undefined1 auVar5 [4];
  IUserInterfaceCommon *pIVar6;
  IDisplayControl *pIVar7;
  int *piVar8;
  undefined *puVar9;
  IModularWindow *pIVar10;
  int iVar11;
  IModularWindow **ppIVar12;
  IUserInterfaceCommon **ppIVar13;
  IModularWindow *pIVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  IDisplayControl *pIVar17;
  IModularWindow *local_38;
  IDisplayControl *local_34;
  ModeControlCommon *local_30;
  undefined4 local_2c;
  IModularWindow *local_28;
  int local_24;
  undefined1 local_20 [4];
  IUserInterfaceCommon *local_1c;
  IDisplayControl *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1007d939;
  local_10 = ExceptionList;
  p_Var2 = (_GUID *)(___security_cookie ^ (uint)(auStack_7 + 3));
  local_14 = auStackY_e0 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  RemoveLastRunSettingsRegistryKey();
  if (in_stack_00000008 == (int *)0x0) {
    iVar11 = -0x7fffbffd;
  }
  else {
    local_28 = (IModularWindow *)0x0;
    local_8 = 1;
    pcVar1 = *(code **)(*in_stack_00000008 + 0xc);
    ppIVar12 = &local_28;
    piVar8 = in_stack_00000008;
    __empty_global_delete();
    iVar11 = (*pcVar1)(piVar8,ppIVar12);
    if (-1 < iVar11) {
      local_24 = 0;
      local_8 = 2;
      pcVar1 = *(code **)(*in_stack_00000008 + 0x10);
      piVar8 = &local_24;
      __empty_global_delete();
      iVar11 = (*pcVar1)(in_stack_00000008,piVar8);
      if (-1 < iVar11) {
        if (local_24 != 0) {
          local_20 = (undefined1  [4])0x0;
          local_8 = 3;
          iVar11 = ComHelpers::CreateInstance<ISlideshowUserInterface>
                             ((_GUID *)local_20,p_Var2,(ISlideshowUserInterface **)unaff_EDI);
          if (iVar11 < 0) goto LAB_10039c63;
          local_8 = 4;
          local_1c = (IUserInterfaceCommon *)0x0;
          if (local_20 != (undefined1  [4])0x0) {
            pcVar1 = (code *)**(undefined4 **)local_20;
            ppIVar13 = &local_1c;
            puVar9 = &__GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62;
            auVar5 = local_20;
            __empty_global_delete();
            (*pcVar1)(auVar5,puVar9,ppIVar13);
          }
          local_8 = 5;
          if (local_1c == (IUserInterfaceCommon *)0x0) {
            iVar11 = -0x7fffbffe;
            goto LAB_10039c63;
          }
          pcVar1 = *(code **)(*(int *)local_1c + 0xc);
          local_30 = (ModeControlCommon *)(param_1 + 0xc);
          pMVar4 = local_30;
          if (param_1 == (IEaselHost *)0x0) {
            pMVar4 = (ModeControlCommon *)0x0;
          }
          pIVar6 = local_1c;
          pIVar10 = local_28;
          __empty_global_delete();
          iVar11 = (*pcVar1)(pIVar6,pIVar10,pMVar4);
          if (iVar11 < 0) goto LAB_10039c63;
          if ((undefined1  [4])*(undefined4 **)(param_1 + 0x58) != local_20) {
            ATL::AtlComPtrAssign((IUnknown **)p_Var2,unaff_EDI);
          }
          pIVar10 = local_28;
          local_8 = 6;
          local_38 = local_28;
          if (local_28 != (IModularWindow *)0x0) {
            pcVar1 = *(code **)(*(int *)local_28 + 4);
            pIVar14 = local_28;
            __empty_global_delete();
            (*pcVar1)(pIVar14);
          }
          local_8 = 7;
          if (pIVar10 != (IModularWindow *)0x0) {
            if (*(IModularWindow **)(param_1 + 0x5c) != pIVar10) {
              ATL::AtlComPtrAssign((IUnknown **)p_Var2,unaff_EDI);
            }
            DisableHostWindow((SlideshowModeControl *)param_1,true);
            local_2c = 0;
            local_8 = 8;
            pcVar1 = *(code **)(*(int *)local_1c + 0x10);
            puVar15 = &local_2c;
            pIVar6 = local_1c;
            __empty_global_delete();
            iVar11 = (*pcVar1)(pIVar6,puVar15);
            if (-1 < iVar11) {
              local_18 = (IDisplayControl *)0x0;
              local_8 = 9;
              iVar11 = ATL::CComCreator<ATL::CComObject<SimpleSlideshowDisplay>_>::CreateInstance
                                 (&local_18,p_Var2,&unaff_EDI->lpVtbl);
              if (-1 < iVar11) {
                pcVar1 = *(code **)(*(int *)local_18 + 0xc);
                pIVar7 = local_18;
                iVar11 = local_24;
                uVar16 = local_2c;
                __empty_global_delete();
                iVar11 = (*pcVar1)(pIVar7,iVar11,uVar16);
                pIVar7 = local_18;
                if (-1 < iVar11) {
                  local_8 = 10;
                  local_34 = local_18;
                  if (local_18 != (IDisplayControl *)0x0) {
                    pcVar1 = *(code **)(*(int *)local_18 + 4);
                    pIVar17 = local_18;
                    __empty_global_delete();
                    (*pcVar1)(pIVar17);
                  }
                  local_8 = 0xb;
                  ModeControlCommon::Initialize(local_30,pIVar10,pIVar7);
                  iVar11 = InitializeInternal((SlideshowModeControl *)param_1,local_1c,
                                              (ISlideshowDisplay *)local_18);
                  if (-1 < iVar11) {
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_34);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_18);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_2c);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_38);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_1c);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)local_20);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_24);
                    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                              ((CComPtrBase<IEngine> *)&local_28);
                    lVar3 = FUN_10039ebe();
                    return lVar3;
                  }
                }
              }
            }
            goto LAB_10039c63;
          }
        }
        iVar11 = -0x7ff8ffa9;
      }
    }
  }
LAB_10039c63:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar11);
}

// ==========================================================================
// SlideshowModeControl::Start
// Address: 10039ee0   Size: 22 bytes
// Mangled: ?Start@SlideshowModeControl@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::Start(void) */

long SlideshowModeControl::Start(SlideshowModeControl *this)

{
  StartInternal(this);
  return 0x40300;
}

// ==========================================================================
// SlideshowModeControl::StartInternal
// Address: 10039efc   Size: 494 bytes
// Mangled: ?StartInternal@SlideshowModeControl@@AAEXXZ
// ==========================================================================
/* private: void __thiscall SlideshowModeControl::StartInternal(void) */

void __thiscall SlideshowModeControl::StartInternal(SlideshowModeControl *this)

{
  code *pcVar1;
  HANDLE hObject;
  DWORD DVar2;
  SlideshowModeControl *this_00;
  ulong uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_34;
  HANDLE local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d969;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)&this->field_0x18 == '\0') {
    iVar5 = -0x7fffbffb;
    local_14 = (undefined1 *)&uStack_34;
  }
  else {
    local_8 = 1;
    hObject = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,L"WindowsPhotoGallerySlideshow");
    local_18 = hObject;
    if (hObject == (HANDLE)0x0) {
      Base::ThrowLastError();
    }
    DVar2 = GetLastError();
    if (DVar2 == 0xb7) {
      CloseHandle(hObject);
      local_18 = (HANDLE)0x0;
      ShowErrorMessage(this_00,0x2b1d,false);
LAB_10039f82:
      SH<void*,SH_HANDLE>::Reset((SH<void*,SH_HANDLE> *)&local_18);
      ExceptionList = local_10;
      return;
    }
    if (*(char *)((int)&this->field_0x60 + 1) == '\0') {
      Sqm::Increment(0x5e1,1);
    }
    iVar5 = GetSystemMetrics(0x1000);
    if (iVar5 == 0) {
      uVar3 = 0x6f0;
    }
    else {
      uVar3 = 0x6ef;
    }
    Sqm::Increment(uVar3,1);
    piVar4 = *(int **)((int)&this->field_0x48 + 4);
    pcVar1 = *(code **)(*piVar4 + 0x14);
    __empty_global_delete();
    iVar5 = (*pcVar1)(piVar4);
    if (-1 < iVar5) {
      piVar4 = *(int **)((int)&this->field_0x48 + 4);
      pcVar1 = *(code **)(*piVar4 + 0x18);
      __empty_global_delete();
      iVar5 = (*pcVar1)(piVar4);
      if (-1 < iVar5) {
        piVar4 = *(int **)&this->field_0x48;
        pcVar1 = *(code **)(*piVar4 + 0x54);
        __empty_global_delete();
        iVar5 = (*pcVar1)(piVar4);
        if (-1 < iVar5) {
          piVar4 = *(int **)&this->field_0x58;
          pcVar1 = *(code **)(*piVar4 + 0x18);
          __empty_global_delete();
          iVar5 = (*pcVar1)(piVar4);
          if (-1 < iVar5) {
            piVar4 = *(int **)&this->field_0x50;
            uVar6 = 1;
            pcVar1 = *(code **)(*piVar4 + 0xc);
            __empty_global_delete();
            iVar5 = (*pcVar1)(piVar4,uVar6);
            if (-1 < iVar5) {
              piVar4 = *(int **)&this->field_0x50;
              uVar6 = 0;
              pcVar1 = *(code **)(*piVar4 + 0x10);
              __empty_global_delete();
              iVar5 = (*pcVar1)(piVar4,uVar6);
              if (-1 < iVar5) {
                piVar4 = *(int **)((int)&this->field_0x50 + 4);
                pcVar1 = *(code **)(*piVar4 + 0x10);
                uVar6 = CONCAT31((int3)((uint)*piVar4 >> 8),*(undefined1 *)&this->field_0x60);
                __empty_global_delete();
                iVar5 = (*pcVar1)(piVar4,uVar6);
                if (-1 < iVar5) {
                  piVar4 = *(int **)((int)&this->field_0x50 + 4);
                  pcVar1 = *(code **)(*piVar4 + 0xc);
                  uVar6 = CONCAT31((int3)((uint)*piVar4 >> 8),
                                   *(undefined1 *)((int)&this->field_0x60 + 1));
                  __empty_global_delete();
                  iVar5 = (*pcVar1)(piVar4,uVar6);
                  if (-1 < iVar5) {
                    piVar4 = *(int **)((int)&this->field_0x50 + 4);
                    uVar6 = *(undefined4 *)((int)&this->field_0x60 + 4);
                    pcVar1 = *(code **)(*piVar4 + 0x14);
                    __empty_global_delete();
                    iVar5 = (*pcVar1)(piVar4,uVar6);
                    if (-1 < iVar5) {
                      piVar4 = *(int **)((int)&this->field_0x48 + 4);
                      pcVar1 = *(code **)(*piVar4 + 0x20);
                      __empty_global_delete();
                      iVar5 = (*pcVar1)(piVar4);
                      if ((-1 < iVar5) && (iVar5 = *(int *)&this->field_0x68, -1 < iVar5))
                      goto LAB_10039f82;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar5);
}

// ==========================================================================
// SlideshowModeControl::Stop
// Address: 1003a120   Size: 101 bytes
// Mangled: ?Stop@SlideshowModeControl@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::Stop(class IEaselPhodeo * *) */

long SlideshowModeControl::Stop(SlideshowModeControl *this,IEaselPhodeo **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x18 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)&this->field_0x48;
    lVar3 = 0;
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x24);
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowModeControl::Terminate
// Address: 1003a190   Size: 71 bytes
// Mangled: ?Terminate@SlideshowModeControl@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::Terminate(void) */

long SlideshowModeControl::Terminate(void)

{
  long lVar1;
  IUnknown *unaff_EDI;
  SlideshowModeControl *in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d98c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DisableFrameController(in_stack_00000004,false);
  lVar1 = FUN_1003a1ed(unaff_EDI);
  return lVar1;
}

// ==========================================================================
// SlideshowModeControl::DoCommand
// Address: 1003a2d0   Size: 439 bytes
// Mangled: ?DoCommand@SlideshowModeControl@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::DoCommand(enum ModularWindowCommand,struct
   tagVARIANT *) */

long SlideshowModeControl::DoCommand
               (SlideshowModeControl *this,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  long lVar1;
  ModularWindowCommand in_ECX;
  int *piVar2;
  code *pcVar3;
  undefined1 auStackY_b8 [128];
  IEaselSlideshowFrame *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d9dc;
  local_10 = ExceptionList;
  local_14 = auStackY_b8 + 0x84;
  if (*(char *)&this->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  lVar1 = ModeControlCommon::DoCommand
                    (in_ECX,(tagVARIANT *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4)));
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  if (lVar1 != 0x40301) {
    ExceptionList = local_10;
    return lVar1;
  }
  lVar1 = 0x40301;
  switch(param_2) {
  case 0x1a:
    pcVar3 = *(code **)(*(int *)(this->pad_0x0 + 4) + 0xc);
    goto LAB_1003a34f;
  case 0x1b:
    piVar2 = (int *)(this->pad_0x0 + 4);
    pcVar3 = *(code **)(*piVar2 + 0x10);
    break;
  case 0x1c:
    pcVar3 = *(code **)(*(int *)(this->pad_0x0 + 0xc) + 0xc);
    goto LAB_1003a34f;
  case 0x1d:
    pcVar3 = *(code **)(*(int *)(this->pad_0x0 + 0xc) + 0x10);
LAB_1003a34f:
    __empty_global_delete();
    lVar1 = (*pcVar3)();
    goto switchD_1003a33f_caseD_20;
  case 0x1e:
    local_18 = (IEaselSlideshowFrame *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    GetSlideshowFrame(this,&local_18);
    pcVar3 = *(code **)(*(int *)local_18 + 0x38);
    goto LAB_1003a3f6;
  case 0x1f:
    pcVar3 = *(code **)(*(int *)(this->pad_0x0 + 8) + 0xc);
    goto LAB_1003a3a2;
  default:
    goto switchD_1003a33f_caseD_20;
  case 0x23:
    piVar2 = (int *)(this->pad_0x0 + 8);
    pcVar3 = *(code **)(*piVar2 + 0x14);
    break;
  case 0x24:
    piVar2 = (int *)(this->pad_0x0 + 8);
    pcVar3 = *(code **)(*piVar2 + 0x14);
    break;
  case 0x25:
    piVar2 = (int *)(this->pad_0x0 + 8);
    pcVar3 = *(code **)(*piVar2 + 0x14);
    break;
  case 0x26:
    pcVar3 = *(code **)(*(int *)(this->pad_0x0 + 8) + 0x10);
LAB_1003a3a2:
    piVar2 = (int *)(this->pad_0x0 + 8);
    break;
  case 0x28:
    local_18 = (IEaselSlideshowFrame *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    GetSlideshowFrame(this,&local_18);
    pcVar3 = *(code **)(*(int *)local_18 + 0x28);
    goto LAB_1003a3f6;
  case 0x29:
    local_18 = (IEaselSlideshowFrame *)0x0;
    local_8 = CONCAT31(local_8._1_3_,3);
    GetSlideshowFrame(this,&local_18);
    pcVar3 = *(code **)(*(int *)local_18 + 0x2c);
    goto LAB_1003a3f6;
  case 0x2a:
    local_18 = (IEaselSlideshowFrame *)0x0;
    local_8 = CONCAT31(local_8._1_3_,4);
    GetSlideshowFrame(this,&local_18);
    pcVar3 = *(code **)(*(int *)local_18 + 0x30);
    goto LAB_1003a3f6;
  case 0x2b:
    local_18 = (IEaselSlideshowFrame *)0x0;
    local_8 = CONCAT31(local_8._1_3_,5);
    GetSlideshowFrame(this,&local_18);
    pcVar3 = *(code **)(*(int *)local_18 + 0x34);
LAB_1003a3f6:
    __empty_global_delete();
    lVar1 = (*pcVar3)();
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    goto switchD_1003a33f_caseD_20;
  }
  __empty_global_delete();
  lVar1 = (*pcVar3)(piVar2);
switchD_1003a33f_caseD_20:
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// SlideshowModeControl::IsCommandAvailable
// Address: 1003a500   Size: 29 bytes
// Mangled: ?IsCommandAvailable@SlideshowModeControl@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::IsCommandAvailable(enum
   ModularWindowCommand) */

long SlideshowModeControl::IsCommandAvailable
               (SlideshowModeControl *this,ModularWindowCommand param_2)

{
  long lVar1;
  
  lVar1 = 0x40301;
  if (*(char *)&this->field_0x18 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowModeControl::GetCurrentSelection
// Address: 1003a530   Size: 34 bytes
// Mangled: ?GetCurrentSelection@SlideshowModeControl@@UAGJPAPAUIDataObject@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::GetCurrentSelection(struct IDataObject * *)
    */

long SlideshowModeControl::GetCurrentSelection(SlideshowModeControl *this,IDataObject **param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x18 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = (IDataObject *)0x0;
    lVar1 = 1;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowModeControl::OnDisplayStateChanged
// Address: 1003a560   Size: 185 bytes
// Mangled: ?OnDisplayStateChanged@SlideshowModeControl@@UAGJW4EnumDisplayState@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::OnDisplayStateChanged(enum
   EnumDisplayState,struct tagVARIANT *) */

long SlideshowModeControl::OnDisplayStateChanged
               (SlideshowModeControl *this,EnumDisplayState param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d9ff;
  local_10 = ExceptionList;
  if (this->pad_0x0[8] == '\0') {
    return -0x7fffbffb;
  }
  if (param_2 != *(EnumDisplayState *)(this->pad_0x20 + 0xc)) {
    ExceptionList = &local_10;
    *(EnumDisplayState *)(this->pad_0x20 + 0xc) = param_2;
    if (param_2 == 0) {
      local_8 = 0;
      bVar5 = false;
    }
    else {
      if (param_2 != 2) {
        if (param_2 != 3) {
          ExceptionList = pvVar2;
          return 0;
        }
        *(undefined4 *)&this->field_0x58 = 0x80004005;
        if ((param_3 != (tagVARIANT *)0x0) && ((param_3->n1).n2.vt == 10)) {
          *(LONG *)&this->field_0x58 = (param_3->n1).n2.n3.lVal;
        }
        puVar3 = &this[-1].field_0x60;
        uVar6 = 0;
        uVar4 = 0x1e;
        pcVar1 = *(code **)(*(int *)puVar3 + 0x1c);
        __empty_global_delete();
        (*pcVar1)(puVar3,uVar4,uVar6);
        ExceptionList = local_10;
        return 0;
      }
      local_8 = 2;
      bVar5 = true;
    }
    DisableFrameController((SlideshowModeControl *)&this[-1].field_0x60,bVar5);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SlideshowModeControl::OnCustomUIChanging
// Address: 1003a660   Size: 147 bytes
// Mangled: ?OnCustomUIChanging@SlideshowModeControl@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::OnCustomUIChanging(void) */

long SlideshowModeControl::OnCustomUIChanging(SlideshowModeControl *this)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007da22;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  uVar4 = 0;
  piVar3 = *(int **)&this->field_0x48;
  pcVar1 = *(code **)(*piVar3 + 0xc);
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar3,uVar4);
  if (-1 < lVar2) {
    piVar3 = *(int **)&this->field_0x48;
    uVar4 = 0;
    pcVar1 = *(code **)(*piVar3 + 0x10);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,uVar4);
    if (-1 < lVar2) {
      piVar3 = *(int **)&this->field_0x48;
      uVar4 = 0;
      pcVar1 = *(code **)(*piVar3 + 0x14);
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar3,uVar4);
      if (-1 < lVar2) {
        lVar2 = 0;
      }
    }
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// SlideshowModeControl::OnCustomUIChanged
// Address: 1003a720   Size: 359 bytes
// Mangled: ?OnCustomUIChanged@SlideshowModeControl@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::OnCustomUIChanged(void) */

long SlideshowModeControl::OnCustomUIChanged(void)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  int in_stack_00000004;
  int *piVar4;
  int *piVar5;
  int **ppiVar6;
  uint uStack_3c;
  int *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007da62;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_20 = (int *)0x0;
  local_8 = 1;
  piVar4 = *(int **)(in_stack_00000004 + 0x38);
  pcVar1 = *(code **)(*piVar4 + 0x7c);
  ppiVar6 = &local_20;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar4,ppiVar6);
  if (iVar2 < 0) goto LAB_1003a85f;
  if (local_20 != (int *)0x0) {
    pcVar1 = *(code **)(*local_20 + 0xc);
    iVar2 = in_stack_00000004 + -0x10;
    piVar4 = local_20;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar4,iVar2);
    if (iVar2 < 0) goto LAB_1003a85f;
    piVar4 = *(int **)(in_stack_00000004 + 0x48);
    pcVar1 = *(code **)(*piVar4 + 0xc);
    piVar5 = local_20;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar4,piVar5);
    if (iVar2 < 0) goto LAB_1003a85f;
  }
  local_18 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar5 = *(int **)(in_stack_00000004 + 0x38);
  pcVar1 = *(code **)(*piVar5 + 0x80);
  piVar4 = &local_18;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar5,piVar4);
  if (-1 < iVar2) {
    if (local_18 != 0) {
      piVar4 = *(int **)(in_stack_00000004 + 0x48);
      pcVar1 = *(code **)(*piVar4 + 0x10);
      iVar2 = local_18;
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar4,iVar2);
      if (iVar2 < 0) goto LAB_1003a857;
    }
    local_1c = 0;
    local_8 = CONCAT31(local_8._1_3_,3);
    piVar5 = *(int **)(in_stack_00000004 + 0x38);
    pcVar1 = *(code **)(*piVar5 + 0x84);
    piVar4 = &local_1c;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar5,piVar4);
    if (-1 < iVar2) {
      if (local_1c == 0) {
LAB_1003a86b:
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
        lVar3 = FUN_1003a89f();
        return lVar3;
      }
      piVar4 = *(int **)(in_stack_00000004 + 0x48);
      pcVar1 = *(code **)(*piVar4 + 0x14);
      iVar2 = local_1c;
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar4,iVar2);
      if (-1 < iVar2) goto LAB_1003a86b;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  }
LAB_1003a857:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
LAB_1003a85f:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
  lVar3 = FUN_1003a89f();
  return lVar3;
}

// ==========================================================================
// SlideshowModeControl::Play
// Address: 1003a8c0   Size: 155 bytes
// Mangled: ?Play@SlideshowModeControl@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::Play(void) */

long SlideshowModeControl::Play(SlideshowModeControl *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  DWORD DVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (this->pad_0x0[0x14] == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)(this->pad_0x20 + 0x24);
    pcVar1 = *(code **)(*piVar5 + 0x54);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar5,uVar2);
    if (-1 < lVar3) {
      piVar5 = *(int **)((int)&this->field_0x48 + 4);
      uVar6 = 1;
      pcVar1 = *(code **)(*piVar5 + 0xc);
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar5,uVar6);
      if (-1 < lVar3) {
        piVar5 = *(int **)((int)&this->field_0x48 + 4);
        uVar6 = 0;
        pcVar1 = *(code **)(*piVar5 + 0x10);
        __empty_global_delete();
        lVar3 = (*pcVar1)(piVar5,uVar6);
        if (-1 < lVar3) {
          DVar4 = GetTickCount();
          *(DWORD *)((int)&this->field_0x68 + 4) = DVar4;
          lVar3 = 0;
        }
      }
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowModeControl::Pause
// Address: 1003a970   Size: 178 bytes
// Mangled: ?Pause@SlideshowModeControl@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::Pause(bool) */

long SlideshowModeControl::Pause(bool param_1)

{
  code *pcVar1;
  long lVar2;
  DWORD DVar3;
  undefined3 in_stack_00000005;
  int *piVar4;
  undefined4 uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(_param_1 + 0x14) == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)(_param_1 + 0x44);
    pcVar1 = *(code **)(*piVar4 + 0x58);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar4);
    if (-1 < lVar2) {
      piVar4 = *(int **)(_param_1 + 0x4c);
      uVar5 = 0;
      pcVar1 = *(code **)(*piVar4 + 0xc);
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar4,uVar5);
      if (-1 < lVar2) {
        piVar4 = *(int **)(_param_1 + 0x4c);
        uVar5 = 1;
        pcVar1 = *(code **)(*piVar4 + 0x10);
        __empty_global_delete();
        lVar2 = (*pcVar1)(piVar4,uVar5);
        if (-1 < lVar2) {
          if (*(int *)(_param_1 + 0x6c) != 0) {
            DVar3 = GetTickCount();
            Sqm::AddToStream(0x5e0,1,DVar3 - *(int *)(_param_1 + 0x6c));
          }
          lVar2 = 0;
        }
      }
    }
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// SlideshowModeControl::Seek
// Address: 1003aa30   Size: 147 bytes
// Mangled: ?Seek@SlideshowModeControl@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::Seek(unsigned long) */

long SlideshowModeControl::Seek(SlideshowModeControl *this,ulong param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint3 in_ECX;
  int *piVar5;
  undefined4 uStack_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (this->pad_0x0[0x14] == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)(this->pad_0x20 + 0x24);
    uStack_14 = (uint)in_ECX;
    pcVar1 = *(code **)(*piVar5 + 100);
    iVar3 = (int)&uStack_14 + 3;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,iVar3,uVar2);
    if (-1 < iVar3) {
      if (uStack_14._3_1_ == '\0') {
        iVar3 = -0x7fff0001;
      }
      else {
        piVar5 = *(int **)(this->pad_0x20 + 0x24);
        pcVar1 = *(code **)(*piVar5 + 0x60);
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar5,param_2);
        iVar3 = 0;
        if (iVar4 < 0) {
          iVar3 = iVar4;
        }
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowModeControl::SetShuffle
// Address: 1003aad0   Size: 182 bytes
// Mangled: ?SetShuffle@SlideshowModeControl@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::SetShuffle(bool) */

long SlideshowModeControl::SetShuffle(bool param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  int *piVar4;
  undefined4 uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(_param_1 + 0x10) == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)(_param_1 + 0x40);
    pcVar1 = *(code **)(*piVar4 + 0x68);
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar4);
    if (-1 < iVar2) {
      piVar4 = *(int **)(_param_1 + 0x4c);
      *(undefined1 *)(_param_1 + 0x58) = in_stack_00000008;
      pcVar1 = *(code **)(*piVar4 + 0x10);
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar4);
      if (-1 < iVar2) {
        piVar4 = *(int **)(_param_1 + 0x48);
        uVar5 = 1;
        pcVar1 = *(code **)(*piVar4 + 0xc);
        __empty_global_delete();
        iVar2 = (*pcVar1)(piVar4,uVar5);
        if (-1 < iVar2) {
          piVar4 = *(int **)(_param_1 + 0x48);
          uVar5 = 0;
          pcVar1 = *(code **)(*piVar4 + 0x10);
          __empty_global_delete();
          iVar3 = (*pcVar1)(piVar4,uVar5);
          iVar2 = 0;
          if (iVar3 < 0) {
            iVar2 = iVar3;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// SlideshowModeControl::SetLoop
// Address: 1003aba0   Size: 344 bytes
// Mangled: ?SetLoop@SlideshowModeControl@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::SetLoop(bool) */

long SlideshowModeControl::SetLoop(bool param_1)

{
  code *pcVar1;
  long lVar2;
  undefined4 uVar3;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  int *piVar4;
  _union_2683 *p_Var5;
  undefined4 uVar6;
  char *pcVar7;
  _union_2683 local_34;
  _union_2683 local_24;
  char local_12;
  char local_11;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007da85;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(_param_1 + 0x10) == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)(_param_1 + 0x40);
    pcVar1 = *(code **)(*piVar4 + 0x6c);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar4);
    if (-1 < lVar2) {
      piVar4 = *(int **)(_param_1 + 0x4c);
      *(undefined1 *)(_param_1 + 0x59) = in_stack_00000008;
      pcVar1 = *(code **)(*piVar4 + 0xc);
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar4);
      if (-1 < lVar2) {
        piVar4 = *(int **)(_param_1 + 0x40);
        pcVar1 = *(code **)(*piVar4 + 0x34);
        pcVar7 = &local_12;
        __empty_global_delete();
        lVar2 = (*pcVar1)(piVar4,pcVar7);
        if (-1 < lVar2) {
          piVar4 = *(int **)(_param_1 + 0x40);
          pcVar1 = *(code **)(*piVar4 + 0x38);
          pcVar7 = &local_11;
          __empty_global_delete();
          lVar2 = (*pcVar1)(piVar4,pcVar7);
          if (-1 < lVar2) {
            local_34._8_2_ = (local_12 == '\0') - 1;
            local_34.n2.vt = 0xb;
            local_24.n2.vt = 0xb;
            local_24._8_2_ = (local_11 == '\0') - 1;
            piVar4 = *(int **)(_param_1 + 0x54);
            p_Var5 = &local_24;
            pcVar1 = *(code **)(*piVar4 + 0x2c);
            uVar3 = CONCAT31((int3)((uint)*piVar4 >> 8),local_12 == '\0');
            uVar6 = 5;
            __empty_global_delete();
            lVar2 = (*pcVar1)(piVar4,uVar6,uVar3,p_Var5);
            if (-1 < lVar2) {
              piVar4 = *(int **)(_param_1 + 0x54);
              p_Var5 = &local_34;
              pcVar1 = *(code **)(*piVar4 + 0x2c);
              uVar3 = CONCAT31((int3)((uint)*piVar4 >> 8),local_11 == '\0');
              uVar6 = 4;
              __empty_global_delete();
              lVar2 = (*pcVar1)(piVar4,uVar6,uVar3,p_Var5);
              if (-1 < lVar2) {
                lVar2 = 0;
              }
            }
            VariantClear((VARIANTARG *)&local_24.n2);
            VariantClear((VARIANTARG *)&local_34.n2);
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// SlideshowModeControl::SetSpeed
// Address: 1003ad10   Size: 182 bytes
// Mangled: ?SetSpeed@SlideshowModeControl@@UAGJW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::SetSpeed(enum EnumSlideshowSpeed) */

long SlideshowModeControl::SetSpeed(SlideshowModeControl *this,EnumSlideshowSpeed param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  EnumSlideshowSpeed EVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (this->pad_0x0[0x10] == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)(this->pad_0x20 + 0x20);
    pcVar1 = *(code **)(*piVar5 + 0x70);
    EVar7 = param_2;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,EVar7,uVar2);
    if (-1 < iVar3) {
      piVar5 = *(int **)((int)&this->field_0x48 + 4);
      *(EnumSlideshowSpeed *)((int)&this->field_0x58 + 4) = param_2;
      pcVar1 = *(code **)(*piVar5 + 0x14);
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar5,param_2);
      if (-1 < iVar3) {
        piVar5 = *(int **)&this->field_0x48;
        uVar6 = 1;
        pcVar1 = *(code **)(*piVar5 + 0xc);
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar5,uVar6);
        if (-1 < iVar3) {
          piVar5 = *(int **)&this->field_0x48;
          uVar6 = 0;
          pcVar1 = *(code **)(*piVar5 + 0x10);
          __empty_global_delete();
          iVar4 = (*pcVar1)(piVar5,uVar6);
          iVar3 = 0;
          if (iVar4 < 0) {
            iVar3 = iVar4;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SlideshowModeControl::GetSpeed
// Address: 1003ade0   Size: 46 bytes
// Mangled: ?GetSpeed@SlideshowModeControl@@UAGJPAW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowModeControl::GetSpeed(enum EnumSlideshowSpeed *) */

long SlideshowModeControl::GetSpeed(SlideshowModeControl *this,EnumSlideshowSpeed *param_2)

{
  long lVar1;
  
  if (param_2 == (EnumSlideshowSpeed *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (this->pad_0x0[0x10] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = *(EnumSlideshowSpeed *)((int)&this->field_0x58 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowModeControl::GetSlideshowFrame
// Address: 1003ae14   Size: 156 bytes
// Mangled: ?GetSlideshowFrame@SlideshowModeControl@@AAEXPAPAVIEaselSlideshowFrame@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SlideshowModeControl::GetSlideshowFrame(class IEaselSlideshowFrame * *)
    */

void __thiscall
SlideshowModeControl::GetSlideshowFrame(SlideshowModeControl *this,IEaselSlideshowFrame **param_1)

{
  code *pcVar1;
  IEaselSlideshowFrame *pIVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 **ppuVar7;
  IEaselSlideshowFrame **ppIVar8;
  undefined4 *local_18;
  IEaselSlideshowFrame *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (undefined4 *)0x0;
  local_8 = 0;
  piVar4 = *(int **)((int)&this->field_0x48 + 4);
  if (piVar4 == (int *)0x0) {
    iVar6 = -0x7fff0001;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x10);
    ppuVar7 = &local_18;
    __empty_global_delete();
    iVar6 = (*pcVar1)(piVar4,ppuVar7);
    if (-1 < iVar6) {
      local_8._0_1_ = 1;
      local_14[0] = (IEaselSlideshowFrame *)0x0;
      if (local_18 != (undefined4 *)0x0) {
        pcVar1 = *(code **)*local_18;
        ppIVar8 = local_14;
        puVar5 = &__GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e;
        puVar3 = local_18;
        __empty_global_delete();
        (*pcVar1)(puVar3,puVar5,ppIVar8);
      }
      pIVar2 = local_14[0];
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_14[0] != (IEaselSlideshowFrame *)0x0) {
        local_14[0] = (IEaselSlideshowFrame *)0x0;
        *param_1 = pIVar2;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        return;
      }
      iVar6 = -0x7fffbffe;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar6);
}

// ==========================================================================
// SlideshowModeControl::DisableHostWindow
// Address: 1003aeb6   Size: 130 bytes
// Mangled: ?DisableHostWindow@SlideshowModeControl@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall SlideshowModeControl::DisableHostWindow(bool) */

void __thiscall SlideshowModeControl::DisableHostWindow(SlideshowModeControl *this,bool param_1)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  SlideshowModeControl **ppSVar6;
  SlideshowModeControl *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)((int)&this->field_0x58 + 4);
  if (piVar5 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar5 + 0xc);
    ppSVar6 = &local_14;
    local_14 = this;
    __empty_global_delete();
    iVar4 = (*pcVar2)(piVar5,ppSVar6,uVar3);
    if ((-1 < iVar4) && (local_14 == (SlideshowModeControl *)0x0)) {
      bVar1 = *(byte *)((int)&this->field_0x68 + 4);
      uVar3 = (uint)bVar1;
      if ((bool)bVar1 != param_1) {
        piVar5 = *(int **)((int)&this->field_0x58 + 4);
        pcVar2 = *(code **)(*piVar5 + 0x10);
        __empty_global_delete();
        (*pcVar2)(piVar5,uVar3);
        *(bool *)((int)&this->field_0x68 + 4) = param_1;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowModeControl::GetErrorString
// Address: 1003af43   Size: 43 bytes
// Mangled: ?GetErrorString@SlideshowModeControl@@AAEGJ@Z
// ==========================================================================
/* private: unsigned short __thiscall SlideshowModeControl::GetErrorString(long) */

ushort __thiscall SlideshowModeControl::GetErrorString(SlideshowModeControl *this,long param_1)

{
  ushort uVar1;
  
  if (param_1 == -0x7ffbf7f0) {
    uVar1 = 0x2afb;
  }
  else {
    uVar1 = 0x2b03;
    if (param_1 != -0x7ff8fff2) {
      uVar1 = 0x2afa;
    }
  }
  return uVar1;
}

// ==========================================================================
// SlideshowModeControl::ShowErrorMessage
// Address: 1003af74   Size: 106 bytes
// Mangled: ?ShowErrorMessage@SlideshowModeControl@@AAEXG_N@Z
// ==========================================================================
/* private: void __thiscall SlideshowModeControl::ShowErrorMessage(unsigned short,bool) */

void __thiscall
SlideshowModeControl::ShowErrorMessage(SlideshowModeControl *this,ushort param_1,bool param_2)

{
  undefined1 local_78 [12];
  uint local_6c;
  undefined4 local_68;
  HICON local_60;
  uint local_5c;
  
  UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)local_78,0x2b22);
  local_5c = (uint)param_1;
  local_6c = local_6c | 2;
  local_68 = 1;
  local_60 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f04);
  if (param_2) {
    UIControls::IsolationAwareTaskDialog::AddHelpLink
              ((IsolationAwareTaskDialog *)local_78,(ushort *)0x2b23,
               (ushort *)L"mshelp://windows/?id=427ef14f-d729-4d30-a18c-a2584046902c",
               (ushort *)L"SLIDESHOW_REMOTE_IMPROVE_VISUALS",8);
  }
  UIControls::IsolationAwareTaskDialog::DoModal((IsolationAwareTaskDialog *)local_78);
  UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog
            ((IsolationAwareTaskDialog *)local_78);
  return;
}

// ==========================================================================
// SlideshowModeControl::DisableFrameController
// Address: 1003afe4   Size: 126 bytes
// Mangled: ?DisableFrameController@SlideshowModeControl@@AAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SlideshowModeControl::DisableFrameController(bool) */

void __thiscall
SlideshowModeControl::DisableFrameController(SlideshowModeControl *this,bool param_1)

{
  long lVar1;
  code *pcVar2;
  IEaselSlideshowFrame *pIVar3;
  IEaselSlideshowFrame *pIVar4;
  IEaselSlideshowFrame *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (IEaselSlideshowFrame *)0x0;
  local_8 = 0;
  GetSlideshowFrame(this,local_14);
  pIVar3 = local_14[0];
  if (param_1) {
    pcVar2 = *(code **)(*(int *)local_14[0] + 0x18);
    __empty_global_delete();
    lVar1 = (*pcVar2)();
    if (lVar1 < 0) goto LAB_1003b01e;
    pcVar2 = *(code **)(*(int *)pIVar3 + 0x1c);
  }
  else {
    pcVar2 = *(code **)(*(int *)local_14[0] + 0x14);
    pIVar4 = local_14[0];
    __empty_global_delete();
    lVar1 = (*pcVar2)(pIVar4);
    if (lVar1 < 0) goto LAB_1003b01e;
    pcVar2 = *(code **)(*(int *)pIVar3 + 0x20);
  }
  __empty_global_delete();
  lVar1 = (*pcVar2)(pIVar3);
  if (-1 < lVar1) {
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    return;
  }
LAB_1003b01e:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// SlideshowModeControl::InitializeInternal
// Address: 1003b068   Size: 370 bytes
// Mangled: ?InitializeInternal@SlideshowModeControl@@QAEJPAVIUserInterfaceCommon@@PAVISlideshowDisplay@@@Z
// ==========================================================================
/* public: long __thiscall SlideshowModeControl::InitializeInternal(class IUserInterfaceCommon
   *,class ISlideshowDisplay *) */

long __thiscall
SlideshowModeControl::InitializeInternal
          (SlideshowModeControl *this,IUserInterfaceCommon *param_1,ISlideshowDisplay *param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  IUnknown **ppIVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  IUnknown *unaff_EDI;
  int *piVar7;
  IUserInterfaceCommon *pIVar8;
  undefined *puVar9;
  undefined1 auStack_26 [10];
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007daf5;
  local_10 = ExceptionList;
  ppIVar3 = (IUnknown **)(___security_cookie ^ (uint)(auStack_26 + 0x22));
  local_14 = auStack_26 + -0x12;
  ExceptionList = &local_10;
  local_8 = 1;
  local_1c = 0;
  puVar2 = auStack_26 + -0x12;
  if (param_1 != (IUserInterfaceCommon *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    piVar7 = &local_1c;
    puVar9 = &__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2;
    pIVar8 = param_1;
    __empty_global_delete();
    (*pcVar1)(pIVar8,puVar9,piVar7);
    puVar2 = local_14;
  }
  local_14 = puVar2;
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_1c != 0) {
    local_8._0_1_ = 3;
    local_18 = 0;
    if (param_1 != (IUserInterfaceCommon *)0x0) {
      pcVar1 = (code *)**(undefined4 **)param_1;
      piVar7 = &local_18;
      puVar9 = &__GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c;
      pIVar8 = param_1;
      __empty_global_delete();
      (*pcVar1)(pIVar8,puVar9,piVar7);
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_18 != 0) {
      if (*(ISlideshowDisplay **)&this->field_0x48 != param_2) {
        ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      if (*(IUserInterfaceCommon **)((int)&this->field_0x48 + 4) != param_1) {
        ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      if (*(int *)((int)&this->field_0x50 + 4) != local_18) {
        ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      if (*(int *)&this->field_0x50 != local_1c) {
        ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      piVar7 = *(int **)&this->field_0x48;
      pcVar1 = *(code **)(*piVar7 + 0x78);
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar7);
      if (iVar4 < 0) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        lVar5 = FUN_1003b1f2();
        return lVar5;
      }
      InitSlideshowSettings(this);
      piVar7 = *(int **)&this->field_0x48;
      pcVar1 = *(code **)(*piVar7 + 0x68);
      uVar6 = CONCAT31((int3)((uint)*piVar7 >> 8),*(undefined1 *)&this->field_0x60);
      __empty_global_delete();
      (*pcVar1)(piVar7,uVar6);
      piVar7 = *(int **)&this->field_0x48;
      pcVar1 = *(code **)(*piVar7 + 0x6c);
      uVar6 = CONCAT31((int3)((uint)*piVar7 >> 8),*(undefined1 *)((int)&this->field_0x60 + 1));
      __empty_global_delete();
      (*pcVar1)(piVar7,uVar6);
      piVar7 = *(int **)&this->field_0x48;
      uVar6 = *(undefined4 *)((int)&this->field_0x60 + 4);
      pcVar1 = *(code **)(*piVar7 + 0x70);
      __empty_global_delete();
      (*pcVar1)(piVar7,uVar6);
      *(undefined1 *)&this->field_0x18 = 1;
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
      lVar5 = FUN_1003b1f2();
      return lVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbffe);
}

// ==========================================================================
// SlideshowModeControl::InitSlideshowSettings
// Address: 1003b20a   Size: 215 bytes
// Mangled: ?InitSlideshowSettings@SlideshowModeControl@@AAEXXZ
// ==========================================================================
/* private: void __thiscall SlideshowModeControl::InitSlideshowSettings(void) */

void __thiscall SlideshowModeControl::InitSlideshowSettings(SlideshowModeControl *this)

{
  long lVar1;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  ulong local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Slideshow",
                             0x2001f);
  if (lVar1 == 0) {
    lVar1 = ATL::CRegKey::QueryDWORDValue((CRegKey *)&local_14,(ushort *)L"Shuffle",&local_8);
    if (lVar1 == 0) {
      *(bool *)&this->field_0x60 = local_8 != 0;
    }
    lVar1 = ATL::CRegKey::QueryDWORDValue((CRegKey *)&local_14,(ushort *)L"Loop",&local_8);
    if (lVar1 == 0) {
      *(bool *)((int)&this->field_0x60 + 1) = local_8 != 0;
    }
    lVar1 = ATL::CRegKey::QueryDWORDValue((CRegKey *)&local_14,(ushort *)L"Mute",&local_8);
    if (lVar1 == 0) {
      *(bool *)((int)&this->field_0x60 + 2) = local_8 != 0;
    }
    lVar1 = ATL::CRegKey::QueryDWORDValue((CRegKey *)&local_14,(ushort *)L"Speed",&local_8);
    if (lVar1 == 0) {
      if (local_8 == 0) {
        *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
      }
      else if (local_8 == 2) {
        *(undefined4 *)((int)&this->field_0x60 + 4) = 2;
      }
      else {
        *(undefined4 *)((int)&this->field_0x60 + 4) = 1;
      }
    }
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return;
}

// ==========================================================================
// SlideshowModeControl::SaveSlideshowSettings
// Address: 1003b2e7   Size: 190 bytes
// Mangled: ?SaveSlideshowSettings@SlideshowModeControl@@AAEXXZ
// ==========================================================================
/* private: void __thiscall SlideshowModeControl::SaveSlideshowSettings(void) */

void __thiscall SlideshowModeControl::SaveSlideshowSettings(SlideshowModeControl *this)

{
  HKEY hKey;
  long lVar1;
  ushort *in_stack_ffffffd0;
  ulong in_stack_ffffffd4;
  ulong in_stack_ffffffd8;
  _SECURITY_ATTRIBUTES *in_stack_ffffffdc;
  ulong *in_stack_ffffffe0;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar1 = ATL::CRegKey::Create
                    ((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                     (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Slideshow",
                     in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,
                     in_stack_ffffffe0);
  hKey = local_14;
  if (lVar1 == 0) {
    local_8 = (uint)(*(char *)&this->field_0x60 != '\0');
    RegSetValueExW(local_14,L"Shuffle",0,4,(BYTE *)&local_8,4);
    local_8 = (uint)(*(char *)((int)&this->field_0x60 + 1) != '\0');
    RegSetValueExW(hKey,L"Loop",0,4,(BYTE *)&local_8,4);
    local_8 = (uint)(*(char *)((int)&this->field_0x60 + 2) != '\0');
    RegSetValueExW(hKey,L"Mute",0,4,(BYTE *)&local_8,4);
    local_8 = *(uint *)((int)&this->field_0x60 + 4);
    RegSetValueExW(hKey,L"Speed",0,4,(BYTE *)&local_8,4);
  }
  if (hKey != (HKEY)0x0) {
    RegCloseKey(hKey);
  }
  return;
}

