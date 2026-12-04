// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Texture
#include "../types.h"

// ==========================================================================
// ImagingEngine__Texture__Texture
// Address: 18009d640   Size: 103 bytes
// Mangled: ??0Texture@ImagingEngine@@IEAA@PEAVDevice@1@AEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@_N@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__Texture__Texture(class ImagingEngine__Device * __ptr64,struct
   tagSIZE const & __ptr64,enum API__IImageBuffer__PixelFormat,bool) __ptr64 */

Texture * __thiscall
ImagingEngine__Texture__Texture
          (Texture *self,Device *param_1,tagSIZE *param_2,PixelFormat param_3,bool param_4)

{
  int iVar1;
  
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Texture___vftable_;
  self->field_0x10 = param_1;
  iVar1 = param_2->cx;
  *(int *)&self->field_0x18 = iVar1;
  *(int *)((longlong)&self->field_0x18 + 4) = param_2->cy;
  *(PixelFormat *)&self->field_0x20 = param_3;
  *(bool *)((longlong)&self->field_0x20 + 4) = param_4;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  if ((iVar1 < 1) || (*(int *)((longlong)&self->field_0x18 + 4) < 1)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  PixelFormats__VerifyFormatOrThrow(param_3);
  return self;
}

// ==========================================================================
// ImagingEngine__Texture__dtor_Texture
// Address: 18009d728   Size: 53 bytes
// Mangled: ??1Texture@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__Texture__dtor_Texture(void) __ptr64 */

void __thiscall ImagingEngine__Texture__dtor_Texture(Texture *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Texture___vftable_;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x30);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x28);
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__Texture::GhidraQ_vector_deleting_destructor
// Address: 18009d7e0   Size: 52 bytes
// Mangled: ??_ETexture@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__Texture::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__Texture___vector_deleting_destructor_(Texture *self,uint param_1)

{
  Texture__dtor_Texture(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Texture__Allocate
// Address: 18009d81c   Size: 229 bytes
// Mangled: ?Allocate@Texture@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Texture__Allocate(void) __ptr64 */

void __thiscall ImagingEngine__Texture__Allocate(Texture *self)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  _D3DFORMAT _Var5;
  int iVar6;
  
  if (self->field_0x28 == 0) {
    if (s_pfnAllocationCallback != (_func_bool_bool *)0x0) {
      bVar4 = (*s_pfnAllocationCallback)(*(bool *)((longlong)&self->field_0x20 + 4));
      if (!bVar4) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafffb);
      }
    }
    cVar1 = *(char *)((longlong)&self->field_0x20 + 4);
    plVar2 = *(longlong **)(self->field_0x10 + 8);
    pcVar3 = *(code **)(*plVar2 + 0xb8);
    _Var5 = PixelFormats__GetDXFormat(*(PixelFormat *)&self->field_0x20);
    iVar6 = (*pcVar3)(plVar2,*(undefined4 *)&self->field_0x18,
                      *(undefined4 *)((longlong)&self->field_0x18 + 4),1,
                      (ulong)(*(char *)((longlong)&self->field_0x20 + 4) == '\0'),_Var5,
                      (uint)(-(cVar1 != '\0') & 2),&self->field_0x28,(void *)0);
    if (iVar6 == -0x7789f794) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf7);
    }
    Errors__CheckD3DHrOrThrow(iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Texture__CopyFrom
// Address: 18009d914   Size: 940 bytes
// Mangled: ?CopyFrom@Texture@ImagingEngine@@QEAAXAEBV12@PEBUtagRECT@@PEBUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Texture__CopyFrom(class ImagingEngine__Texture const &
   __ptr64,struct tagRECT const * __ptr64,struct tagPOINT const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Texture__CopyFrom(Texture *self,Texture *param_1,tagRECT *param_2,tagPOINT *param_3)

{
  char cVar1;
  PixelFormat PVar2;
  Device *this_00;
  longlong *plVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  tagPOINT this_01;
  tagPOINT this_02;
  LONG LVar7;
  undefined1 auStack_e8[32];
  tagPOINT local_b8;
  tagPOINT local_b0;
  tagPOINT local_a8;
  tagRECT local_a0;
  tagRECT local_88;
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_e8;
  local_a0.bottom = *(LONG *)((longlong)&param_1->field_0x18 + 4);
  local_a0.right = *(LONG *)&param_1->field_0x18;
  local_a0.left = 0;
  local_a0.top = 0;
  LVar7 = 0;
  local_b8.x = 0;
  local_b8.y = 0;
  iVar5 = 0;
  if (param_2 != (tagRECT *)0x0) {
    LVar7 = param_2->left;
    iVar5 = param_2->top;
    local_b8.x = param_2->left;
    local_b8.y = param_2->top;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
              ((RectT__ImagingEngine_IntegerTypes *)&local_a0,param_2);
  }
  RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
            ((RectT__ImagingEngine_IntegerTypes *)&local_68,&local_b8,(tagSIZE *)&self->field_0x18)
  ;
  if (param_3 != (tagPOINT *)0x0) {
    LVar7 = LVar7 - param_3->x;
    local_b8.x = LVar7;
    iVar5 = iVar5 - param_3->y;
    local_b8.y = iVar5;
    local_88.left = local_68.left;
    local_88.top = local_68.top;
    local_88.right = local_68.right;
    local_88.bottom = local_68.bottom;
    local_b0 = *param_3;
    piVar6 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                              ((PointT__ImagingEngine_IntegerTypes *)&local_b0);
    RectT__ImagingEngine_IntegerTypes__OffsetRect
              ((RectT__ImagingEngine_IntegerTypes *)&local_68,*piVar6,piVar6[1]);
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
              ((RectT__ImagingEngine_IntegerTypes *)&local_68,&local_88);
  }
  local_78 = local_a0;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_78,&local_68);
  bVar4 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                    ((RectT__ImagingEngine_IntegerTypes *)&local_78);
  if (!bVar4) {
    local_58.left = local_78.left;
    local_58.top = local_78.top;
    local_58.right = local_78.right;
    local_58.bottom = local_78.bottom;
    piVar6 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                              ((PointT__ImagingEngine_IntegerTypes *)&local_b8);
    RectT__ImagingEngine_IntegerTypes__OffsetRect
              ((RectT__ImagingEngine_IntegerTypes *)&local_58,*piVar6,piVar6[1]);
    if (((self != param_1) || (LVar7 != 0)) || (iVar5 != 0)) {
      this_00 = (Device *)self->field_0x10;
      if (*(char *)&this_00->field_0x68 == '\0') {
        cVar1 = *(char *)((longlong)&param_1->field_0x20 + 4);
        if (*(char *)((longlong)&self->field_0x20 + 4) == '\0') {
          PVar2 = *(PixelFormat *)&param_1->field_0x20;
          if (cVar1 == '\0') {
            bVar4 = Device__IsFormatConversionSupportedByDevice
                              (this_00,PVar2,*(PixelFormat *)&self->field_0x20);
            if (!bVar4) {
              RenderTextureToTexture(self,&local_58,param_1,&local_78);
              return;
            }
          }
          else if (*(PixelFormat *)&self->field_0x20 != PVar2) {
            bVar4 = Device__IsFormatSupportedInHardware(this_00,PVar2);
            if (!bVar4) {
              RectT__ImagingEngine_IntegerTypes__Size
                        ((RectT__ImagingEngine_IntegerTypes *)&local_78);
              local_b0 = (tagPOINT)BasePrivate__New(0x70,true);
              if (local_b0 == GhidraCast<tagPOINT>(0x0)) {
                this_02.x = 0;
                this_02.y = 0;
              }
              else {
                this_02 = (tagPOINT)
                          SystemTexture__SystemTexture
                                    (GhidraCast<SystemTexture*>(local_b0),(Device *)self->field_0x10,
                                     (tagSIZE *)&local_b8,*(PixelFormat *)&self->field_0x20);
              }
              if (this_02 != GhidraCast<tagPOINT>(0x0)) {
                *(int *)(GhidraCast<longlong>(this_02) + 8) = *(int *)(GhidraCast<longlong>(this_02) + 8) + 1;
              }
              local_b0.x = 0;
              local_b0.y = 0;
              local_a8 = this_02;
              RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                        ((RectT__ImagingEngine_IntegerTypes *)&local_68,&local_b0,
                         (tagSIZE *)&local_b8);
              DirectCopyFromUsingD3DX
                        (GhidraCast<Texture*>(this_02),param_1,(RectT__ImagingEngine_IntegerTypes *)&local_78,
                         (RectT__ImagingEngine_IntegerTypes *)&local_68);
              DirectCopyFromUsingD3DX
                        (self,GhidraCast<Texture*>(this_02),(RectT__ImagingEngine_IntegerTypes *)&local_68,
                         (RectT__ImagingEngine_IntegerTypes *)&local_78);
              Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
                        ((PtrRef__ImagingEngine_VideoImageWriter *)&local_a8);
              return;
            }
            RectT__ImagingEngine_IntegerTypes__Size
                      ((RectT__ImagingEngine_IntegerTypes *)&local_78);
            this_01 = (tagPOINT)BasePrivate__New(0x38,true);
            if (this_01 == GhidraCast<tagPOINT>(0x0)) {
              this_01.x = 0;
              this_01.y = 0;
            }
            else {
              local_b0 = this_01;
              ImagingEngine__Texture__Texture(GhidraCast<Texture*>(this_01),(Device *)self->field_0x10,(tagSIZE *)&local_b8,
                      *(PixelFormat *)&param_1->field_0x20,false);
              *GhidraCast<undefined***>(this_01) = &VideoTexture___vftable_;
            }
            if (this_01 != GhidraCast<tagPOINT>(0x0)) {
              *(int *)(GhidraCast<longlong>(this_01) + 8) = *(int *)(GhidraCast<longlong>(this_01) + 8) + 1;
            }
            local_b0.x = 0;
            local_b0.y = 0;
            local_a8 = this_01;
            RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                      ((RectT__ImagingEngine_IntegerTypes *)&local_68,&local_b0,
                       (tagSIZE *)&local_b8);
            DirectCopyFromUsingD3DX
                      (GhidraCast<Texture*>(this_01),param_1,(RectT__ImagingEngine_IntegerTypes *)&local_78,
                       (RectT__ImagingEngine_IntegerTypes *)&local_68);
            RenderTextureToTexture(self,&local_58,GhidraCast<Texture*>(this_01),&local_68);
            if (this_01 == GhidraCast<tagPOINT>(0x0)) {
              return;
            }
            Base__RefCountBase__BaseRelease(GhidraCast<RefCountBase*>(this_01));
            return;
          }
        }
        else if (((cVar1 == '\0') && (*(int *)&self->field_0x20 == *(int *)&param_1->field_0x20)) &&
                (self != param_1)) {
          local_b0.x = 0;
          local_b0.y = 0;
          local_b8.x = 0;
          local_b8.y = 0;
          GetSurface(param_1,(IDirect3DSurface9 **)&local_b0);
          GetSurface(self,(IDirect3DSurface9 **)&local_b8);
          plVar3 = *(longlong **)(self->field_0x10 + 8);
          iVar5 = (**(code **)(*plVar3 + 0x100))(plVar3,local_b0,local_b8);
          if (local_b8 != GhidraCast<tagPOINT>(0x0)) {
            (**(code **)(*GhidraCast<longlong*>(local_b8) + 0x10))((void *)(GhidraCast<longlong*>(local_b8)));
            local_b8.x = 0;
            local_b8.y = 0;
          }
          if (local_b0 != GhidraCast<tagPOINT>(0x0)) {
            (**(code **)(*GhidraCast<longlong*>(local_b0) + 0x10))((void *)(GhidraCast<longlong*>(local_b0)));
          }
          if (-1 < iVar5) {
            return;
          }
        }
      }
      DirectCopyFromUsingD3DX
                (self,param_1,(RectT__ImagingEngine_IntegerTypes *)&local_78,
                 (RectT__ImagingEngine_IntegerTypes *)&local_58);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__Texture__DirectCopyFromUsingD3DX
// Address: 18009dcc8   Size: 199 bytes
// Mangled: ?DirectCopyFromUsingD3DX@Texture@ImagingEngine@@IEAAXAEBV12@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__Texture__DirectCopyFromUsingD3DX(class
   ImagingEngine__Texture const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Texture__DirectCopyFromUsingD3DX
          (Texture *self,Texture *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3)

{
  bool bVar1;
  long lVar2;
  IDirect3DSurface9 *dstSurf = (IDirect3DSurface9 *)0x0;
  IDirect3DSurface9 *srcSurf = (IDirect3DSurface9 *)0x0;

  GetSurface(param_1, &srcSurf);
  GetSurface(self, &dstSurf);

  tagRECT srcRc = { 0, 0, *(LONG *)&param_1->field_0x18, *(LONG *)((longlong)&param_1->field_0x18 + 4) };
  if (param_2 != (RectT__ImagingEngine_IntegerTypes *)0x0) {
    memcpy(&srcRc, param_2, sizeof(tagRECT));
  }
  tagRECT dstRc = { 0, 0, *(LONG *)&self->field_0x18, *(LONG *)((longlong)&self->field_0x18 + 4) };
  if (param_3 != (RectT__ImagingEngine_IntegerTypes *)0x0) {
    memcpy(&dstRc, param_3, sizeof(tagRECT));
  }

  struct IeD3DSurfDesc {
    uint Format;
    uint Type;
    uint Usage;
    uint Pool;
    uint MultiSampleType;
    uint MultiSampleQuality;
    uint Width;
    uint Height;
  };
  struct IeD3DLockedRect {
    int Pitch;
    int _pad;
    void *pBits;
  };

  auto copyLockedRects = [&](IDirect3DSurface9 *sSurf, const tagRECT &sRc, PixelFormat sFmt,
                             IDirect3DSurface9 *dSurf, const tagRECT &dRc, PixelFormat dFmt) -> long {
    IeD3DLockedRect sLock = {};
    IeD3DLockedRect dLock = {};
    long hrS = (**(long (**)(void *, void *, const tagRECT *, uint))(*(longlong *)sSurf + 0x68))(
        sSurf, &sLock, &sRc, 0x10 /* D3DLOCK_READONLY */);
    if (hrS < 0) return hrS;
    long hrD = (**(long (**)(void *, void *, const tagRECT *, uint))(*(longlong *)dSurf + 0x68))(
        dSurf, &dLock, &dRc, 0);
    if (hrD < 0) {
      (**(long (**)(void *))(*(longlong *)sSurf + 0x70))(sSurf);
      return hrD;
    }
    int w = sRc.right - sRc.left;
    int h = sRc.bottom - sRc.top;
    int dw = dRc.right - dRc.left;
    int dh = dRc.bottom - dRc.top;
    if (dw < w) w = dw;
    if (dh < h) h = dh;
    if (w > 0 && h > 0 && sLock.pBits != nullptr && dLock.pBits != nullptr) {
      int sBpp = *(int *)(&DAT_18019c4f0 + (longlong)(int)sFmt * 4);
      int dBpp = *(int *)(&DAT_18019c4f0 + (longlong)(int)dFmt * 4);
      uint sRowBytes = (uint)(w * sBpp);
      uint dRowBytes = (uint)(w * dBpp);
      const unsigned char *sp = (const unsigned char *)sLock.pBits;
      unsigned char *dp = (unsigned char *)dLock.pBits;
      if (sFmt == dFmt) {
        if (sLock.Pitch > 0 && sLock.Pitch == dLock.Pitch && sLock.Pitch == (int)sRowBytes) {
          memcpy(dp, sp, (size_t)sRowBytes * (size_t)h);
        } else {
          for (int y = 0; y < h; ++y) {
            memcpy(dp, sp, sRowBytes);
            sp += sLock.Pitch;
            dp += dLock.Pitch;
          }
        }
      } else {
        for (int y = 0; y < h; ++y) {
          ImagingEngine__ConvertPixelRun(sFmt, dFmt, (void *)sp, sRowBytes, (void *)dp, dRowBytes);
          sp += sLock.Pitch;
          dp += dLock.Pitch;
        }
      }
    }
    (**(long (**)(void *))(*(longlong *)dSurf + 0x70))(dSurf);
    (**(long (**)(void *))(*(longlong *)sSurf + 0x70))(sSurf);
    return 0;
  };

  PixelFormat srcFmt = *(PixelFormat *)&param_1->field_0x20;
  PixelFormat dstFmt = *(PixelFormat *)&self->field_0x20;
  longlong *d3dDev = *(longlong **)(self->field_0x10 + 8);

  // Fast path: direct CPU lock works for SYSTEMMEM->SYSTEMMEM and all SoftwareD3DDevice9 surfaces
  lVar2 = copyLockedRects(srcSurf, srcRc, srcFmt, dstSurf, dstRc, dstFmt);
  if (lVar2 < 0 && d3dDev != nullptr) {
    IeD3DSurfDesc sDesc = {};
    IeD3DSurfDesc dDesc = {};
    (**(long (**)(void *, void *))(*(longlong *)srcSurf + 0x60))(srcSurf, &sDesc);
    (**(long (**)(void *, void *))(*(longlong *)dstSurf + 0x60))(dstSurf, &dDesc);

    if (sDesc.Pool == 0 && dDesc.Pool == 0) {
      // DEFAULT -> DEFAULT: IDirect3DDevice9::StretchRect (+0x110)
      lVar2 = (**(long (**)(void *, void *, const tagRECT *, void *, const tagRECT *, uint))(*d3dDev + 0x110))(
          d3dDev, srcSurf, &srcRc, dstSurf, &dstRc, 1 /* D3DTEXF_POINT */);
    } else if (sDesc.Pool == 2 && dDesc.Pool == 0) {
      // SYSTEMMEM -> DEFAULT: IDirect3DDevice9::UpdateSurface (+0xf0)
      tagPOINT dstPt = { dstRc.left, dstRc.top };
      if (sDesc.Format == dDesc.Format) {
        lVar2 = (**(long (**)(void *, void *, const tagRECT *, void *, const tagPOINT *))(*d3dDev + 0xf0))(
            d3dDev, srcSurf, &srcRc, dstSurf, &dstPt);
      }
      if (lVar2 < 0) {
        IDirect3DSurface9 *tmpSys = nullptr;
        int w = srcRc.right - srcRc.left;
        int h = srcRc.bottom - srcRc.top;
        long hrC = (**(long (**)(void *, uint, uint, uint, uint, void **, void *))(*d3dDev + 0x120))(
            d3dDev, (uint)w, (uint)h, dDesc.Format, 2 /* D3DPOOL_SYSTEMMEM */, (void **)&tmpSys, nullptr);
        if (hrC >= 0 && tmpSys != nullptr) {
          tagRECT tmpRc = { 0, 0, w, h };
          lVar2 = copyLockedRects(srcSurf, srcRc, srcFmt, tmpSys, tmpRc, dstFmt);
          if (lVar2 >= 0) {
            lVar2 = (**(long (**)(void *, void *, const tagRECT *, void *, const tagPOINT *))(*d3dDev + 0xf0))(
                d3dDev, tmpSys, &tmpRc, dstSurf, &dstPt);
          }
          (**(void (**)(void *))(*(longlong *)tmpSys + 0x10))(tmpSys);
        }
      }
    } else if (sDesc.Pool == 0 && dDesc.Pool == 2) {
      // DEFAULT -> SYSTEMMEM: GetRenderTargetData (+0x100) into temp full-size systemmem surface, then copy rect
      IDirect3DSurface9 *tmpSys = nullptr;
      long hrC = (**(long (**)(void *, uint, uint, uint, uint, void **, void *))(*d3dDev + 0x120))(
          d3dDev, sDesc.Width, sDesc.Height, sDesc.Format, 2 /* D3DPOOL_SYSTEMMEM */, (void **)&tmpSys, nullptr);
      if (hrC >= 0 && tmpSys != nullptr) {
        lVar2 = (**(long (**)(void *, void *, void *))(*d3dDev + 0x100))(d3dDev, srcSurf, tmpSys);
        if (lVar2 >= 0) {
          lVar2 = copyLockedRects(tmpSys, srcRc, srcFmt, dstSurf, dstRc, dstFmt);
        }
        (**(void (**)(void *))(*(longlong *)tmpSys + 0x10))(tmpSys);
      } else {
        lVar2 = hrC;
      }
    }
  }

  if (dstSurf != (IDirect3DSurface9 *)0x0) {
    (**(code **)(*(longlong *)dstSurf + 0x10))(dstSurf);
    dstSurf = (IDirect3DSurface9 *)0x0;
  }
  if (srcSurf != (IDirect3DSurface9 *)0x0) {
    (**(code **)(*(longlong *)srcSurf + 0x10))(srcSurf);
    srcSurf = (IDirect3DSurface9 *)0x0;
  }
  Errors__CheckD3DHrOrThrow(lVar2);
  bVar1 = ImagingEngine__Texture__IsLost(param_1);
  if (!bVar1) {
    bVar1 = ImagingEngine__Texture__IsLost(self);
    if (!bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafffc);
}

// ==========================================================================
// ImagingEngine__Texture__GetID3DXRenderToSurface
// Address: 18009dd9c   Size: 80 bytes
// Mangled: ?GetID3DXRenderToSurface@Texture@ImagingEngine@@IEAAPEAUID3DXRenderToSurface@@XZ
// ==========================================================================
/* protected: struct ID3DXRenderToSurface * __ptr64 __cdecl
   ImagingEngine__Texture__GetID3DXRenderToSurface(void) __ptr64 */

ID3DXRenderToSurface * __thiscall ImagingEngine__Texture__GetID3DXRenderToSurface(Texture *self)

{
  undefined8 *puVar1;
  _D3DFORMAT _Var2;
  undefined8 uVar3;
  undefined8 in_stack_ffffffffffffffd8;
  undefined8 in_stack_ffffffffffffffe0;
  
  puVar1 = &self->field_0x30;
  if (*puVar1 == 0) {
    _Var2 = PixelFormats__GetDXFormat(*(PixelFormat *)&self->field_0x20);
    uVar3 = D3DXCreateRenderToSurface
                      (*(longlong **)(self->field_0x10 + 8),
                       (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0x18,
                       *(undefined4 *)((longlong)&self->field_0x18 + 4),_Var2,
                       in_stack_ffffffffffffffd8,in_stack_ffffffffffffffe0,puVar1);
    Errors__CheckD3DHrOrThrow((long)uVar3);
  }
  return (ID3DXRenderToSurface *)*puVar1;
}

// ==========================================================================
// ImagingEngine__Texture__GetSurface
// Address: 18009ddf4   Size: 62 bytes
// Mangled: ?GetSurface@Texture@ImagingEngine@@IEAAXPEAPEAUIDirect3DSurface9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__Texture__GetSurface(struct IDirect3DSurface9 * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__Texture__GetSurface(Texture *self,IDirect3DSurface9 **param_1)

{
  long lVar1;
  
  ImagingEngine__Texture__Allocate(self);
  lVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x90))
                    ((longlong *)self->field_0x28,0,param_1);
  Errors__CheckD3DHrOrThrow(lVar1);
  return;
}

// ==========================================================================
// ImagingEngine__Texture__IsLost
// Address: 18009dec8   Size: 111 bytes
// Mangled: ?IsLost@Texture@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine__Texture__IsLost(void)const __ptr64 */

bool __thiscall ImagingEngine__Texture__IsLost(Texture *self)

{
  bool bVar1;
  long lVar2;
  undefined8 local_res8 [4];
  
  if (*(char *)((longlong)&self->field_0x20 + 4) == '\0') {
    bVar1 = Device__IsLost((Device *)self->field_0x10);
    if (bVar1) {
      bVar1 = true;
    }
    else {
      local_res8[0] = 0;
      lVar2 = (**(code **)(*(longlong *)self->field_0x28 + 0x18))
                        ((longlong *)self->field_0x28,local_res8);
      Errors__CheckD3DHrOrThrow(lVar2);
      bVar1 = ATL__CComPtrBase__IDirect3DDevice9__IsEqualObject
                        ((CComPtrBase__IDirect3DDevice9 *)local_res8,
                         *(IUnknown **)(self->field_0x10 + 8));
      bVar1 = !bVar1;
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_res8);
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__Texture__RenderTextureToTexture
// Address: 18009e008   Size: 973 bytes
// Mangled: ?RenderTextureToTexture@Texture@ImagingEngine@@SAXPEAV12@PEBUtagRECT@@PEBV12@1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static void __cdecl ImagingEngine__Texture__RenderTextureToTexture(class
   ImagingEngine__Texture * __ptr64,struct tagRECT const * __ptr64,class ImagingEngine__Texture
   const * __ptr64,struct tagRECT const * __ptr64) */

void __cdecl
ImagingEngine__Texture__RenderTextureToTexture
          (Texture *param_1,tagRECT *param_2,Texture *param_3,tagRECT *param_4)

{
  bool bVar1;
  DXEffect *self;
  DXVertexBuffer *pDVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  DXVertexBuffer *this_00;
  int iVar6;
  LONG LVar7;
  int iVar8;
  float fVar9;
  undefined1 auStackY_148[32];
  int local_118;
  int local_114;
  int local_110;
  float local_108;
  float local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  CComCritSecLock__ATL_CComCriticalSection local_88;
  DXVertexBuffer *local_78;
  LONG LStack_70;
  LONG LStack_6c;
  VideoTextureLock local_68;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_148;
  if (*(longlong *)(param_1->field_0x10 + 8) != *(longlong *)(param_3->field_0x10 + 8)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  bVar1 = ImagingEngine__Texture__IsLost(param_3);
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffc);
  }
  if (param_4 == (tagRECT *)0x0) {
    LVar7 = 0;
    iVar8 = *(int *)&param_3->field_0x18;
    iVar6 = *(int *)((longlong)&param_3->field_0x18 + 4);
    iVar5 = 0;
  }
  else {
    iVar5 = param_4->left;
    LVar7 = param_4->top;
    iVar8 = param_4->right;
    iVar6 = param_4->bottom;
  }
  if (param_2 == (tagRECT *)0x0) {
    local_118 = 0;
    local_114 = 0;
    local_78 = (DXVertexBuffer *)(ulonglong)*(uint *)&param_1->field_0x18;
    local_110 = *(int *)((longlong)&param_1->field_0x18 + 4);
  }
  else {
    local_118 = param_2->left;
    local_114 = param_2->top;
    LStack_70 = param_2->right;
    local_110 = param_2->bottom;
    GhidraSub((void *)&(local_78), 0, 4) = param_2->right;
    GhidraSub((void *)&(local_78), 4, 4) = param_2->bottom;
    LStack_6c = local_110;
  }
  GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = iVar5;
  GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = LVar7;
  GhidraSub((void *)&(local_68.field_0x8), 0, 4) = iVar8;
  GhidraSub((void *)&(local_68.field_0x8), 4, 4) = iVar6;
  Device__DeviceLock__DeviceLock((DeviceLock *)&local_88,(Device *)param_1->field_0x10);
  self = HardwareDevice__GetCopySurfaceDXEffect((HardwareDevice *)param_1->field_0x10);
  bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                    ((RectT__ImagingEngine_IntegerTypes *)&local_68);
  if (bVar1) {
    local_98 = -1.0;
    local_bc = -1.0;
    local_ac = -1.0;
    local_94 = -1.0;
  }
  else {
    local_98 = ((float)iVar5 + 0.5) / (float)*(int *)&param_3->field_0x18;
    local_94 = (float)*(int *)((longlong)&param_3->field_0x18 + 4);
    local_bc = ((float)LVar7 + 0.5) / local_94;
    local_ac = ((float)iVar8 + 0.5) / (float)*(int *)&param_3->field_0x18;
    local_94 = ((float)iVar6 + 0.5) / local_94;
  }
  local_108 = ((float)local_118 + (float)local_118) / (float)*(int *)&param_1->field_0x18 - 1.0;
  fVar9 = (float)*(int *)((longlong)&param_1->field_0x18 + 4);
  local_104 = 1.0 - ((float)local_114 + (float)local_114) / fVar9;
  local_f4 = ((float)(int)local_78 + (float)(int)local_78) / (float)*(int *)&param_1->field_0x18 -
             1.0;
  local_dc = 1.0 - ((float)local_110 + (float)local_110) / fVar9;
  local_9c = 0x3f800000;
  local_b0 = 0x3f800000;
  local_c4 = 0x3f800000;
  local_d8 = 0x3f800000;
  local_ec = 0x3f800000;
  local_100 = 0x3f800000;
  local_78 = (DXVertexBuffer *)0x0;
  local_fc = local_98;
  local_f8 = local_bc;
  local_f0 = local_104;
  local_e8 = local_ac;
  local_e4 = local_bc;
  local_e0 = local_f4;
  local_d4 = local_ac;
  local_d0 = local_94;
  local_cc = local_108;
  local_c8 = local_104;
  local_c0 = local_98;
  local_b8 = local_f4;
  local_b4 = local_dc;
  local_a8 = local_94;
  local_a4 = local_108;
  local_a0 = local_dc;
  pDVar2 = BasePrivate__New(0x20,true);
  this_00 = (DXVertexBuffer *)0x0;
  if (pDVar2 != (DXVertexBuffer *)0x0) {
    *(undefined8 *)pDVar2->pad_0x0 = param_1->field_0x10;
    pDVar2->field_0x8 = 0;
    *(undefined4 *)&pDVar2->field_0x10 = 0;
    pDVar2->field_0x18 = 0;
    this_00 = pDVar2;
    local_78 = pDVar2;
  }
  DXVertexBuffer__SetVertexData(this_00,0x102,&local_108,6,0x14);
  uVar4 = 0x801a98ac;
  DXEffect__SetTexture(self,"Input0",param_3);
  if (*(char *)((longlong)&param_1->field_0x20 + 4) == '\0') {
    puVar3 = (undefined8 *)
             VideoTextureLock__VideoTextureLock(&local_68,(VideoTexture *)param_1,this_00);
    ImagingEngine__Device__RenderEffect((Device *)puVar3[1],self,(DXVertexBuffer *)*puVar3);
    uVar4 = (uint)self;
    VideoTextureLock__dtor_VideoTextureLock(&local_68);
  }
  if (this_00 != (DXVertexBuffer *)0x0) {
    DXVertexBuffer___scalar_deleting_destructor_(this_00,uVar4);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            (&local_88);
  return;
}

