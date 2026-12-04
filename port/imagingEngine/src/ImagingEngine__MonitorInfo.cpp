// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MonitorInfo
#include "../compat.h"

// ==========================================================================
// ImagingEngine__MonitorInfo__dtor_MonitorInfo
// Address: 1004ada0   Size: 44 bytes
// Mangled: ??1MonitorInfo@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__MonitorInfo__dtor_MonitorInfo(void) */

void __thiscall ImagingEngine__MonitorInfo__dtor_MonitorInfo(MonitorInfo *self)

{
  HGDIOBJ ho;
  
  ho = *(HGDIOBJ *)((int)&self->field_0x28 + 4);
  *(undefined ***)&self->field_0x28 = &Region___vftable_;
  DeleteObject(ho);
  *(undefined ***)&self->field_0x28 = &Base__RefCountBaseMultiThreaded___vftable_;
  if (*(int *)self->pad_0x0 != 0) {
    o_free(*(int *)self->pad_0x0);
  }
  return;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// MonitorInfo__MonitorInfo
// Address: 10053420   Size: 674 bytes
// Mangled: ??0MonitorInfo@ImagingEngine@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10053594) */
/* public: __thiscall ImagingEngine_MonitorInfo_MonitorInfo(struct HWND__ *) */

MonitorInfo * __thiscall ImagingEngine_MonitorInfo_MonitorInfo(MonitorInfo *self,HWND__ *param_1)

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
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  local_8 = 0;
  lpRect = (LPCRECT)&self->field_0x18;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)lpRect = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  pHVar4 = CreateRectRgn(0,0,0,0);
  *(HRGN *)((int)&self->field_0x28 + 4) = pHVar4;
  *(undefined ***)&self->field_0x28 = &Region___vftable_;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (param_1 == (HWND__ *)0x0) {
    lpRect = (LPCRECT)0x0;
  }
  else {
    GetWindowRect(param_1,lpRect);
    piVar5 = (int *)RectT_ImagingEngine_IntegerTypes__Size
                              ((RectT_ImagingEngine_IntegerTypes *)lpRect);
    SetRectRgn(*(HRGN *)((int)&self->field_0x28 + 4),0,0,*piVar5,piVar5[1]);
  }
  EnumDisplayMonitors((HDC)0x0,lpRect,EnumDisplayCallback,(LPARAM)self);
  *(undefined1 *)&self->field_0x10 = 1;
  uVar6 = 0;
LAB_100534f9:
  do {
    if ((*(uint *)(self->pad_0x0 + 4) <= uVar6) || (*(char *)&self->field_0x10 == '\0')) {
      ExceptionList = local_10;
      return self;
    }
    GhidraSub(&(local_8), 0, 1) = 2;
    uVar10 = uVar6;
    if (*(uint *)(self->pad_0x0 + 4) <= uVar6) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      uVar10 = extraout_EAX;
    }
    pEVar2 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    iVar8 = *(int *)(*(int *)self->pad_0x0 + uVar10 * 0x14);
    uVar10 = 0;
    if (*(uint *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x8 != 0)
    {
      piVar5 = *(int **)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x4
      ;
      do {
        if (*piVar5 == iVar8) {
          iVar8 = (*(int **)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                             field_0x4)[uVar10 * 3 + 2];
          goto LAB_1005366d;
        }
        uVar10 = uVar10 + 1;
        piVar5 = piVar5 + 3;
      } while (uVar10 < *(uint *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                  field_0x8);
    }
    for (uVar10 = 0; uVar10 < *(uint *)&pEVar2->field_0x8; uVar10 = uVar10 + 1) {
      local_24 = 0;
      GhidraSub(&(local_8), 0, 1) = 3;
      Device__GetIDirect3D9(ppIVar3);
      pCVar1 = *(CNodeVariable **)(iRam00000000 + 0x3c);
      uVar9 = uVar10;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar7 = ((code)pCVar1)(local_24,uVar9);
      GhidraSub(&(local_8), 0, 1) = 2;
      if (iVar7 == iVar8) {
        piVar5 = *(int **)(*(int *)&pEVar2->field_0x4 + 4 + uVar10 * 0xc);
        if (piVar5 != (int *)0x0) {
          piVar5 = *(int **)(*piVar5 + 4);
          pCVar1 = *(CNodeVariable **)(*piVar5 + 0xc);
          D3DXShader_CNodeVariable_Print(pCVar1);
          iVar8 = ((code)pCVar1)(piVar5);
          if ((iVar8 == -0x7789f798) || (iVar8 == -0x7789f797)) break;
          if (iVar8 < 0) {
            if (iVar8 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(-0x79eafffb);
            }
                    /* WARNING: Subroutine does not return */
            Base__Throw(iVar8);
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
    if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
         '\0') && (iVar8 != -1)) {
      iVar7 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                field_0x4 + 8 + iVar8 * 0xc);
      if ((iVar7 == -1) ||
         (piVar5 = *(int **)(*(int *)&Base__RefCountBaseSingleton<Engine>::
                                      GhidraSub(&(s_pSingleton), 0x4, 8) + 4 + iVar7 * 0xc),
         piVar5 == (int *)0x0)) goto LAB_10053698;
    }
    else {
LAB_10053698:
      piVar5 = *(int **)((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                               field_0x10 + 4);
    }
    if (*(char *)(*piVar5 + 0x40) != '\0') {
LAB_100536c1:
      *(undefined1 *)&self->field_0x10 = 0;
LAB_100536c5:
      local_8 = 0;
      uVar6 = uVar6 + 1;
      goto LAB_100534f9;
    }
    if (uVar6 != 0) {
      if (*(int *)((int)&self->field_0x10 + 4) != iVar8) goto LAB_100536c1;
      goto LAB_100536c5;
    }
    *(int *)((int)&self->field_0x10 + 4) = iVar8;
    uVar6 = 1;
    local_8 = 0;
  } while( true );
}
#endif

// ==========================================================================
// EnumDisplayCallback
// Address: 10053700   Size: 28 bytes
// Mangled: ?EnumDisplayCallback@MonitorInfo@ImagingEngine@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z
// ==========================================================================
/* private: static int __stdcall ImagingEngine_MonitorInfo_EnumDisplayCallback(struct HMONITOR__
   *,struct HDC__ *,struct tagRECT *,long) */

int ImagingEngine_MonitorInfo_EnumDisplayCallback
              (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,long param_4)

{
  AddMonitor((MonitorInfo *)param_4,param_1,(RectT_ImagingEngine_IntegerTypes *)param_3);
  return 1;
}

// ==========================================================================
// AddMonitor
// Address: 10053730   Size: 342 bytes
// Mangled: ?AddMonitor@MonitorInfo@ImagingEngine@@AAEXPAUHMONITOR__@@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_MonitorInfo_AddMonitor(struct HMONITOR__ *,struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &) */

void __thiscall
ImagingEngine_MonitorInfo_AddMonitor
          (MonitorInfo *self,HMONITOR__ *param_1,RectT_ImagingEngine_IntegerTypes *param_2)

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
  aRStack_3c[0].left = *(LONG *)GhidraSub(&(param_2), 0x0, 8);
  aRStack_3c[0].top = *(LONG *)(GhidraSub(&(param_2), 0x0, 8) + 4);
  aRStack_3c[0].right = *(LONG *)&GhidraSub(&(param_2), 0x8, 8);
  aRStack_3c[0].bottom = *(LONG *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
  local_40 = param_1;
  local_50[0] = 0;
  local_50[1] = 0;
  piVar5 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                            ((PointT_ImagingEngine_IntegerTypes *)local_50,&local_48);
  iVar6 = piVar5[1];
  RectT_ImagingEngine_IntegerTypes__OffsetRectX
            ((RectT_ImagingEngine_IntegerTypes *)aRStack_3c,*piVar5);
  RectT_ImagingEngine_IntegerTypes__OffsetRectY
            ((RectT_ImagingEngine_IntegerTypes *)aRStack_3c,iVar6);
  hrgnSrc2 = CreateRectRgnIndirect(aRStack_3c);
  hrgnDst = *(HRGN *)((int)&self->field_0x28 + 4);
  CombineRgn(hrgnDst,hrgnDst,hrgnSrc2,4);
  DeleteObject(hrgnSrc2);
  local_48.x = *(LONG *)(self->pad_0x0 + 4);
  uVar3 = *(uint *)&self->field_0x8;
  if ((uVar3 <= (uint)local_48.x) && (uVar1 = local_48.x + 1, uVar3 < uVar1)) {
    uVar7 = *(uint *)((int)&self->field_0x8 + 4);
    if (*(int *)self->pad_0x0 == 0) {
      uVar8 = uVar7;
      if (uVar7 <= uVar1) {
        uVar8 = uVar1;
      }
      iVar6 = o_calloc(uVar8,0x14);
      *(int *)self->pad_0x0 = iVar6;
      if (iVar6 == 0) {
LAB_1005387a:
        ATL__BaseAtlThrow(-0x7ff8fff2);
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
      ATL_Checked_memmove_s
                (*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0x14,unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = local_50[0];
    }
    *(uint *)&self->field_0x8 = uVar8;
  }
  iVar6 = *(int *)self->pad_0x0;
  puVar2 = (undefined4 *)(iVar6 + local_48.x * 0x14);
  *puVar2 = local_40;
  puVar2[1] = aRStack_3c[0].left;
  puVar2[2] = aRStack_3c[0].top;
  puVar2[3] = aRStack_3c[0].right;
  *(LONG *)(iVar6 + local_48.x * 0x14 + 0x10) = aRStack_3c[0].bottom;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  __security_check_cookie(local_14 ^ (uint)auStack_58);
  return;
}
