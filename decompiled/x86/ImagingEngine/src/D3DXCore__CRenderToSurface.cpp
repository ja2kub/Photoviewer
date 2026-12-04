// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore::CRenderToSurface
#include "../types.h"

// ==========================================================================
// D3DXCore::CRenderToSurface::~CRenderToSurface
// Address: 1011d26e   Size: 48 bytes
// Mangled: ??1CRenderToSurface@D3DXCore@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXCore::CRenderToSurface::~CRenderToSurface(void) */

void __thiscall D3DXCore::CRenderToSurface::~CRenderToSurface(CRenderToSurface *this)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (CRenderToSurface_vtbl *)&_vftable_;
  OnLostDevice(this);
  piVar1 = *(int **)&this->field_0x8;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// D3DXCore::CRenderToSurface::QueryInterface
// Address: 1011d2b0   Size: 97 bytes
// Mangled: ?QueryInterface@CRenderToSurface@D3DXCore@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXCore::CRenderToSurface::QueryInterface(struct _GUID const
   &,void * *) */

long D3DXCore::CRenderToSurface::QueryInterface
               (CRenderToSurface *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  *param_3 = (void *)0x0;
  do {
    if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) != (&_IID_IUnknown)[iVar2]) goto LAB_1011d2de;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
LAB_1011d2ec:
  *param_3 = this;
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
LAB_1011d2de:
  do {
    if (*(int *)(param_2->Data4 + iVar1 * 4 + -8) != (&_IID_ID3DXRenderToSurface)[iVar1]) {
      return -0x7fffbffe;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  goto LAB_1011d2ec;
}

// ==========================================================================
// D3DXCore::CRenderToSurface::Release
// Address: 1011d340   Size: 47 bytes
// Mangled: ?Release@CRenderToSurface@D3DXCore@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall D3DXCore::CRenderToSurface::Release(void) */

ulong D3DXCore::CRenderToSurface::Release(CRenderToSurface *this)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = *(int *)&this->field_0x4;
  uVar1 = iVar2 - 1;
  *(ulong *)&this->field_0x4 = uVar1;
  if (iVar2 == 1) {
    ~CRenderToSurface(this);
    BasePrivate::Delete(this);
  }
  return uVar1;
}

// ==========================================================================
// D3DXCore::CRenderToSurface::GetDevice
// Address: 1011d380   Size: 54 bytes
// Mangled: ?GetDevice@CRenderToSurface@D3DXCore@@UAGJPAPAUIDirect3DDevice9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXCore::CRenderToSurface::GetDevice(struct IDirect3DDevice9 * *)
    */

long D3DXCore::CRenderToSurface::GetDevice(CRenderToSurface *this,IDirect3DDevice9 **param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  if (param_2 == (IDirect3DDevice9 **)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    *param_2 = *(IDirect3DDevice9 **)&this->field_0x8;
    piVar2 = *(int **)&this->field_0x8;
    this_00 = *(CNodeVariable **)(*piVar2 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXCore::CRenderToSurface::GetDesc
// Address: 1011d3c0   Size: 40 bytes
// Mangled: ?GetDesc@CRenderToSurface@D3DXCore@@UAGJPAU_D3DXRTS_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXCore::CRenderToSurface::GetDesc(struct _D3DXRTS_DESC *) */

long D3DXCore::CRenderToSurface::GetDesc(CRenderToSurface *this,_D3DXRTS_DESC *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == (_D3DXRTS_DESC *)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    lVar1 = 0;
    puVar3 = (undefined4 *)((int)&this->field_0x8 + 4);
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 4;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXCore::CRenderToSurface::BeginScene
// Address: 1011d3f0   Size: 1006 bytes
// Mangled: ?BeginScene@CRenderToSurface@D3DXCore@@UAGJPAUIDirect3DSurface9@@PBU_D3DVIEWPORT9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXCore::CRenderToSurface::BeginScene(struct IDirect3DSurface9
   *,struct _D3DVIEWPORT9 const *) */

long D3DXCore::CRenderToSurface::BeginScene
               (CRenderToSurface *this,IDirect3DSurface9 *param_2,_D3DVIEWPORT9 *param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CRenderToSurface_vtbl *pCVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_EDI;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  IDirect3DSurface9 *pIVar15;
  CRenderToSurface *pCVar16;
  undefined4 uVar17;
  int local_28 [2];
  uint local_20;
  int local_1c;
  int local_10;
  CRenderToSurface_vtbl *local_c;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 9);
  if ((param_2 != (IDirect3DSurface9 *)0x0) && (this[3].vftable == (CRenderToSurface_vtbl *)0x0)) {
    piVar8 = local_28;
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0x30);
    pIVar15 = param_2;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar15,piVar8);
    if ((local_28[0] == *(int *)&this[1].field_0x4) &&
       ((iVar5 = *(int *)((int)&this->field_0x8 + 4), local_10 == iVar5 &&
        (pCVar3 = this[1].vftable, local_c == pCVar3)))) {
      local_20 = local_20 & 1;
      *(uint *)&this[3].field_0x4 = local_20;
      if (param_3 == (_D3DVIEWPORT9 *)0x0) {
        *(undefined4 *)((int)&this[3].field_0x8 + 4) = 0;
        this[4].vftable = (CRenderToSurface_vtbl *)0x0;
        *(undefined4 *)((int)&this[4].field_0x8 + 4) = 0;
        *(int *)&this[4].field_0x4 = iVar5;
        *(CRenderToSurface_vtbl **)&this[4].field_0x8 = pCVar3;
        this[5].vftable = (CRenderToSurface_vtbl *)0x3f800000;
      }
      else {
        puVar7 = (undefined4 *)((int)&this[3].field_0x8 + 4);
        for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *(undefined4 *)param_3;
          param_3 = param_3 + 4;
          puVar7 = puVar7 + 1;
        }
        uVar2 = *(uint *)((int)&this->field_0x8 + 4);
        if (((uVar2 < (uint)(*(int *)((int)&this[3].field_0x8 + 4) + *(int *)&this[4].field_0x4)) ||
            (pCVar3 < (CRenderToSurface_vtbl *)
                      ((int)&(this[4].vftable)->QueryInterface + *(int *)&this[4].field_0x8))) ||
           (((local_20 == 0 && (local_1c == 0)) &&
            ((*(uint *)&this[4].field_0x4 != uVar2 ||
             (*(CRenderToSurface_vtbl **)&this[4].field_0x8 != pCVar3)))))) goto LAB_1011d7cd;
      }
      if ((this[2].vftable == (CRenderToSurface_vtbl *)0x0) && (local_20 == 0)) {
        piVar8 = *(int **)&this->field_0x8;
        uVar17 = 0;
        pCVar1 = *(CNodeVariable **)(*piVar8 + 0x70);
        pCVar16 = this + 2;
        uVar14 = 1;
        uVar11 = 0;
        uVar9 = 0;
        uVar6 = *(undefined4 *)&this[1].field_0x4;
        uVar13 = *(undefined4 *)((int)&this->field_0x8 + 4);
        D3DXShader::CNodeVariable::Print(pCVar1);
        iVar5 = (*(code *)pCVar1)(piVar8,uVar13,pCVar3,uVar6,uVar9,uVar11,uVar14,pCVar16,uVar17);
        if (iVar5 < 0) goto LAB_1011d7cd;
      }
      if ((*(int *)&this[2].field_0x8 == 0) && (*(int *)&this[1].field_0x8 != 0)) {
        if ((*(int *)((int)&this[1].field_0x8 + 4) == 0x46) ||
           (*(int *)((int)&this[1].field_0x8 + 4) == 0x52)) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        piVar8 = *(int **)&this->field_0x8;
        uVar17 = 0;
        pCVar1 = *(CNodeVariable **)(*piVar8 + 0x74);
        puVar12 = &this[2].field_0x8;
        uVar14 = 0;
        uVar11 = 0;
        uVar13 = *(undefined4 *)((int)&this[1].field_0x8 + 4);
        pCVar3 = this[1].vftable;
        uVar9 = *(undefined4 *)((int)&this->field_0x8 + 4);
        D3DXShader::CNodeVariable::Print(pCVar1);
        iVar5 = (*(code *)pCVar1)(piVar8,uVar9,pCVar3,uVar13,uVar11,uVar14,uVar6,puVar12,uVar17);
        if (iVar5 < 0) goto LAB_1011d7cd;
      }
      if (*(int *)&this[3].field_0x8 == 0) {
        piVar8 = *(int **)&this->field_0x8;
        pCVar1 = *(CNodeVariable **)(*piVar8 + 0xf0);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar8);
        piVar8 = *(int **)&this->field_0x8;
        puVar10 = (undefined1 *)((int)&this[3].field_0x8 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar8 + 0xbc);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar8,puVar10);
        piVar8 = *(int **)&this->field_0x8;
        puVar12 = &this[3].field_0x8;
        pCVar1 = *(CNodeVariable **)(*piVar8 + 0xf4);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar8,puVar12);
      }
      piVar8 = *(int **)&this[2].field_0x4;
      if (piVar8 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar8);
        *(undefined4 *)&this[2].field_0x4 = 0;
      }
      piVar8 = *(int **)((int)&this[2].field_0x8 + 4);
      if (piVar8 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar8);
        *(undefined4 *)((int)&this[2].field_0x8 + 4) = 0;
      }
      piVar8 = *(int **)&this[3].field_0x8;
      pCVar1 = *(CNodeVariable **)(*piVar8 + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar8);
      piVar8 = *(int **)&this->field_0x8;
      puVar10 = &this[2].field_0x4;
      uVar6 = 0;
      pCVar1 = *(CNodeVariable **)(*piVar8 + 0x98);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar8,uVar6,puVar10);
      piVar8 = *(int **)&this->field_0x8;
      puVar10 = (undefined1 *)((int)&this[2].field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar8 + 0xa0);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar8,puVar10);
      piVar8 = *(int **)&this->field_0x8;
      pCVar1 = *(CNodeVariable **)(*piVar8 + 0x94);
      pCVar3 = (CRenderToSurface_vtbl *)param_2;
      if (*(int *)&this[3].field_0x4 == 0) {
        pCVar3 = this[2].vftable;
      }
      uVar6 = 0;
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar5 = (*(code *)pCVar1)(piVar8,uVar6,pCVar3);
      if (-1 < iVar5) {
        piVar8 = *(int **)&this->field_0x8;
        uVar6 = *(undefined4 *)&this[2].field_0x8;
        pCVar1 = *(CNodeVariable **)(*piVar8 + 0x9c);
        D3DXShader::CNodeVariable::Print(pCVar1);
        iVar5 = (*(code *)pCVar1)(piVar8,uVar6);
        piVar8 = *(int **)&this->field_0x8;
        if (iVar5 < 0) {
          uVar6 = *(undefined4 *)&this[2].field_0x4;
          pCVar1 = *(CNodeVariable **)(*piVar8 + 0x94);
          uVar13 = 0;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar8,uVar13,uVar6);
          piVar8 = *(int **)&this[2].field_0x4;
          if (piVar8 != (int *)0x0) {
            pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar8);
            *(undefined4 *)&this[2].field_0x4 = 0;
          }
        }
        else {
          pCVar1 = *(CNodeVariable **)(*piVar8 + 0xbc);
          puVar10 = (undefined1 *)((int)&this[3].field_0x8 + 4);
          D3DXShader::CNodeVariable::Print(pCVar1);
          iVar5 = (*(code *)pCVar1)(piVar8,puVar10);
          piVar8 = *(int **)&this->field_0x8;
          if (iVar5 < 0) {
            uVar6 = *(undefined4 *)&this[2].field_0x4;
            pCVar1 = *(CNodeVariable **)(*piVar8 + 0x94);
            uVar13 = 0;
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar8,uVar13,uVar6);
            piVar8 = *(int **)&this->field_0x8;
            uVar6 = *(undefined4 *)((int)&this[2].field_0x8 + 4);
            pCVar1 = *(CNodeVariable **)(*piVar8 + 0x9c);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar8,uVar6);
          }
          else {
            pCVar1 = *(CNodeVariable **)(*piVar8 + 0xa4);
            D3DXShader::CNodeVariable::Print(pCVar1);
            iVar5 = (*(code *)pCVar1)();
            if (-1 < iVar5) {
              this[3].vftable = (CRenderToSurface_vtbl *)param_2;
              pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 4);
              D3DXShader::CNodeVariable::Print(pCVar1);
              (*(code *)pCVar1)(param_2);
              goto LAB_1011d7cd;
            }
            D3DXDebugMuteInt((int)piVar8);
            piVar8 = *(int **)&this->field_0x8;
            uVar6 = *(undefined4 *)&this[2].field_0x4;
            uVar13 = 0;
            pCVar1 = *(CNodeVariable **)(*piVar8 + 0x94);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar8,uVar13,uVar6);
            piVar8 = *(int **)&this->field_0x8;
            uVar6 = *(undefined4 *)((int)&this[2].field_0x8 + 4);
            pCVar1 = *(CNodeVariable **)(*piVar8 + 0x9c);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar8,uVar6);
            piVar8 = *(int **)&this[3].field_0x8;
            pCVar1 = *(CNodeVariable **)(*piVar8 + 0x14);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar8);
            D3DXDebugMuteInt(unaff_EDI);
          }
          piVar8 = *(int **)&this[2].field_0x4;
          if (piVar8 != (int *)0x0) {
            pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar8);
            *(undefined4 *)&this[2].field_0x4 = 0;
          }
          piVar8 = *(int **)((int)&this[2].field_0x8 + 4);
          if (piVar8 != (int *)0x0) {
            pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar8);
            *(undefined4 *)((int)&this[2].field_0x8 + 4) = 0;
          }
        }
      }
    }
  }
LAB_1011d7cd:
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
  return lVar4;
}

// ==========================================================================
// D3DXCore::CRenderToSurface::EndScene
// Address: 1011d7f0   Size: 575 bytes
// Mangled: ?EndScene@CRenderToSurface@D3DXCore@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXCore::CRenderToSurface::EndScene(unsigned long) */

long D3DXCore::CRenderToSurface::EndScene(CRenderToSurface *this,ulong param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  int *unaff_EBX;
  uint uVar4;
  int unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  CRenderToSurface_vtbl *pCVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int **ppiVar11;
  CRenderToSurface_vtbl **ppCVar12;
  undefined1 auStack_2c [4];
  int *piStack_28;
  CRenderToSurface_vtbl *pCStack_24;
  uint uStack_20;
  tagRECT tStack_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_2c;
  uVar4 = 0;
  if (this[3].vftable != (CRenderToSurface_vtbl *)0x0) {
    piVar5 = *(int **)&this->field_0x8;
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0xa8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
    if (*(int *)&this[3].field_0x4 == 0) {
      tStack_1c.left = *(int *)((int)&this[3].field_0x8 + 4);
      tStack_1c.top = (LONG)this[4].vftable;
      tStack_1c.right = *(int *)&this[4].field_0x4 + tStack_1c.left;
      tStack_1c.bottom =
           (int)&((CRenderToSurface_vtbl *)tStack_1c.top)->QueryInterface +
           *(int *)&this[4].field_0x8;
      iVar2 = _D3DXLoadSurfaceFromSurface_32
                        (this[3].vftable,&tStack_1c,(IDirect3DSurface9 *)this[2].vftable,
                         tStack_1c.left,&tStack_1c,1);
      if (iVar2 < 0) goto LAB_1011da1b;
    }
    D3DXDebugMuteInt(unaff_EDI);
    piVar5 = *(int **)&this->field_0x8;
    uVar6 = *(undefined4 *)&this[2].field_0x4;
    uVar8 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x94);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5,uVar8,uVar6);
    piVar5 = *(int **)&this->field_0x8;
    uVar6 = *(undefined4 *)((int)&this[2].field_0x8 + 4);
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x9c);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5,uVar6);
    piVar5 = *(int **)&this[3].field_0x8;
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x14);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
    D3DXDebugMuteInt(unaff_EDI);
    piVar5 = *(int **)&this[2].field_0x4;
    if (piVar5 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar5 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar5);
      *(undefined4 *)&this[2].field_0x4 = 0;
    }
    piVar5 = *(int **)((int)&this[2].field_0x8 + 4);
    if (piVar5 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar5 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar5);
      *(undefined4 *)((int)&this[2].field_0x8 + 4) = 0;
    }
    if (param_2 != 0) {
      D3DXDebugMuteInt(unaff_EDI);
      pCVar7 = this[3].vftable;
      pCVar1 = *(CNodeVariable **)((int)pCVar7->QueryInterface + 0x2c);
      ppiVar11 = &piStack_28;
      puVar9 = &_IID_IDirect3DTexture9;
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar2 = (*(code *)pCVar1)(pCVar7,puVar9,ppiVar11);
      D3DXDebugMuteInt(unaff_EDI);
      if (-1 < iVar2) {
        pCVar1 = *(CNodeVariable **)(*piStack_28 + 0x34);
        piVar5 = piStack_28;
        D3DXShader::CNodeVariable::Print(pCVar1);
        uStack_20 = (*(code *)pCVar1)(piVar5);
        if (uStack_20 != 0) {
          do {
            ppCVar12 = &pCStack_24;
            iVar2 = *piStack_28;
            piVar5 = piStack_28;
            uVar10 = uVar4;
            D3DXShader::CNodeVariable::Print(*(CNodeVariable **)(iVar2 + 0x48));
            (**(code **)(iVar2 + 0x48))(piVar5,uVar10,ppCVar12);
            pCVar1 = *(CNodeVariable **)(*unaff_EBX + 8);
            piVar5 = unaff_EBX;
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piVar5);
            if (this[3].vftable == pCStack_24) break;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uStack_20);
        }
        iVar2 = _D3DXFilterTexture_16(piStack_28,uVar4,param_2);
        if (iVar2 < 0) {
          if (piStack_28 != (int *)0x0) {
            pCVar1 = *(CNodeVariable **)(*piStack_28 + 8);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(piStack_28);
            piStack_28 = (int *)0x0;
          }
          pCVar7 = this[3].vftable;
          if (pCVar7 != (CRenderToSurface_vtbl *)0x0) {
            pCVar1 = *(CNodeVariable **)((int)pCVar7->QueryInterface + 8);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(pCVar7);
            this[3].vftable = (CRenderToSurface_vtbl *)0x0;
          }
          goto LAB_1011da1b;
        }
        if (piStack_28 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piStack_28 + 8);
          piVar5 = piStack_28;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar5);
        }
      }
    }
    pCVar7 = this[3].vftable;
    if (pCVar7 != (CRenderToSurface_vtbl *)0x0) {
      pCVar1 = *(CNodeVariable **)((int)pCVar7->QueryInterface + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pCVar7);
      this[3].vftable = (CRenderToSurface_vtbl *)0x0;
    }
  }
LAB_1011da1b:
  lVar3 = __security_check_cookie(local_c ^ (uint)auStack_2c);
  return lVar3;
}

// ==========================================================================
// D3DXCore::CRenderToSurface::OnLostDevice
// Address: 1011da40   Size: 178 bytes
// Mangled: ?OnLostDevice@CRenderToSurface@D3DXCore@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall D3DXCore::CRenderToSurface::OnLostDevice(void) */

long D3DXCore::CRenderToSurface::OnLostDevice(CRenderToSurface *this)

{
  CNodeVariable *pCVar1;
  CRenderToSurface_vtbl *pCVar2;
  int *piVar3;
  
  pCVar2 = this[2].vftable;
  if (pCVar2 != (CRenderToSurface_vtbl *)0x0) {
    pCVar1 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pCVar2);
    this[2].vftable = (CRenderToSurface_vtbl *)0x0;
  }
  piVar3 = *(int **)&this[2].field_0x4;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this[2].field_0x4 = 0;
  }
  piVar3 = *(int **)&this[2].field_0x8;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this[2].field_0x8 = 0;
  }
  piVar3 = *(int **)((int)&this[2].field_0x8 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)((int)&this[2].field_0x8 + 4) = 0;
  }
  pCVar2 = this[3].vftable;
  if (pCVar2 != (CRenderToSurface_vtbl *)0x0) {
    pCVar1 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pCVar2);
    this[3].vftable = (CRenderToSurface_vtbl *)0x0;
  }
  piVar3 = *(int **)&this[3].field_0x8;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this[3].field_0x8 = 0;
  }
  return 0;
}

