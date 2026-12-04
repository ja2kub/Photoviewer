// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__DibSection
#include "../types.h"

// ==========================================================================
// UIBase__DibSection__Blend
// Address: 18008fb98   Size: 239 bytes
// Mangled: ?Blend@DibSection@UIBase@@QEAA_NIAEBV12@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl UIBase__DibSection__Blend(unsigned int,class UIBase__DibSection const &
   __ptr64,class UIBase__DibSection const & __ptr64) __ptr64 */

bool __thiscall
UIBase__DibSection__Blend(DibSection *self,uint param_1,DibSection *param_2,DibSection *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((((self->field_0x30 == 0) || (param_2->field_0x30 == 0)) || (param_3->field_0x30 == 0)) ||
     ((uVar1 = *(ushort *)((longlong)&self->field_0x8 + 6),
      uVar1 != *(ushort *)((longlong)&param_2->field_0x8 + 6) ||
      (uVar1 != *(ushort *)((longlong)&param_3->field_0x8 + 6))))) {
    return false;
  }
  uVar2 = *(uint *)&param_2->field_0x40;
  uVar3 = *(uint *)&param_3->field_0x40;
  uVar4 = uVar2;
  if (uVar3 <= uVar2) {
    uVar4 = uVar3;
  }
  uVar6 = *(uint *)&self->field_0x40;
  if (((uVar4 < *(uint *)((char *)&self->field_0x40))) && (uVar6 = uVar3, uVar2 < uVar3)) {
    uVar6 = uVar2;
  }
  uVar2 = *(uint *)&param_2->field_0x8;
  uVar3 = *(uint *)&param_3->field_0x8;
  uVar4 = uVar2;
  if (uVar3 <= uVar2) {
    uVar4 = uVar3;
  }
  uVar5 = *(uint *)&self->field_0x8;
  if (((uVar4 < *(uint *)((char *)&self->field_0x8))) && (uVar5 = uVar3, uVar2 < uVar3)) {
    uVar5 = uVar2;
  }
  (*(code *)UIBasePrivate__g_pfnMixBits)
            (param_1,param_2->field_0x38,param_3->field_0x38,self->field_0x38,uVar1 * uVar6 >> 3,
             uVar5,*(undefined4 *)((longlong)&param_2->field_0x40 + 4),
             *(undefined4 *)((longlong)&param_3->field_0x40 + 4),
             *(undefined4 *)((longlong)&self->field_0x40 + 4));
  return true;
}

// ==========================================================================
// UIBase__DibSection__CopyBits
// Address: 18008fc90   Size: 249 bytes
// Mangled: ?CopyBits@DibSection@UIBase@@QEAA_NAEBV12@IIIIII@Z
// ==========================================================================
/* public: bool __cdecl UIBase__DibSection__CopyBits(class UIBase__DibSection const &
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) __ptr64 */

bool __thiscall
UIBase__DibSection__CopyBits
          (DibSection *self,DibSection *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          uint param_6,uint param_7)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Src;
  void *_Dst;
  
  uVar1 = *(ushort *)((longlong)&self->field_0x8 + 6);
  if (uVar1 == *(ushort *)((longlong)&param_1->field_0x8 + 6)) {
    uVar6 = *(uint *)&self->field_0x40;
    uVar2 = *(uint *)&param_1->field_0x40;
    uVar3 = *(uint *)&self->field_0x8;
    uVar4 = *(uint *)&param_1->field_0x8;
    uVar5 = uVar2;
    if ((int)uVar6 <= (int)uVar2) {
      uVar5 = uVar6;
    }
    if (((int)uVar5 <= (int)param_6) && (param_6 = uVar6, (int)uVar2 < (int)uVar6)) {
      param_6 = uVar2;
    }
    uVar6 = uVar4;
    if ((int)uVar3 <= (int)uVar4) {
      uVar6 = uVar3;
    }
    if (((int)uVar6 <= (int)param_7) && (param_7 = uVar3, (int)uVar4 < (int)uVar3)) {
      param_7 = uVar4;
    }
    if ((0 < (int)param_6) && (0 < (int)param_7)) {
      uVar6 = (uVar1 >> 3) * param_6;
      _Src = (void *)((ulonglong)((uVar4 - param_7) * *(int *)((longlong)&param_1->field_0x40 + 4))
                     + param_1->field_0x38);
      _Dst = (void *)((ulonglong)((uVar3 - param_7) * *(int *)((longlong)&self->field_0x40 + 4)) +
                     self->field_0x38);
      memcpy(_Dst,_Src,(ulonglong)uVar6);
      if (1 < (int)param_7) {
        uVar7 = (ulonglong)(param_7 - 1);
        do {
          _Src = (void *)((longlong)_Src + (ulonglong)*(uint *)((longlong)&param_1->field_0x40 + 4))
          ;
          _Dst = (void *)((longlong)_Dst + (ulonglong)*(uint *)((longlong)&self->field_0x40 + 4));
          memcpy(_Dst,_Src,(ulonglong)uVar6);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// UIBase__DibSection__Create
// Address: 18008fd90   Size: 120 bytes
// Mangled: ?Create@DibSection@UIBase@@QEAA_NPEAUHDC__@@IAEAVBitmap@Gdiplus@@_N@Z
// ==========================================================================
/* public: bool __cdecl UIBase__DibSection__Create(struct HDC__ * __ptr64,unsigned int,class
   Gdiplus__Bitmap & __ptr64,bool) __ptr64 */

bool __thiscall
UIBase__DibSection__Create
          (DibSection *self,HDC__ *param_1,uint param_2,Bitmap *param_3,bool param_4)

{
  bool bVar1;
  Status SVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  
  bVar1 = false;
  local_10 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_38 = (undefined8)param_3;
  SVar2 = GdipUtil__SmartLockBits__LockWholeBitmap((SmartLockBits *)local_38,1);
  if (SVar2 == 0) {
    bVar1 = Create(self,param_1,param_2,(BitmapData *)&local_30,param_4);
  }
  GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_38);
  return bVar1;
}

// ==========================================================================
// UIBase__DibSection__Create
// Address: 18008fe10   Size: 461 bytes
// Mangled: ?Create@DibSection@UIBase@@QEAA_NPEAUHDC__@@IAEBVBitmapData@Gdiplus@@_N@Z
// ==========================================================================
/* public: bool __cdecl UIBase__DibSection__Create(struct HDC__ * __ptr64,unsigned int,class
   Gdiplus__BitmapData const & __ptr64,bool) __ptr64 */

bool __thiscall
UIBase__DibSection__Create
          (DibSection *self,HDC__ *param_1,uint param_2,BitmapData *param_3,bool param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  
  if (*(longlong *)(param_3 + 0x10) != 0) {
    uVar1 = *(uint *)(param_3 + 4);
    uVar2 = *(uint *)param_3;
    bVar6 = Create(self,param_1,param_2,uVar2,uVar1);
    if (bVar6) {
      uVar8 = 0;
      if (uVar1 != 0) {
        do {
          uVar11 = 0;
          iVar3 = *(int *)((longlong)&self->field_0x40 + 4);
          puVar12 = (uint *)((ulonglong)(uVar8 * *(int *)(param_3 + 8)) +
                            *(longlong *)(param_3 + 0x10));
          lVar5 = self->field_0x38;
          if (uVar2 != 0) {
            puVar7 = puVar12;
            do {
              iVar4 = *(int *)(param_3 + 0xc);
              uVar10 = 0;
              if (iVar4 == 0x21808) {
                uVar10 = uVar11 * 3;
                uVar10 = CONCAT21(CONCAT11(*(undefined1 *)
                                            ((ulonglong)(uVar10 + 2) + (longlong)puVar12),
                                           *(undefined1 *)
                                            ((ulonglong)(uVar10 + 1) + (longlong)puVar12)),
                                  *(undefined1 *)((ulonglong)uVar10 + (longlong)puVar12)) |
                         0xff000000;
              }
              else if (iVar4 == 0x22009) {
                uVar10 = *puVar7 | 0xff000000;
              }
              else if (iVar4 == 0xe200b) {
                uVar10 = *puVar7;
              }
              else if (iVar4 == 0x26200a) {
                uVar10 = *puVar7;
                if ((uVar10 & 0xff000000) != 0xff000000) {
                  uVar9 = uVar10 >> 0x18;
                  uVar10 = ((uVar10 & 0xff0000) * uVar9) / 0xff & 0xff0000 |
                           ((uVar10 & 0xff) * uVar9) / 0xff & 0xff |
                           ((uVar10 & 0xff00) * uVar9) / 0xff & 0xff00 | uVar10 & 0xff000000;
                }
              }
              if (param_4) {
                uVar9 = (uVar2 - uVar11) - 1;
              }
              else {
                uVar9 = uVar11;
              }
              uVar11 = uVar11 + 1;
              puVar7 = puVar7 + 1;
              *(uint *)((ulonglong)(((uVar1 - uVar8) + -1) * iVar3) + lVar5 + (ulonglong)uVar9 * 4)
                   = uVar10;
            } while (uVar11 < uVar2);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// UIBase__DibSection__Create
// Address: 18008ffe4   Size: 283 bytes
// Mangled: ?Create@DibSection@UIBase@@QEAA_NPEAUHDC__@@III@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl UIBase__DibSection__Create(struct HDC__ * __ptr64,unsigned int,unsigned
   int,unsigned int) __ptr64 */

bool __thiscall
UIBase__DibSection__Create(DibSection *self,HDC__ *param_1,uint param_2,uint param_3,uint param_4)

{
  HBITMAP pHVar1;
  uint uVar2;
  undefined1 auStackY_98[32];
  void *local_68;
  BITMAPINFO local_60;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_98;
  if ((param_3 != 0) && (param_4 != 0)) {
    local_60.bmiHeader.biSize = 0x28;
    local_68 = (void *)0x0;
    local_60.bmiHeader.biCompression = 0;
    local_60.bmiHeader.biClrImportant = 0;
    local_60.bmiColors[0].rgbBlue = '\0';
    local_60.bmiColors[0].rgbGreen = '\0';
    local_60.bmiColors[0].rgbRed = '\0';
    local_60.bmiColors[0].rgbReserved = '\0';
    uVar2 = (param_3 & 0x7ffffff) * 4 + 0xc >> 2;
    local_60.bmiHeader.biWidth = uVar2 & 0x3ffffffc;
    local_60.bmiHeader.biHeight = param_4;
    local_60.bmiHeader.biSizeImage = 0;
    local_60.bmiHeader.biXPelsPerMeter = 0;
    local_60.bmiHeader.biYPelsPerMeter = 0;
    local_60.bmiHeader.biClrUsed = 0;
    local_60.bmiHeader.biPlanes = 1;
    local_60.bmiHeader.biBitCount = 0x20;
    pHVar1 = CreateDIBSection(param_1,&local_60,0,&local_68,(HANDLE)0x0,0);
    if ((pHVar1 != (HBITMAP)0x0) && (local_68 != (void *)0x0)) {
      Free(self);
      *(ulonglong *)self->pad_0x0 = CONCAT44(local_60.bmiHeader.biWidth,local_60.bmiHeader.biSize);
      self->field_0x8 = CONCAT44(GhidraSub((void *)&(local_60.bmiHeader), 12, 4),local_60.bmiHeader.biHeight);
      self->field_0x10 = CONCAT44(local_60.bmiHeader.biSizeImage,local_60.bmiHeader.biCompression);
      self->field_0x18 =
           CONCAT44(local_60.bmiHeader.biYPelsPerMeter,local_60.bmiHeader.biXPelsPerMeter);
      self->field_0x30 = pHVar1;
      self->field_0x20 = CONCAT44(local_60.bmiHeader.biClrImportant,local_60.bmiHeader.biClrUsed);
      *(RGBQUAD *)&self->field_0x28 = local_60.bmiColors[0];
      self->field_0x38 = local_68;
      *(uint *)&self->field_0x40 = param_3;
      *(uint *)((longlong)&self->field_0x40 + 4) = (uVar2 & 0x7fffffc) << 2;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// UIBase__DibSection__Draw
// Address: 180090108   Size: 151 bytes
// Mangled: ?Draw@DibSection@UIBase@@QEBA_NPEAUHDC__@@HHIIII@Z
// ==========================================================================
/* public: bool __cdecl UIBase__DibSection__Draw(struct HDC__ * __ptr64,int,int,unsigned
   int,unsigned int,unsigned int,unsigned int)const __ptr64 */

bool __thiscall
UIBase__DibSection__Draw
          (DibSection *self,HDC__ *param_1,int param_2,int param_3,uint param_4,uint param_5,
          uint param_6,uint param_7)

{
  DWORD DVar1;
  DWORD w;
  int iVar2;
  DWORD h;
  bool bVar3;
  
  DVar1 = *(DWORD *)&self->field_0x8;
  w = *(DWORD *)&self->field_0x40;
  if ((int)(param_6 < *(int *)((char *)&self->field_0x40))) {
    w = param_6;
  }
  h = DVar1;
  if ((int)param_7 < (int)DVar1) {
    h = param_7;
  }
  if (((self->field_0x30 == 0) || ((int)w < 1)) || ((int)h < 1)) {
    bVar3 = false;
  }
  else {
    iVar2 = SetDIBitsToDevice(param_1,0,0,w,h,0,0,0,h,
                              (void *)((ulonglong)
                                       ((DVar1 - h) * *(int *)((longlong)&self->field_0x40 + 4)) +
                                      self->field_0x38),(BITMAPINFO *)self,0);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// UIBase__DibSection__Free
// Address: 1800901a8   Size: 69 bytes
// Mangled: ?Free@DibSection@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase__DibSection__Free(void) __ptr64 */

void __thiscall UIBase__DibSection__Free(DibSection *self)

{
  if ((HGDIOBJ)self->field_0x30 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)self->field_0x30);
  }
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0;
  return;
}

