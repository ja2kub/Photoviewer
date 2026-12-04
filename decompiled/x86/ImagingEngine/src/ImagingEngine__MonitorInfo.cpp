// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MonitorInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine::MonitorInfo::~MonitorInfo
// Address: 1004ada0   Size: 44 bytes
// Mangled: ??1MonitorInfo@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::MonitorInfo::~MonitorInfo(void) */

void __thiscall ImagingEngine::MonitorInfo::~MonitorInfo(MonitorInfo *this)

{
  HGDIOBJ ho;
  
  ho = *(HGDIOBJ *)((int)&this->field_0x28 + 4);
  *(undefined ***)&this->field_0x28 = &Region::_vftable_;
  DeleteObject(ho);
  *(undefined ***)&this->field_0x28 = &Base::RefCountBaseMultiThreaded::_vftable_;
  if (*(int *)this->pad_0x0 != 0) {
    o_free(*(int *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::MonitorInfo::MonitorInfo
// Address: 10053420   Size: 674 bytes
// Mangled: ??0MonitorInfo@ImagingEngine@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10053594) */
/* public: __thiscall ImagingEngine::MonitorInfo::MonitorInfo(struct HWND__ *) */

MonitorInfo * __thiscall ImagingEngine::MonitorInfo::MonitorInfo(MonitorInfo *this,HWND__ *param_1)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  IDirect3D9 **ppIVar3;
  HRGN pHVar4;
  int *piVar5;
  uint uVar6;
  uint extraout_EAX;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  LPCRECT lpRect;
  undefined4 local_24;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf280;
  local_10 = ExceptionList;
  ppIVar3 = (IDirect3D9 **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  local_8 = 0;
  lpRect = (LPCRECT)&this->field_0x18;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)lpRect = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  pHVar4 = CreateRectRgn(0,0,0,0);
  *(HRGN *)((int)&this->field_0x28 + 4) = pHVar4;
  *(undefined ***)&this->field_0x28 = &Region::_vftable_;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (param_1 == (HWND__ *)0x0) {
    lpRect = (LPCRECT)0x0;
  }
  else {
    GetWindowRect(param_1,lpRect);
    piVar5 = (int *)RectT<ImagingEngine::IntegerTypes>::Size
                              ((RectT<ImagingEngine::IntegerTypes> *)lpRect);
    SetRectRgn(*(HRGN *)((int)&this->field_0x28 + 4),0,0,*piVar5,piVar5[1]);
  }
  EnumDisplayMonitors((HDC)0x0,lpRect,EnumDisplayCallback,(LPARAM)this);
  *(undefined1 *)&this->field_0x10 = 1;
  uVar6 = 0;
LAB_100534f9:
  do {
    if ((*(uint *)(this->pad_0x0 + 4) <= uVar6) || (*(char *)&this->field_0x10 == '\0')) {
      ExceptionList = local_10;
      return this;
    }
    local_8._0_1_ = 2;
    uVar10 = uVar6;
    if (*(uint *)(this->pad_0x0 + 4) <= uVar6) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      uVar10 = extraout_EAX;
    }
    pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    iVar8 = *(int *)(*(int *)this->pad_0x0 + uVar10 * 0x14);
    uVar10 = 0;
    if (*(uint *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x8 != 0)
    {
      piVar5 = *(int **)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x4
      ;
      do {
        if (*piVar5 == iVar8) {
          iVar8 = (*(int **)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                             field_0x4)[uVar10 * 3 + 2];
          goto LAB_1005366d;
        }
        uVar10 = uVar10 + 1;
        piVar5 = piVar5 + 3;
      } while (uVar10 < *(uint *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                                  field_0x8);
    }
    for (uVar10 = 0; uVar10 < *(uint *)&pEVar2->field_0x8; uVar10 = uVar10 + 1) {
      local_24 = 0;
      local_8._0_1_ = 3;
      Device::GetIDirect3D9(ppIVar3);
      pCVar1 = *(CNodeVariable **)(iRam00000000 + 0x3c);
      uVar9 = uVar10;
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar7 = (*(code *)pCVar1)(local_24,uVar9);
      local_8._0_1_ = 2;
      if (iVar7 == iVar8) {
        piVar5 = *(int **)(*(int *)&pEVar2->field_0x4 + 4 + uVar10 * 0xc);
        if (piVar5 != (int *)0x0) {
          piVar5 = *(int **)(*piVar5 + 4);
          pCVar1 = *(CNodeVariable **)(*piVar5 + 0xc);
          D3DXShader::CNodeVariable::Print(pCVar1);
          iVar8 = (*(code *)pCVar1)(piVar5);
          if ((iVar8 == -0x7789f798) || (iVar8 == -0x7789f797)) break;
          if (iVar8 < 0) {
            if (iVar8 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(-0x79eafffb);
            }
                    /* WARNING: Subroutine does not return */
            Base::Throw(iVar8);
          }
        }
        *(int *)(*(int *)&pEVar2->field_0x4 + uVar10 * 0xc) = iVar7;
        uVar9 = GetMasterAdapterOrdinalHelper((uint)ppIVar3);
        *(uint *)(*(int *)&pEVar2->field_0x4 + 8 + uVar10 * 0xc) = uVar9;
        iVar8 = *(int *)(*(int *)&pEVar2->field_0x4 + 8 + uVar10 * 0xc);
        goto LAB_1005366d;
      }
    }
    iVar8 = -1;
LAB_1005366d:
    if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
         '\0') && (iVar8 != -1)) {
      iVar7 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                                field_0x4 + 8 + iVar8 * 0xc);
      if ((iVar7 == -1) ||
         (piVar5 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::
                                      s_pSingleton->field_0x4 + 4 + iVar7 * 0xc),
         piVar5 == (int *)0x0)) goto LAB_10053698;
    }
    else {
LAB_10053698:
      piVar5 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                               field_0x10 + 4);
    }
    if (*(char *)(*piVar5 + 0x40) != '\0') {
LAB_100536c1:
      *(undefined1 *)&this->field_0x10 = 0;
LAB_100536c5:
      local_8 = 0;
      uVar6 = uVar6 + 1;
      goto LAB_100534f9;
    }
    if (uVar6 != 0) {
      if (*(int *)((int)&this->field_0x10 + 4) != iVar8) goto LAB_100536c1;
      goto LAB_100536c5;
    }
    *(int *)((int)&this->field_0x10 + 4) = iVar8;
    uVar6 = 1;
    local_8 = 0;
  } while( true );
}

// ==========================================================================
// ImagingEngine::MonitorInfo::EnumDisplayCallback
// Address: 10053700   Size: 28 bytes
// Mangled: ?EnumDisplayCallback@MonitorInfo@ImagingEngine@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z
// ==========================================================================
/* private: static int __stdcall ImagingEngine::MonitorInfo::EnumDisplayCallback(struct HMONITOR__
   *,struct HDC__ *,struct tagRECT *,long) */

int ImagingEngine::MonitorInfo::EnumDisplayCallback
              (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,long param_4)

{
  AddMonitor((MonitorInfo *)param_4,param_1,(RectT<ImagingEngine::IntegerTypes> *)param_3);
  return 1;
}

// ==========================================================================
// ImagingEngine::MonitorInfo::AddMonitor
// Address: 10053730   Size: 342 bytes
// Mangled: ?AddMonitor@MonitorInfo@ImagingEngine@@AAEXPAUHMONITOR__@@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::MonitorInfo::AddMonitor(struct HMONITOR__ *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::MonitorInfo::AddMonitor
          (MonitorInfo *this,HMONITOR__ *param_1,RectT<ImagingEngine::IntegerTypes> *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  HRGN hrgnDst;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  HRGN hrgnSrc2;
  int iVar6;
  uint unaff_ESI;
  uint uVar7;
  uint uVar8;
  void *unaff_EDI;
  undefined1 auStack_58 [8];
  int local_50 [2];
  tagPOINT local_48;
  HMONITOR__ *local_40;
  RECT aRStack_3c [2];
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_58;
  aRStack_3c[0].left = *(LONG *)param_2->pad_0x0;
  aRStack_3c[0].top = *(LONG *)(param_2->pad_0x0 + 4);
  aRStack_3c[0].right = *(LONG *)&param_2->field_0x8;
  aRStack_3c[0].bottom = *(LONG *)((int)&param_2->field_0x8 + 4);
  local_40 = param_1;
  local_50[0] = 0;
  local_50[1] = 0;
  piVar5 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)local_50,&local_48);
  iVar6 = piVar5[1];
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX
            ((RectT<ImagingEngine::IntegerTypes> *)aRStack_3c,*piVar5);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY
            ((RectT<ImagingEngine::IntegerTypes> *)aRStack_3c,iVar6);
  hrgnSrc2 = CreateRectRgnIndirect(aRStack_3c);
  hrgnDst = *(HRGN *)((int)&this->field_0x28 + 4);
  CombineRgn(hrgnDst,hrgnDst,hrgnSrc2,4);
  DeleteObject(hrgnSrc2);
  local_48.x = *(LONG *)(this->pad_0x0 + 4);
  uVar3 = *(uint *)&this->field_0x8;
  if ((uVar3 <= (uint)local_48.x) && (uVar1 = local_48.x + 1, uVar3 < uVar1)) {
    uVar7 = *(uint *)((int)&this->field_0x8 + 4);
    if (*(int *)this->pad_0x0 == 0) {
      uVar8 = uVar7;
      if (uVar7 <= uVar1) {
        uVar8 = uVar1;
      }
      iVar6 = o_calloc(uVar8,0x14);
      *(int *)this->pad_0x0 = iVar6;
      if (iVar6 == 0) {
LAB_1005387a:
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    else {
      if (uVar7 == 0) {
        uVar7 = uVar3 >> 1;
        if (uVar3 >> 1 < uVar1 - uVar3) {
          uVar7 = uVar1 - uVar3;
        }
      }
      uVar8 = uVar7 + uVar3;
      if (uVar7 + uVar3 <= uVar1) {
        uVar8 = uVar1;
      }
      local_50[0] = o_calloc(uVar8,0x14);
      if (local_50[0] == 0) goto LAB_1005387a;
      ATL::Checked::memmove_s
                (*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0x14,unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = local_50[0];
    }
    *(uint *)&this->field_0x8 = uVar8;
  }
  iVar6 = *(int *)this->pad_0x0;
  puVar2 = (undefined4 *)(iVar6 + local_48.x * 0x14);
  *puVar2 = local_40;
  puVar2[1] = aRStack_3c[0].left;
  puVar2[2] = aRStack_3c[0].top;
  puVar2[3] = aRStack_3c[0].right;
  *(LONG *)(iVar6 + local_48.x * 0x14 + 0x10) = aRStack_3c[0].bottom;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  __security_check_cookie(local_14 ^ (uint)auStack_58);
  return;
}

