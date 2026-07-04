// Caver::Image::Image()
// source: libswordigo_v1.4.12.so.c:564752-564759 (impl)
// address: 0x003218cd
void __thiscall Caver::Image::Image(Image *this)

{
  *this = (Image)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Image::Image(Caver::Image const&)
// source: libswordigo_v1.4.12.so.c:564765-564788 (impl)
// address: 0x003218d7
void __thiscall Caver::Image::Image(Image *this,Image *param_1)

{
  ulong uVar1;
  void *__dest;
  size_t __n;
  undefined8 uVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *this = *param_1;
  uVar2 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(this + 0xc) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(this + 4) = uVar2;
  __n = (size_t)*(int *)(param_1 + 0x14);
  uVar1 = __n;
  if ((long)__n < 0) {
    uVar1 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x14) = *(int *)(param_1 + 0x14);
  __dest = operator_new__(uVar1);
  *(void **)(this + 0x18) = __dest;
  memcpy(__dest,*(void **)(param_1 + 0x18),__n);
  return;
}


// Caver::Image::InitWithImage(Caver::Image const&)
// source: libswordigo_v1.4.12.so.c:564794-564830 (impl)
// address: 0x003218fb
void __thiscall Caver::Image::InitWithImage(Image *this,Image *param_1)

{
  ulong uVar1;
  void *__dest;
  void *pvVar2;
  size_t __n;
  undefined8 uVar3;
  
                    // try { // try from 005d2130 to 006d2143 has its CatchHandler @ 005d2954
  *this = *param_1;
                    // try { // try from 005d2144 to 006d21b3 has its CatchHandler @ 005d2e78
  uVar3 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(this + 0xc) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(this + 4) = uVar3;
  __n = (size_t)*(int *)(param_1 + 0x14);
  uVar1 = __n;
  if ((long)__n < 0) {
    uVar1 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x14) = *(int *)(param_1 + 0x14);
  __dest = operator_new__(uVar1);
  pvVar2 = *(void **)(this + 0x18);
  *(void **)(this + 0x18) = __dest;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
    __dest = *(void **)(this + 0x18);
    __n = (size_t)*(int *)(this + 0x14);
  }
  memcpy(__dest,*(void **)(param_1 + 0x18),__n);
  return;
}



// Caver::Image::Image(int, int, Caver::PixelFormat)



// Caver::Image::Image(int, int, Caver::PixelFormat)
// source: libswordigo_v1.4.12.so.c:564831-564866 (impl)
// address: 0x0032194f
void __thiscall Caver::Image::Image(Image *this,int param_1,int param_2,int param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  ulong uVar4;
  
  iVar3 = 0;
  *this = (Image)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_4;
                    // try { // try from 005d21c4 to 006d21d7 has its CatchHandler @ 005d2950
  if (param_4 - 1U < 8) {
    iVar3 = *(int *)(&DAT_00698170 + (long)(int)(param_4 - 1U) * 4);
  }
                    // try { // try from 005d21d8 to 006d2247 has its CatchHandler @ 005d2e40
  iVar1 = param_2 * param_1 * iVar3;
  *(int *)(this + 0x10) = iVar3;
  *(int *)(this + 0x14) = iVar1;
  uVar4 = (ulong)iVar1;
  if ((long)uVar4 < 0) {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar2 = operator_new__(uVar4);
  *(void **)(this + 0x18) = pvVar2;
  return;
}



// Caver::Image::Create(int, int, Caver::PixelFormat)



// Caver::Image::Create(int, int, Caver::PixelFormat)
// source: libswordigo_v1.4.12.so.c:564867-564921 (impl)
// address: 0x00321979
void __thiscall Caver::Image::Create(Image *this,int param_1,int param_2,int param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  ulong uVar4;
  void *pvVar5;
  
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_4;
  if (param_4 - 1U < 8) {
    iVar3 = *(int *)(&DAT_00698170 + (long)(int)(param_4 - 1U) * 4);
  }
  else {
    iVar3 = 0;
  }
  iVar1 = param_2 * param_1 * iVar3;
  *(int *)(this + 0x10) = iVar3;
  *(int *)(this + 0x14) = iVar1;
  uVar4 = (ulong)iVar1;
  if ((long)uVar4 < 0) {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar2 = operator_new__(uVar4);
  pvVar5 = *(void **)(this + 0x18);
                    // try { // try from 005d2258 to 006d226b has its CatchHandler @ 005d294c
  *(void **)(this + 0x18) = pvVar2;
  if (pvVar5 != (void *)0x0) {
                    // try { // try from 005d226c to 006d22db has its CatchHandler @ 005d2e08
    operator_delete__(pvVar5);
    return;
  }
  return;
}



// Caver::Image::~Image()

void __thiscall Caver::Image::~Image(Image *this)

{
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    return;
  }
  return;
}



// Caver::BytesPerPixelForPixelFormat(Caver::PixelFormat)



// Caver::Image::Clear()
// source: libswordigo_v1.4.12.so.c:564935-564940 (impl)
// address: 0x003219f1
void __thiscall Caver::Image::Clear(Image *this)

{
  memset(*(void **)(this + 0x18),0,(long)*(int *)(this + 0x14));
  return;
}


// Caver::Image::Blit(int, int, Caver::Image const&)
// source: libswordigo_v1.4.12.so.c:564946-564979 (impl)
// address: 0x003219ff
void __thiscall Caver::Image::Blit(Image *this,int param_1,int param_2,Image *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  void *__src;
  void *__dest;
  int iVar4;
  
  iVar4 = *(int *)(param_3 + 8);
  if (0 < iVar4) {
    uVar1 = *(uint *)(this + 0x10);
    uVar3 = (ulong)uVar1;
    iVar2 = *(int *)(param_3 + 4);
    __src = *(void **)(param_3 + 0x18);
    __dest = (void *)(*(long *)(this + 0x18) + (long)(int)(uVar1 * param_2 * *(int *)(this + 4)) +
                     (long)(int)(uVar1 * param_1));
    do {
                    // try { // try from 005d2318 to 006d233f has its CatchHandler @ 005d3af8
      memcpy(__dest,__src,(long)(int)uVar3 * (long)iVar2);
      uVar3 = (ulong)*(int *)(this + 0x10);
      iVar4 = iVar4 + -1;
      __dest = (void *)((long)__dest + uVar3 * (long)*(int *)(this + 4));
      __src = (void *)((long)__src + (long)*(int *)(param_3 + 0x10) * (long)*(int *)(param_3 + 4));
    } while (iVar4 != 0);
  }
  return;
}



// Caver::Image::Blit(int, int, Caver::Image const&, int, int, int, int)



// Caver::Image::Blit(int, int, Caver::Image const&, int, int, int, int)
// source: libswordigo_v1.4.12.so.c:564980-565110 (impl)
// address: 0x00321a1b
void __thiscall
Caver::Image::Blit(Image *this,int param_1,int param_2,Image *param_3,int param_4,int param_5,
                  int param_6,int param_7)

{
  uint uVar1;
  ulong uVar2;
  void *__src;
  void *__dest;
  
                    // try { // try from 005d2370 to 006d2373 has its CatchHandler @ 005d3260
  if (0 < param_7) {
    uVar1 = *(uint *)(this + 0x10);
    uVar2 = (ulong)uVar1;
                    // try { // try from 005d2394 to 006d2397 has its CatchHandler @ 005d3270
                    // try { // try from 005d2398 to 006d290f has its CatchHandler @ 005d04f4
    __src = (void *)(*(long *)(param_3 + 0x18) +
                     (long)(*(int *)(param_3 + 4) * param_5 * *(int *)(param_3 + 0x10)) +
                    (long)(*(int *)(param_3 + 0x10) * param_4));
    __dest = (void *)(*(long *)(this + 0x18) + (long)(int)(*(int *)(this + 4) * param_2 * uVar1) +
                     (long)(int)(uVar1 * param_1));
    do {
      memcpy(__dest,__src,(long)((int)uVar2 * param_6));
      uVar2 = (ulong)*(int *)(this + 0x10);
      param_7 = param_7 + -1;
      __dest = (void *)((long)__dest + uVar2 * (long)*(int *)(this + 4));
      __src = (void *)((long)__src + (long)*(int *)(param_3 + 0x10) * (long)*(int *)(param_3 + 4));
    } while (param_7 != 0);
  }
  return;
}



// Caver::Image::GetPixel(int, int) const

void Caver::Image::GetPixel(int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ulong uVar3;
  int in_w2;
  float *in_x8;
  float fVar4;
  uint uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  
  uVar3 = (ulong)(uint)param_1;
  if (7 < *(int *)(uVar3 + 0xc) - 1U) {
    return;
  }
  puVar1 = (ushort *)
           (*(long *)(uVar3 + 0x18) +
           (long)((param_2 + *(int *)(uVar3 + 4) * in_w2) * *(int *)(uVar3 + 0x10)));
  switch(*(int *)(uVar3 + 0xc)) {
  case 1:
    fVar4 = (float)NEON_ucvtf((uint)(byte)*puVar1);
    *in_x8 = fVar4 / 255.0;
    fVar4 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar1 + 1));
    in_x8[1] = fVar4 / 255.0;
    fVar4 = (float)NEON_ucvtf((uint)(byte)puVar1[1]);
    in_x8[2] = fVar4 / 255.0;
    uVar5 = (uint)*(byte *)((long)puVar1 + 3);
    goto LAB_005d2594;
  case 2:
    uVar2 = *puVar1;
    fVar7 = 15.0;
    uVar6 = NEON_fmov(0x41700000,4);
    in_x8[2] = (float)(uVar2 >> 4 & 0xf) / 15.0;
    uVar8 = NEON_ucvtf((ulong)CONCAT24(uVar2 >> 8,(uint)(uVar2 >> 0xc)) & 0xfffffffff,4);
    *(ulong *)in_x8 =
         CONCAT44((float)((ulong)uVar8 >> 0x20) / (float)((ulong)uVar6 >> 0x20),
                  (float)uVar8 / (float)uVar6);
    fVar4 = (float)(uVar2 & 0xf);
    goto LAB_005d2598;
  case 3:
    goto switchD_005d2448_caseD_3;
  case 4:
    fVar4 = (float)NEON_ucvtf((uint)(byte)*puVar1);
    *in_x8 = fVar4 / 255.0;
    fVar4 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar1 + 1));
    in_x8[1] = fVar4 / 255.0;
    fVar4 = (float)NEON_ucvtf((uint)(byte)puVar1[1]);
    in_x8[2] = fVar4 / 255.0;
    fVar4 = 1.0;
    break;
  case 5:
    uVar2 = *puVar1;
    in_x8[2] = (float)(uVar2 & 0x1f) / 31.0;
    uVar6 = NEON_ucvtf((ulong)CONCAT24(uVar2 >> 5,(uint)(uVar2 >> 0xb)) & 0x3fffffffff,4);
    *(ulong *)in_x8 = CONCAT44((float)((ulong)uVar6 >> 0x20) / 63.0,(float)uVar6 / 31.0);
    fVar4 = 1.0;
    break;
  case 6:
    fVar4 = (float)NEON_ucvtf((uint)(byte)*puVar1);
    fVar4 = fVar4 / 255.0;
    in_x8[1] = fVar4;
    in_x8[2] = fVar4;
    *in_x8 = fVar4;
    fVar4 = 1.0;
    break;
  case 7:
    uVar6 = NEON_fmov(0x3f800000,4);
    in_x8[2] = 1.0;
    *(undefined8 *)in_x8 = uVar6;
    uVar5 = (uint)(byte)*puVar1;
    goto LAB_005d2594;
  case 8:
    fVar4 = (float)NEON_ucvtf((uint)(byte)*puVar1);
    fVar4 = fVar4 / 255.0;
    in_x8[1] = fVar4;
    in_x8[2] = fVar4;
    *in_x8 = fVar4;
    uVar5 = (uint)*(byte *)((long)puVar1 + 1);
LAB_005d2594:
    fVar7 = 255.0;
    fVar4 = (float)NEON_ucvtf(uVar5);
LAB_005d2598:
    fVar4 = fVar4 / fVar7;
  }
  in_x8[3] = fVar4;
switchD_005d2448_caseD_3:
  return;
}



// WARNING: Removing unreachable block (ram,0x005d26a4)


// Caver::Image::SetPixel(int, int, Caver::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:565114-565281 (impl)
// address: 0x00321c4d
void __thiscall Caver::Image::SetPixel(Image *this,int param_1,int param_2,FloatColor *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (7 < *(int *)(this + 0xc) - 1U) {
    return;
  }
  puVar1 = (ushort *)
           (*(long *)(this + 0x18) +
           (long)((param_1 + *(int *)(this + 4) * param_2) * *(int *)(this + 0x10)));
  switch(*(int *)(this + 0xc)) {
  case 1:
    fVar3 = *(float *)param_3;
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)puVar1 = (char)(int)(fVar3 * 255.0 + 0.5);
    fVar3 = *(float *)(param_3 + 4);
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)((long)puVar1 + 1) = (char)(int)(fVar3 * 255.0 + 0.5);
    fVar3 = *(float *)(param_3 + 8);
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)(puVar1 + 1) = (char)(int)(fVar3 * 255.0 + 0.5);
    fVar3 = *(float *)(param_3 + 0xc);
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)((long)puVar1 + 3) = (char)(int)(fVar3 * 255.0 + 0.5);
    return;
  case 2:
    fVar5 = *(float *)param_3;
    fVar6 = *(float *)(param_3 + 4);
    fVar4 = *(float *)(param_3 + 8);
    fVar3 = *(float *)(param_3 + 0xc);
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    fVar3 = fVar3 * 15.0;
    uVar2 = (ushort)((int)(fVar6 * 15.0 + 0.5) << 8) | (ushort)((int)(fVar5 * 15.0 + 0.5) << 0xc) |
            (ushort)((int)(fVar4 * 15.0 + 0.5) << 4);
    goto LAB_005d27cc;
  case 3:
    goto switchD_005d2600_caseD_3;
  case 4:
    fVar3 = *(float *)param_3;
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)puVar1 = (char)(int)(fVar3 * 255.0 + 0.5);
    fVar3 = *(float *)(param_3 + 4);
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)((long)puVar1 + 1) = (char)(int)(fVar3 * 255.0 + 0.5);
    fVar3 = *(float *)(param_3 + 8);
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)(puVar1 + 1) = (char)(int)(fVar3 * 255.0 + 0.5);
    return;
  case 5:
    fVar5 = *(float *)param_3;
    fVar6 = *(float *)(param_3 + 4);
    fVar3 = *(float *)(param_3 + 8);
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    fVar3 = fVar3 * 31.0;
    uVar2 = (ushort)((int)(fVar6 * 63.0 + 0.5) << 5) | (ushort)((int)(fVar5 * 31.0 + 0.5) << 0xb);
LAB_005d27cc:
    *puVar1 = uVar2 | (ushort)(int)(fVar3 + 0.5);
    return;
  case 6:
    fVar3 = *(float *)param_3;
    break;
  case 7:
    fVar3 = *(float *)(param_3 + 0xc);
    break;
  case 8:
    fVar3 = *(float *)param_3;
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)puVar1 = (char)(int)(fVar3 * 255.0 + 0.5);
    fVar3 = *(float *)(param_3 + 0xc);
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(char *)((long)puVar1 + 1) = (char)(int)(fVar3 * 255.0 + 0.5);
    return;
  }
  if (1.0 < fVar3) {
    fVar3 = 1.0;
  }
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  *(char *)puVar1 = (char)(int)(fVar3 * 255.0 + 0.5);
switchD_005d2600_caseD_3:
  return;
}


// Caver::Image::Resize(int, int)
// source: libswordigo_v1.4.12.so.c:565287-565416 (impl)
// address: 0x0032207d
void __thiscall Caver::Image::Resize(Image *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  void *__dest;
  void *pvVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  void *__src;
  int iVar10;
  size_t __n;
  undefined8 uVar11;
  FloatColor aFStack_98 [16];
  Image local_88 [4];
  int local_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  int local_74;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_88[0] = *this;
  iVar1 = *(int *)(this + 4);
  uStack_80 = *(undefined4 *)(this + 8);
  uVar11 = *(undefined8 *)(this + 0xc);
  local_74 = *(int *)(this + 0x14);
  __n = (size_t)local_74;
  uVar8 = __n;
  if ((long)__n < 0) {
    uVar8 = 0xffffffffffffffff;
  }
  local_84 = iVar1;
  local_7c = uVar11;
  __dest = operator_new__(uVar8);
                    // catch() { ... } // from try @ 005d1298 with catch @ 005d28d8
  __src = *(void **)(this + 0x18);
  local_70 = __dest;
                    // catch() { ... } // from try @ 005d1b60 with catch @ 005d28dc
                    // catch() { ... } // from try @ 005d1a60 with catch @ 005d28e0
                    // catch() { ... } // from try @ 005d18c0 with catch @ 005d28e4
  memcpy(__dest,__src,__n);
                    // catch() { ... } // from try @ 005d17b8 with catch @ 005d28e8
                    // catch() { ... } // from try @ 005d1678 with catch @ 005d28ec
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
                    // catch() { ... } // from try @ 005d1634 with catch @ 005d28f0
  uVar3 = (int)uVar11 - 1;
  if (uVar3 < 8) {
    iVar6 = *(int *)(&DAT_00698170 + (long)(int)uVar3 * 4);
  }
  else {
                    // try { // try from 005d2910 to 006d3aeb has its CatchHandler @ 005d3c50
    iVar6 = 0;
  }
  iVar7 = param_2 * param_1 * iVar6;
  *(int *)(this + 0x10) = iVar6;
  *(int *)(this + 0x14) = iVar7;
  uVar8 = (ulong)iVar7;
  if ((long)uVar8 < 0) {
    uVar8 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar8);
  *(void **)(this + 0x18) = pvVar5;
  if (__src != (void *)0x0) {
                    // catch() { ... } // from try @ 005d15d0 with catch @ 005d293c
    operator_delete__(__src);
                    // catch() { ... } // from try @ 005d14d4 with catch @ 005d2940
    param_2 = *(int *)(this + 8);
  }
                    // catch() { ... } // from try @ 005d12fc with catch @ 005d2944
                    // catch() { ... } // from try @ 005d0c08 with catch @ 005d2948
  if (0 < param_2) {
                    // catch() { ... } // from try @ 005d2258 with catch @ 005d294c
    iVar7 = *(int *)(this + 4);
                    // catch() { ... } // from try @ 005d21c4 with catch @ 005d2950
    iVar6 = 0;
    do {
                    // catch() { ... } // from try @ 005d2130 with catch @ 005d2954
                    // catch() { ... } // from try @ 005d20a0 with catch @ 005d2958
      if (0 < iVar7) {
                    // catch() { ... } // from try @ 005d2010 with catch @ 005d295c
        iVar10 = 0;
                    // catch() { ... } // from try @ 005d1f80 with catch @ 005d2960
        iVar9 = 0;
                    // catch() { ... } // from try @ 005d1ef0 with catch @ 005d2964
        do {
                    // catch() { ... } // from try @ 005d1e60 with catch @ 005d2968
          iVar2 = 0;
          if (iVar7 != 0) {
            iVar2 = iVar10 / iVar7;
          }
                    // catch() { ... } // from try @ 005d1dd0 with catch @ 005d296c
                    // catch() { ... } // from try @ 005d1d40 with catch @ 005d2970
                    // catch() { ... } // from try @ 005d1cb0 with catch @ 005d2974
                    // catch() { ... } // from try @ 005d1c20 with catch @ 005d2978
          GetPixel((int)local_88,iVar2);
                    // catch() { ... } // from try @ 005d1bcc with catch @ 005d297c
                    // catch() { ... } // from try @ 005d1b9c with catch @ 005d2980
                    // catch() { ... } // from try @ 005d1b38 with catch @ 005d2984
          SetPixel(this,iVar9,iVar6,aFStack_98);
          iVar7 = *(int *)(this + 4);
          param_2 = *(int *)(this + 8);
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + iVar1;
        } while (iVar9 < iVar7);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  operator_delete__(__dest);
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    // catch() { ... } // from try @ 005d1a94 with catch @ 005d29d4
                    // catch() { ... } // from try @ 005d1a38 with catch @ 005d29d8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Image::ConvertToPixelFormat(Caver::PixelFormat, bool)



// Caver::Image::ConvertToPixelFormat(Caver::PixelFormat, bool)
// source: libswordigo_v1.4.12.so.c:565417-565610 (impl)
// address: 0x00322145
void __thiscall Caver::Image::ConvertToPixelFormat(Image *this,int param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  
                    // catch() { ... } // from try @ 005d1994 with catch @ 005d2a28
  lVar6 = tpidr_el0;
  local_88 = *(long *)(lVar6 + 0x28);
                    // catch() { ... } // from try @ 005d18f4 with catch @ 005d2a38
                    // catch() { ... } // from try @ 005d1898 with catch @ 005d2a3c
  iVar15 = *(int *)(this + 4);
  iVar14 = *(int *)(this + 8);
  uVar3 = iVar15 * iVar14;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)(int)uVar3;
  uVar10 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
  if (SUB168(auVar4 * ZEXT816(0x10),8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  pvVar7 = operator_new__(uVar10);
  if (0 < iVar14) {
    iVar13 = 0;
    do {
      if (0 < iVar15) {
        iVar14 = 0;
        do {
                    // catch() { ... } // from try @ 005d17ec with catch @ 005d2a8c
                    // catch() { ... } // from try @ 005d1790 with catch @ 005d2a90
          GetPixel((int)this,iVar14);
          iVar15 = *(int *)(this + 4);
          iVar11 = iVar14 + iVar13 * iVar15;
          iVar14 = iVar14 + 1;
          puVar5 = (undefined8 *)((long)pvVar7 + (long)iVar11 * 0x10);
          puVar5[1] = uStack_90;
          *puVar5 = local_98;
        } while (iVar14 < iVar15);
        iVar14 = *(int *)(this + 8);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar14);
  }
  *(int *)(this + 0xc) = param_2;
  if (param_2 - 1U < 8) {
    iVar13 = *(int *)(&DAT_00698170 + (long)(int)(param_2 - 1U) * 4);
  }
  else {
                    // catch() { ... } // from try @ 005d16ec with catch @ 005d2ae0
    iVar13 = 0;
  }
                    // catch() { ... } // from try @ 005d16d8 with catch @ 005d2ae4
                    // catch() { ... } // from try @ 005d15a4 with catch @ 005d2ae8
  iVar15 = iVar15 * iVar14 * iVar13;
  *(int *)(this + 0x10) = iVar13;
  *(int *)(this + 0x14) = iVar15;
  uVar10 = (ulong)iVar15;
  if ((long)uVar10 < 0) {
    uVar10 = 0xffffffffffffffff;
  }
  pvVar8 = operator_new__(uVar10);
  pvVar9 = *(void **)(this + 0x18);
  *(void **)(this + 0x18) = pvVar8;
  if (pvVar9 != (void *)0x0) {
    operator_delete__(pvVar9);
    iVar14 = *(int *)(this + 8);
  }
  if ((param_3 & 1) == 0) {
                    // catch() { ... } // from try @ 005d0a80 with catch @ 005d2c78
    if (0 < iVar14) {
      iVar13 = *(int *)(this + 4);
      iVar15 = 0;
      do {
        if (0 < iVar13) {
          iVar14 = 0;
          do {
            SetPixel(this,iVar14,iVar15,
                     (FloatColor *)((long)pvVar7 + (long)(iVar14 + iVar15 * iVar13) * 0x10));
            iVar13 = *(int *)(this + 4);
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar13);
          iVar14 = *(int *)(this + 8);
        }
        iVar15 = iVar15 + 1;
                    // catch() { ... } // from try @ 005d0968 with catch @ 005d2cc8
      } while (iVar15 < iVar14);
    }
  }
  else if (0 < iVar14) {
    iVar13 = *(int *)(this + 4);
    iVar15 = 1;
    uVar20 = NEON_fmov(0x3ee00000,4);
                    // catch() { ... } // from try @ 005d1508 with catch @ 005d2b38
    uVar22 = NEON_fmov(0x3ea00000,4);
                    // catch() { ... } // from try @ 005d14ac with catch @ 005d2b3c
    uVar23 = NEON_fmov(0x3e400000,4);
    iVar11 = 0;
    do {
      iVar1 = iVar11 + 1;
      if (0 < iVar13) {
        iVar12 = 0;
        do {
          puVar5 = (undefined8 *)((long)pvVar7 + (long)(iVar12 + iVar11 * iVar13) * 0x10);
          uVar24 = *puVar5;
          uVar25 = puVar5[1];
          local_98 = uVar24;
          uStack_90 = uVar25;
          SetPixel(this,iVar12,iVar11,(FloatColor *)&local_98);
          GetPixel((int)this,iVar12);
                    // catch() { ... } // from try @ 005d1410 with catch @ 005d2b8c
          iVar13 = *(int *)(this + 4);
                    // catch() { ... } // from try @ 005d1330 with catch @ 005d2b90
                    // catch() { ... } // from try @ 005d12d0 with catch @ 005d2b94
          fVar16 = (float)uVar24 - (float)local_a8;
          fVar17 = (float)((ulong)uVar24 >> 0x20) - (float)((ulong)local_a8 >> 0x20);
          fVar18 = (float)uVar25 - (float)uStack_a0;
          fVar19 = (float)((ulong)uVar25 >> 0x20) - (float)((ulong)uStack_a0 >> 0x20);
          if (iVar12 < iVar13 + -1) {
            puVar5 = (undefined8 *)((long)pvVar7 + (long)(iVar12 + iVar11 * iVar13 + 1) * 0x10);
            fVar21 = (float)((ulong)uVar20 >> 0x20);
            *puVar5 = CONCAT44(fVar17 * fVar21 + (float)((ulong)*puVar5 >> 0x20),
                               fVar16 * (float)uVar20 + (float)*puVar5);
            puVar5[1] = CONCAT44(fVar19 * fVar21 + (float)((ulong)puVar5[1] >> 0x20),
                                 fVar18 * (float)uVar20 + (float)puVar5[1]);
          }
          iVar14 = *(int *)(this + 8);
          if (iVar11 < iVar14 + -1) {
            if (iVar12 != 0) {
                    // catch() { ... } // from try @ 005d1264 with catch @ 005d2be4
              puVar5 = (undefined8 *)((long)pvVar7 + (long)(iVar12 + iVar15 * iVar13 + -1) * 0x10);
              fVar21 = (float)((ulong)uVar23 >> 0x20);
              *puVar5 = CONCAT44(fVar17 * fVar21 + (float)((ulong)*puVar5 >> 0x20),
                                 fVar16 * (float)uVar23 + (float)*puVar5);
              puVar5[1] = CONCAT44(fVar19 * fVar21 + (float)((ulong)puVar5[1] >> 0x20),
                                   fVar18 * (float)uVar23 + (float)puVar5[1]);
            }
            iVar2 = iVar13 * iVar1 + iVar12;
            puVar5 = (undefined8 *)((long)pvVar7 + (long)iVar2 * 0x10);
                    // catch() { ... } // from try @ 005d11ac with catch @ 005d2c18
            fVar21 = (float)((ulong)uVar22 >> 0x20);
                    // catch() { ... } // from try @ 005d0b78 with catch @ 005d2c28
            *puVar5 = CONCAT44(fVar17 * fVar21 + (float)((ulong)*puVar5 >> 0x20),
                               fVar16 * (float)uVar22 + (float)*puVar5);
            puVar5[1] = CONCAT44(fVar19 * fVar21 + (float)((ulong)puVar5[1] >> 0x20),
                                 fVar18 * (float)uVar22 + (float)puVar5[1]);
            if (iVar12 < iVar13 + -1) {
              puVar5 = (undefined8 *)((long)pvVar7 + (long)(iVar2 + 1) * 0x10);
              *puVar5 = CONCAT44(fVar17 * 0.0625 + (float)((ulong)*puVar5 >> 0x20),
                                 fVar16 * 0.0625 + (float)*puVar5);
              puVar5[1] = CONCAT44(fVar19 * 0.0625 + (float)((ulong)puVar5[1] >> 0x20),
                                   fVar18 * 0.0625 + (float)puVar5[1]);
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar13);
      }
      iVar15 = iVar15 + 1;
      iVar11 = iVar1;
    } while (iVar1 < iVar14);
  }
  operator_delete__(pvVar7);
  if (*(long *)(lVar6 + 0x28) != local_88) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Image::LoadFromFile(std::string const&, Caver::ImageType, bool)
// source: libswordigo_v1.4.12.so.c:565616-565641 (impl)
undefined8 __thiscall
Caver::Image::LoadFromFile(Image *this,string *param_1,int param_3,uint param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 extraout_x0;
  
  if (param_3 != 3) {
    if ((param_3 == 1) &&
       (uVar1 = LoadFromPNGFile((string *)this,SUB81(param_1,0)), (uVar1 & 1) != 0)) {
      uVar2 = 1;
      *(undefined4 *)(this + 0xc) = 1;
      if ((param_4 & 1) != 0) {
        *this = (Image)0x1;
                    // catch() { ... } // from try @ 005d072c with catch @ 005d2d68
      }
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  LoadFromTEXFile(this,param_1,true);
  return extraout_x0;
}


// Caver::Image::LoadFromTEXFile(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:565647-565719 (impl)
undefined4 __thiscall Caver::Image::LoadFromTEXFile(Image *this,string *param_1,bool param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uchar *puVar5;
  void *pvVar6;
  ulong uVar7;
  undefined4 uVar8;
  BinaryFile aBStack_50 [8];
  long local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005d0600 with catch @ 005d2db8
  BinaryFile::BinaryFile(aBStack_50,param_1,0,param_2);
  if (local_48 == 0) {
    uVar8 = 0;
  }
  else {
    iVar2 = BinaryFile::ReadInt32(aBStack_50);
    iVar3 = BinaryFile::ReadInt32(aBStack_50);
    iVar4 = BinaryFile::ReadInt32(aBStack_50);
    *(int *)(this + 4) = iVar3;
    *(int *)(this + 8) = iVar4;
    *(int *)(this + 0xc) = iVar2;
    if (iVar2 - 1U < 8) {
                    // catch() { ... } // from try @ 005d226c with catch @ 005d2e08
      iVar2 = *(int *)(&DAT_00698170 + (long)(int)(iVar2 - 1U) * 4);
    }
    else {
      iVar2 = 0;
    }
    iVar3 = iVar4 * iVar3 * iVar2;
    *(int *)(this + 0x10) = iVar2;
    *(int *)(this + 0x14) = iVar3;
    uVar7 = (ulong)iVar3;
    if ((long)uVar7 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    puVar5 = operator_new__(uVar7);
    pvVar6 = *(void **)(this + 0x18);
                    // catch() { ... } // from try @ 005d21d8 with catch @ 005d2e40
    *(uchar **)(this + 0x18) = puVar5;
    if (pvVar6 != (void *)0x0) {
      operator_delete__(pvVar6);
      puVar5 = *(uchar **)(this + 0x18);
      iVar3 = *(int *)(this + 0x14);
    }
    BinaryFile::ReadData(aBStack_50,puVar5,iVar3);
                    // catch() { ... } // from try @ 005d2144 with catch @ 005d2e78
    if ((*(uint *)(this + 0xc) < 6) && ((1 << (ulong)(*(uint *)(this + 0xc) & 0x1f) & 0x2cU) != 0))
    {
      iVar2 = *(int *)(this + 0x14);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 1;
      }
      ConvertFromFileBuffer16(*(uchar **)(this + 0x18),iVar2 >> 1);
    }
    uVar8 = 1;
    *this = (Image)0x1;
  }
  BinaryFile::~BinaryFile(aBStack_50);
                    // catch() { ... } // from try @ 005d20b4 with catch @ 005d2eb0
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar8;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Image::CopyDataFrom(void const*)
// source: libswordigo_v1.4.12.so.c:565806-565811 (impl)
// address: 0x0032260d
void __thiscall Caver::Image::CopyDataFrom(Image *this,void *param_1)

{
  memcpy(*(void **)(this + 0x18),param_1,(long)*(int *)(this + 0x14));
  return;
}


// Caver::Image::PremultiplyAlpha()
// source: libswordigo_v1.4.12.so.c:565817-565870 (impl)
// address: 0x00322615
void __thiscall Caver::Image::PremultiplyAlpha(Image *this)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 local_58;
  float local_50;
  float fStack_4c;
  undefined8 local_48;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*this == (Image)0x0) {
    iVar3 = *(int *)(this + 8);
    if (0 < iVar3) {
      iVar2 = *(int *)(this + 4);
      iVar4 = 0;
      do {
        if (0 < iVar2) {
                    // catch() { ... } // from try @ 005d1c04 with catch @ 005d30cc
          iVar3 = 0;
          do {
                    // catch() { ... } // from try @ 005d1be8 with catch @ 005d30d0
                    // catch() { ... } // from try @ 005d0cf4 with catch @ 005d30d4
            GetPixel((int)this,iVar3);
            local_50 = fStack_3c * local_40;
            local_58 = CONCAT44((float)((ulong)local_48 >> 0x20) * fStack_3c,
                                (float)local_48 * fStack_3c);
            fStack_4c = fStack_3c;
            SetPixel(this,iVar3,iVar4,(FloatColor *)&local_58);
            iVar2 = *(int *)(this + 4);
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar2);
          iVar3 = *(int *)(this + 8);
        }
                    // catch() { ... } // from try @ 005d0f30 with catch @ 005d3124
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
                    // catch() { ... } // from try @ 005d0e90 with catch @ 005d3134
    *this = (Image)0x1;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 005d0e60 with catch @ 005d314c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Image::LoadFromPNGFile(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:567139-567143 (impl)
undefined1  [16] Caver::Image::LoadFromPNGFile(string *param_1,bool param_2)

{
  return ZEXT116(param_2) << 0x40;
}


