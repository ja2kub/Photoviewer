// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__DibSection
#include "../types.h"

// ==========================================================================
// UIBase__DibSection__Create
// Address: 18000563c   Size: 254 bytes
// Mangled: ?Create@DibSection@UIBase@@QEAA_NPEAUHDC__@@IAEAVBitmap@Gdiplus@@_N@Z
// ==========================================================================
/* public: bool __cdecl UIBase__DibSection__Create(struct HDC__ * __ptr64,unsigned int,class
   Gdiplus__Bitmap & __ptr64,bool) __ptr64 */

bool __thiscall
UIBase__DibSection__Create
          (DibSection *self,HDC__ *param_1,uint param_2,Bitmap *param_3,bool param_4)

{
  undefined8 auVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  Status SVar6;
  int iVar7;
  uint uVar8;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  char local_20;
  
  local_20 = '\0';
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = (undefined8)param_3;
  iVar3 = Gdiplus__Image__GetPixelFormat((Image *)param_3);
  uVar4 = Gdiplus__Image__GetWidth((Image *)local_48);
  uVar5 = Gdiplus__Image__GetHeight((Image *)local_48);
  iVar7 = *(int *)((longlong)local_48 + 0x10);
  *(undefined4 *)((longlong)local_48 + 0x10) = 0;
  if (((iVar7 == 0) && (0 < (int)uVar4)) && (0 < (int)uVar5)) {
    local_58 = 0;
    uVar8 = 1;
    local_50 = uVar4;
    local_4c = uVar5;
    SVar6 = GdipUtil__SmartLockBits__Lock((SmartLockBits *)local_48,(Rect *)&local_58,1,iVar3);
    if (SVar6 == 0) {
      bVar2 = UIBase__DibSection__Create(self,param_1,uVar8,(BitmapData *)&local_40,param_4);
      GdipUtil__SmartLockBits__Unlock((SmartLockBits *)local_48);
      return bVar2;
    }
  }
  auVar1 = local_48;
  if (local_20 != '\0') {
    local_20 = 0;
    iVar7 = GdipBitmapUnlockBits(*(undefined8 *)((longlong)local_48 + 8),&local_40);
    if (iVar7 != 0) {
      *(int *)((longlong)auVar1 + 0x10) = iVar7;
    }
  }
  return false;
}

// ==========================================================================
// UIBase__DibSection__Create
// Address: 180006150   Size: 668 bytes
// Mangled: ?Create@DibSection@UIBase@@QEAA_NPEAUHDC__@@IAEBVBitmapData@Gdiplus@@_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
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
  HBITMAP pHVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined1 auStackY_b8[32];
  void *local_80;
  BITMAPINFO local_78;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b8;
  if (*(longlong *)(param_3 + 0x10) != 0) {
    uVar1 = *(uint *)param_3;
    uVar2 = *(uint *)(param_3 + 4);
    if ((uVar1 != 0) && (uVar2 != 0)) {
      local_78.bmiHeader.biSize = 0x28;
      local_78.bmiHeader.biClrImportant = 0;
      local_78.bmiColors[0].rgbBlue = '\0';
      local_78.bmiColors[0].rgbGreen = '\0';
      local_78.bmiColors[0].rgbRed = '\0';
      local_78.bmiColors[0].rgbReserved = '\0';
      local_80 = (void *)0x0;
      uVar9 = (uVar1 & 0x7ffffff) * 4 + 0xc >> 2;
      local_78.bmiHeader.biWidth = uVar9 & 0x3ffffffc;
      local_78.bmiHeader.biPlanes = 1;
      local_78.bmiHeader.biBitCount = 0x20;
      local_78.bmiHeader.biCompression = 0;
      local_78.bmiHeader.biSizeImage = 0;
      local_78.bmiHeader.biXPelsPerMeter = 0;
      local_78.bmiHeader.biYPelsPerMeter = 0;
      local_78.bmiHeader.biClrUsed = 0;
      local_78.bmiHeader.biHeight = uVar2;
      pHVar6 = CreateDIBSection(param_1,&local_78,0,&local_80,(HANDLE)0x0,0);
      if ((pHVar6 != (HBITMAP)0x0) && (local_80 != (void *)0x0)) {
        UIBase__DibSection__Free(self);
        *(ulonglong *)self->pad_0x0 = CONCAT44(local_78.bmiHeader.biWidth,local_78.bmiHeader.biSize)
        ;
        self->field_0x8 = CONCAT44(GhidraSub((void *)&(local_78.bmiHeader), 12, 4),local_78.bmiHeader.biHeight);
        uVar13 = 0;
        self->field_0x10 = CONCAT44(local_78.bmiHeader.biSizeImage,local_78.bmiHeader.biCompression)
        ;
        self->field_0x18 =
             CONCAT44(local_78.bmiHeader.biYPelsPerMeter,local_78.bmiHeader.biXPelsPerMeter);
        self->field_0x30 = pHVar6;
        self->field_0x20 = CONCAT44(local_78.bmiHeader.biClrImportant,local_78.bmiHeader.biClrUsed);
        *(RGBQUAD *)&self->field_0x28 = local_78.bmiColors[0];
        self->field_0x38 = local_80;
        *(uint *)&self->field_0x40 = uVar1;
        *(uint *)((longlong)&self->field_0x40 + 4) = (uVar9 & 0x7fffffc) << 2;
        do {
          iVar3 = *(int *)((longlong)&self->field_0x40 + 4);
          puVar12 = (uint *)((ulonglong)(uVar13 * *(int *)(param_3 + 8)) +
                            *(longlong *)(param_3 + 0x10));
          lVar5 = self->field_0x38;
          uVar7 = 0;
          puVar11 = puVar12;
          do {
            iVar4 = *(int *)(param_3 + 0xc);
            uVar9 = 0;
            iVar8 = (int)uVar7;
            if (iVar4 == 0x26200a) {
              uVar9 = *puVar11;
              if ((uVar9 & 0xff000000) != 0xff000000) {
                uVar10 = uVar9 >> 0x18;
                uVar9 = ((uVar9 & 0xff0000) * uVar10) / 0xff & 0xff0000 |
                        ((uVar9 & 0xff) * uVar10) / 0xff & 0xff |
                        ((uVar9 & 0xff00) * uVar10) / 0xff & 0xff00 | uVar9 & 0xff000000;
              }
            }
            else if (iVar4 == 0x21808) {
              uVar9 = iVar8 * 3;
              uVar9 = CONCAT21(CONCAT11(*(undefined1 *)((ulonglong)(uVar9 + 2) + (longlong)puVar12),
                                        *(undefined1 *)((ulonglong)(uVar9 + 1) + (longlong)puVar12))
                               ,*(undefined1 *)((ulonglong)uVar9 + (longlong)puVar12)) | 0xff000000;
            }
            else if (iVar4 == 0x22009) {
              uVar9 = *puVar11 | 0xff000000;
            }
            else if (iVar4 == 0xe200b) {
              uVar9 = *puVar11;
            }
            if (param_4) {
              uVar7 = (ulonglong)((uVar1 - iVar8) - 1);
            }
            puVar11 = puVar11 + 1;
            *(uint *)((ulonglong)(((uVar2 - uVar13) + -1) * iVar3) + lVar5 + uVar7 * 4) = uVar9;
            uVar7 = (ulonglong)(iVar8 + 1U);
          } while (iVar8 + 1U < uVar1);
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar2);
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// UIBase__DibSection__Draw
// Address: 180009d78   Size: 151 bytes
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
  if ((int)param_6 < (int)*(DWORD *)&self->field_0x40) {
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
// UIBase__DibSection__Create
// Address: 180025890   Size: 300 bytes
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
  undefined1 auStackY_88[32];
  void *local_58;
  BITMAPINFO local_50;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_88;
  if ((param_3 != 0) && (param_4 != 0)) {
    local_50.bmiHeader.biSizeImage = 0;
    local_50.bmiHeader.biXPelsPerMeter = 0;
    local_50.bmiHeader.biYPelsPerMeter = 0;
    local_50.bmiHeader.biClrUsed = 0;
    local_50.bmiHeader.biClrImportant = 0;
    local_50.bmiColors[0].rgbBlue = '\0';
    local_50.bmiColors[0].rgbGreen = '\0';
    local_50.bmiColors[0].rgbRed = '\0';
    local_50.bmiColors[0].rgbReserved = '\0';
    local_50.bmiHeader.biHeight = param_4;
    local_50.bmiHeader.biSize = 0x28;
    uVar2 = (param_3 & 0x7ffffff) * 4 + 0xc >> 2;
    local_50.bmiHeader.biWidth = uVar2 & 0x3ffffffc;
    local_58 = (void *)0x0;
    local_50.bmiHeader.biPlanes = 1;
    local_50.bmiHeader.biBitCount = 0x20;
    local_50.bmiHeader.biCompression = 0;
    pHVar1 = CreateDIBSection(param_1,&local_50,0,&local_58,(HANDLE)0x0,0);
    if ((pHVar1 != (HBITMAP)0x0) && (local_58 != (void *)0x0)) {
      if ((HGDIOBJ)self->field_0x30 != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)self->field_0x30);
      }
      *(ulonglong *)self->pad_0x0 = CONCAT44(local_50.bmiHeader.biWidth,local_50.bmiHeader.biSize);
      self->field_0x8 = CONCAT44(GhidraSub((void *)&(local_50.bmiHeader), 12, 4),local_50.bmiHeader.biHeight);
      self->field_0x10 = CONCAT44(local_50.bmiHeader.biSizeImage,local_50.bmiHeader.biCompression);
      self->field_0x18 =
           CONCAT44(local_50.bmiHeader.biYPelsPerMeter,local_50.bmiHeader.biXPelsPerMeter);
      self->field_0x30 = pHVar1;
      self->field_0x20 = CONCAT44(local_50.bmiHeader.biClrImportant,local_50.bmiHeader.biClrUsed);
      *(RGBQUAD *)&self->field_0x28 = local_50.bmiColors[0];
      self->field_0x38 = local_58;
      *(uint *)&self->field_0x40 = param_3;
      *(uint *)((longlong)&self->field_0x40 + 4) = (uVar2 & 0x7fffffc) << 2;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// UIBase__DibSection__Free
// Address: 18002f98c   Size: 69 bytes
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

// ==========================================================================
// UIBase__DibSection__Blend
// Address: 180033234   Size: 239 bytes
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
  if ((uVar4 <= *(uint *)&self->field_0x40) && (uVar6 = uVar3, uVar2 < uVar3)) {
    uVar6 = uVar2;
  }
  uVar2 = *(uint *)&param_2->field_0x8;
  uVar3 = *(uint *)&param_3->field_0x8;
  uVar4 = uVar2;
  if (uVar3 <= uVar2) {
    uVar4 = uVar3;
  }
  uVar5 = *(uint *)&self->field_0x8;
  if ((uVar4 <= *(uint *)&self->field_0x8) && (uVar5 = uVar3, uVar2 < uVar3)) {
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
// Address: 18008427c   Size: 249 bytes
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

