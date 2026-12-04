// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VideoTexture
#include "../compat.h"

// ==========================================================================
// ImagingEngine__VideoTexture__GhidraQ_scalar_deleting_destructor
// Address: 100e7940   Size: 150 bytes
// Mangled: ??_GVideoTexture@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__VideoTexture__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__VideoTexture___scalar_deleting_destructor_(VideoTexture *self,uint param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101be230;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &Texture___vftable_;
  local_8 = 0;
  piVar3 = *(int **)&self->field_0x20;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3,uVar2);
  }
  local_8 = 1;
  piVar3 = *(int **)(self->pad_0x10 + 0xc);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// VideoTexture__ColorFill
// Address: 100eafb0   Size: 363 bytes
// Mangled: ?ColorFill@VideoTexture@ImagingEngine@@QAEXKPBUtagRECT@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_VideoTexture_ColorFill(unsigned long,struct tagRECT const
   *) */

void ImagingEngine_VideoTexture_ColorFill(VideoTexture *self,ulong param_1,tagRECT *param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int **ppiVar8;
  int *piVar9;
  undefined4 uVar10;
  LPCRITICAL_SECTION local_24;
  char local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3f2d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  Texture__Allocate((Texture *)self);
  piVar9 = *(int **)(self->pad_0x10 + 0xc);
  pCVar1 = *(CNodeVariable **)(*piVar9 + 0x48);
  ppiVar8 = &local_14;
  uVar10 = 0;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar9,uVar10,ppiVar8,uVar2);
  piVar7 = local_14;
  if (iVar3 < 0) {
    if (iVar3 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafffb);
    }
    if (iVar3 != -0x7789f798) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
LAB_100eb0ac:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffc);
  }
  iVar3 = *(int *)&self->field_0x8;
  if (*(char *)(iVar3 + 0x40) == '\0') {
    local_24 = (LPCRITICAL_SECTION)(iVar3 + 0x28);
    local_20 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_24);
    GhidraSub(&(local_8), 0, 1) = 1;
    piVar5 = *(int **)(iVar3 + 4);
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x8c);
    piVar6 = piVar7;
    D3DXShader_CNodeVariable_Print(pCVar1);
    local_1c = ((code)pCVar1)(piVar5,piVar6,param_2,param_1);
    if (local_1c < 0) {
      local_18 = (int *)0x0;
      GhidraSub(&(local_8), 0, 1) = 2;
      ppiVar8 = &local_18;
      pCVar1 = *(CNodeVariable **)(*piVar7 + 0xc);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar4 = ((code)pCVar1)(piVar7,ppiVar8);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      if (*(int **)(iVar3 + 4) != local_18) goto LAB_100eb0ac;
      Errors__CheckD3DHrOrThrow((long)piVar9);
      GhidraSub(&(local_8), 0, 1) = 3;
      if (local_18 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*local_18 + 8);
        piVar9 = local_18;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar9);
      }
    }
    if (local_20 != '\0') {
      LeaveCriticalSection(local_24);
    }
  }
  local_8 = 4;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar9 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar9);
  }
  ExceptionList = local_10;
  return;
}

