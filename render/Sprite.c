// Caver::Sprite::Init(boost::intrusive_ptr<Caver::Texture> const&, int, int, bool)
// source: libswordigo_v1.4.12.so.c:556390-556490 (impl)
// address: 0x0031c9b5
void __thiscall
Caver::Sprite::Init(Sprite *this,intrusive_ptr *param_1,int param_2,int param_3,bool param_4)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  
  lVar5 = *(long *)param_1;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  plVar2 = *(long **)this;
  *(long *)this = lVar5;
  if ((plVar2 != (long *)0x0) &&
     (iVar4 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  iVar4 = 0x18;
  if (!param_4) {
    iVar4 = 0x14;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x50] = (Sprite)param_4;
  *(undefined4 *)(this + 0x2c) = 0;
  *(int *)(this + 0x30) = iVar4;
  if (*(int *)(this + 0x28) != param_3) {
    uVar6 = (ulong)(iVar4 * param_3);
    if ((long)uVar6 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    pvVar3 = operator_new__(uVar6);
    pvVar7 = *(void **)(this + 0x38);
    *(void **)(this + 0x38) = pvVar3;
                    // catch() { ... } // from try @ 005c6798 with catch @ 005c70e4
    if (pvVar7 != (void *)0x0) {
      operator_delete__(pvVar7);
      pvVar3 = *(void **)(this + 0x38);
      param_4 = *(bool *)(this + 0x50);
    }
    lVar5 = (long)pvVar3 + 0xc;
    *(int *)(this + 0x28) = param_3;
    if ((Sprite)param_4 != (Sprite)0x0) {
      *(long *)(this + 0x40) = lVar5;
                    // try { // try from 005c7108 to 006c717f has its CatchHandler @ 005c7650
      lVar5 = (long)pvVar3 + 0x10;
    }
    *(long *)(this + 0x48) = lVar5;
  }
  if (*(int *)(this + 0x18) != param_2) {
    if (param_2 < 1) {
      pvVar3 = *(void **)(this + 0x20);
      *(undefined8 *)(this + 0x20) = 0;
    }
    else {
      uVar8 = (ulong)(param_2 * 3);
      uVar6 = uVar8 * 2;
      if (CARRY8(uVar8,uVar8)) {
        uVar6 = 0xffffffffffffffff;
      }
                    // catch() { ... } // from try @ 005c66e8 with catch @ 005c7134
      pvVar7 = operator_new__(uVar6);
      iVar4 = *(int *)(this + 0x1c);
      if (iVar4 < 1) {
                    // catch() { ... } // from try @ 005c7014 with catch @ 005c7188
        pvVar3 = *(void **)(this + 0x20);
        *(void **)(this + 0x20) = pvVar7;
      }
      else {
        pvVar3 = *(void **)(this + 0x20);
        iVar1 = param_2;
        if (iVar4 <= param_2) {
          iVar1 = iVar4;
        }
        memcpy(pvVar7,pvVar3,
               -(ulong)((uint)(iVar1 * 3) >> 0x1f) & 0xfffffffe00000000 |
               (ulong)(uint)(iVar1 * 3) << 1);
        *(void **)(this + 0x20) = pvVar7;
      }
    }
                    // try { // try from 005c7180 to 006c71ab has its CatchHandler @ 005c6574
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
    *(int *)(this + 0x18) = param_2;
  }
                    // try { // try from 005c71ac to 006c71d3 has its CatchHandler @ 005c7650
  return;
}



// Caver::Sprite::ResizeVertexBuffer(int)



// Caver::Sprite::ResizeVertexBuffer(int)
// source: libswordigo_v1.4.12.so.c:556491-556547 (impl)
// address: 0x0031ca11
void __thiscall Caver::Sprite::ResizeVertexBuffer(Sprite *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  ulong uVar4;
  long lVar5;
  void *__src;
  
  iVar2 = *(int *)(this + 0x30);
                    // try { // try from 005c71d4 to 006c7287 has its CatchHandler @ 005c6574
                    // catch() { ... } // from try @ 005c66d8 with catch @ 005c71d8
                    // catch() { ... } // from try @ 005c6714 with catch @ 005c71d8
  uVar4 = (ulong)(iVar2 * param_1);
  if ((long)uVar4 < 0) {
    uVar4 = 0xffffffffffffffff;
  }
  __dest = operator_new__(uVar4);
  iVar3 = *(int *)(this + 0x2c);
  if (iVar3 < 1) {
                    // catch() { ... } // from try @ 005c6960 with catch @ 005c7260
    __src = *(void **)(this + 0x38);
                    // catch() { ... } // from try @ 005c6ee0 with catch @ 005c7264
    *(void **)(this + 0x38) = __dest;
  }
  else {
    __src = *(void **)(this + 0x38);
    iVar1 = param_1;
    if (iVar3 <= param_1) {
      iVar1 = iVar3;
    }
    memcpy(__dest,__src,(long)(iVar1 * iVar2));
    *(void **)(this + 0x38) = __dest;
  }
  if (__src != (void *)0x0) {
    operator_delete__(__src);
    __dest = *(void **)(this + 0x38);
  }
  lVar5 = (long)__dest + 0xc;
  *(int *)(this + 0x28) = param_1;
  if (this[0x50] != (Sprite)0x0) {
    *(long *)(this + 0x40) = lVar5;
                    // catch() { ... } // from try @ 005c65b8 with catch @ 005c7244
    lVar5 = (long)__dest + 0x10;
  }
  *(long *)(this + 0x48) = lVar5;
                    // catch() { ... } // from try @ 005c6f08 with catch @ 005c7258
                    // catch() { ... } // from try @ 005c69d4 with catch @ 005c725c
  return;
}



// Caver::Sprite::ResizeIndexBuffer(int)



// Caver::Sprite::ResizeIndexBuffer(int)
// source: libswordigo_v1.4.12.so.c:556548-556601 (impl)
// address: 0x0031ca85
void __thiscall Caver::Sprite::ResizeIndexBuffer(Sprite *this,int param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  void *__dest;
  ulong uVar4;
  void *__src;
  
                    // try { // try from 005c7288 to 006c74d3 has its CatchHandler @ 005c7650
  if (param_1 < 1) {
    __src = *(void **)(this + 0x20);
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    uVar4 = (ulong)(param_1 * 3);
    uVar2 = uVar4 * 2;
    if (CARRY8(uVar4,uVar4)) {
      uVar2 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar2);
    iVar3 = *(int *)(this + 0x1c);
                    // catch() { ... } // from try @ 005c6d40 with catch @ 005c72b4
    if (iVar3 < 1) {
      __src = *(void **)(this + 0x20);
      *(void **)(this + 0x20) = __dest;
    }
    else {
      __src = *(void **)(this + 0x20);
      iVar1 = param_1;
      if (iVar3 <= param_1) {
        iVar1 = iVar3;
      }
      memcpy(__dest,__src,
             -(ulong)((uint)(iVar1 * 3) >> 0x1f) & 0xfffffffe00000000 |
             (ulong)(uint)(iVar1 * 3) << 1);
      *(void **)(this + 0x20) = __dest;
    }
  }
  if (__src != (void *)0x0) {
                    // catch() { ... } // from try @ 005c6ca0 with catch @ 005c7308
    operator_delete__(__src);
  }
  *(int *)(this + 0x18) = param_1;
                    // catch() { ... } // from try @ 005c6bf0 with catch @ 005c7318
                    // catch() { ... } // from try @ 005c6bc8 with catch @ 005c731c
  return;
}



// Caver::Sprite::InitWithMaxRectangles(boost::intrusive_ptr<Caver::Texture> const&, int, bool)



// Caver::Sprite::InitWithMaxRectangles(boost::intrusive_ptr<Caver::Texture> const&, int, bool)
// source: libswordigo_v1.4.12.so.c:556602-556608 (impl)
// address: 0x0031caf3
void __thiscall
Caver::Sprite::InitWithMaxRectangles(Sprite *this,intrusive_ptr *param_1,int param_2,bool param_3)

{
  Init(this,param_1,param_2 << 1,param_2 << 2,param_3);
  return;
}


// Caver::Sprite::AddQuad(Caver::Vector2 const*, Caver::Vector2 const*, Caver::Color const*)
// source: libswordigo_v1.4.12.so.c:556721-557156 (impl)
// address: 0x0031cc35
void __thiscall
Caver::Sprite::AddQuad(Sprite *this,Vector2 *param_1,Vector2 *param_2,Color *param_3)

{
  int iVar1;
  
  if (*(long *)(this + 0x20) != 0) {
    iVar1 = *(int *)(this + 0x2c);
                    // try { // try from 005c74d4 to 006c757f has its CatchHandler @ 005c6574
                    // catch() { ... } // from try @ 005c68e8 with catch @ 005c74d8
    AddVertex(this,param_1,param_2,param_3);
                    // catch() { ... } // from try @ 005c6a54 with catch @ 005c74ec
    AddVertex(this,param_1 + 8,param_2 + 8,param_3 + 4);
    AddVertex(this,param_1 + 0x18,param_2 + 0x18,param_3 + 0xc);
    AddVertex(this,param_1 + 0x10,param_2 + 0x10,param_3 + 8);
    AddFace(this,iVar1,iVar1 + 1,iVar1 + 2);
                    // catch() { ... } // from try @ 005c6a34 with catch @ 005c754c
                    // catch() { ... } // from try @ 005c6ad0 with catch @ 005c754c
                    // catch() { ... } // from try @ 005c6ce8 with catch @ 005c755c
                    // catch() { ... } // from try @ 005c6e18 with catch @ 005c755c
                    // catch() { ... } // from try @ 005c6e74 with catch @ 005c755c
    AddFace(this,iVar1 + 3,iVar1 + 2,iVar1 + 1);
    return;
  }
  AddVertex(this,param_1,param_2,param_3);
                    // try { // try from 005c7580 to 006c762f has its CatchHandler @ 005c7650
  AddVertex(this,param_1 + 8,param_2 + 8,param_3 + 4);
  AddVertex(this,param_1 + 0x18,param_2 + 0x18,param_3 + 0xc);
  AddVertex(this,param_1 + 0x18,param_2 + 0x18,param_3 + 0xc);
  AddVertex(this,param_1 + 8,param_2 + 8,param_3 + 4);
  AddVertex(this,param_1 + 0x10,param_2 + 0x10,param_3 + 8);
  return;
}



// Caver::Sprite::AddTransformedRectangle(Caver::Rectangle const&, Caver::Rectangle const&,
// Caver::Matrix4 const&, Caver::Color const&)

void __thiscall
Caver::Sprite::AddTransformedRectangle
          (Sprite *this,Rectangle *param_1,Rectangle *param_2,Matrix4 *param_3,Color *param_4)

{
  Rectangle *this_00;
  long lVar1;
  undefined8 local_e0;
  undefined8 local_d8;
  Vector4 aVStack_d0 [16];
  Vector3 aVStack_c0 [16];
  undefined4 local_b0;
  undefined4 uStack_ac;
  Color local_a8;
  Color local_a7;
  Color local_a6;
  Color local_a5;
  Color local_a4;
  Color local_a3;
  Color local_a2;
  Color local_a1;
  Color local_a0;
  Color local_9f;
  Color local_9e;
  Color local_9d;
  Color local_9c;
  Color local_9b;
  Color local_9a;
  Color local_99;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
                    // try { // try from 005c7630 to 006c7653 has its CatchHandler @ 005c6574
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_78 = *(float *)param_1;
  fStack_74 = *(float *)(param_1 + 4);
  local_e0 = *(undefined8 *)param_1;
                    // catch() { ... } // from try @ 005c7108 with catch @ 005c7650
                    // catch() { ... } // from try @ 005c71ac with catch @ 005c7650
                    // catch() { ... } // from try @ 005c7288 with catch @ 005c7650
                    // catch() { ... } // from try @ 005c7580 with catch @ 005c7650
                    // catch() { ... } // from try @ 005c7704 with catch @ 005c7654
  this_00 = (Rectangle *)(this + 8);
                    // try { // try from 005c766c to 006c7673 has its CatchHandler @ 005c7710
  local_70 = *(float *)(param_1 + 8) + local_78;
  fStack_64 = *(float *)(param_1 + 0xc) + fStack_74;
  local_98 = *(float *)param_2;
  fStack_94 = *(float *)(param_2 + 4);
                    // try { // try from 005c76a0 to 006c76ab has its CatchHandler @ 005c76b8
  local_90 = *(float *)(param_2 + 8) + local_98;
                    // catch() { ... } // from try @ 005c76a0 with catch @ 005c76b8
  local_84 = *(float *)(param_2 + 0xc) + fStack_94;
  local_a8 = *param_4;
  local_a7 = param_4[1];
                    // try { // try from 005c76dc to 006c7703 has its CatchHandler @ 005c770c
  local_a6 = param_4[2];
  local_a5 = param_4[3];
                    // try { // try from 005c7704 to 006c771f has its CatchHandler @ 005c7654
                    // catch() { ... } // from try @ 005c76dc with catch @ 005c770c
                    // catch() { ... } // from try @ 005c766c with catch @ 005c7710
                    // try { // try from 005c7720 to 006c772b has its CatchHandler @ 005c772c
  local_d8 = 0x3f80000000000000;
  local_a4 = local_a8;
  local_a3 = local_a7;
  local_a2 = local_a6;
  local_a1 = local_a5;
  local_a0 = local_a8;
  local_9f = local_a7;
  local_9e = local_a6;
  local_9d = local_a5;
  local_9c = local_a8;
  local_9b = local_a7;
  local_9a = local_a6;
  local_99 = local_a5;
  local_8c = fStack_94;
  local_88 = local_90;
  local_80 = local_98;
  local_7c = local_84;
  fStack_6c = fStack_74;
  local_68 = local_70;
  local_60 = local_78;
  fStack_5c = fStack_64;
  C_Matrix4Vector4Mul((float *)param_3,(float *)&local_e0,(float *)aVStack_d0);
                    // catch() { ... } // from try @ 005c7720 with catch @ 005c772c
                    // try { // try from 005c7730 to 006c7733 has its CatchHandler @ 005c7738
  Vector3::Vector3(aVStack_c0,aVStack_d0);
                    // catch() { ... } // from try @ 005c7730 with catch @ 005c7738
                    // try { // try from 005c773c to 006c785f has its CatchHandler @ 005c773c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c773c with catch @ 005c773c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c7888 with catch @ 005c773c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c7998 with catch @ 005c773c
  Vector2::Vector2((Vector2 *)&local_b0,aVStack_c0);
  local_78 = (float)local_b0;
  fStack_74 = (float)uStack_ac;
  if (0.001 <= *(float *)(this + 0x10)) {
    Rectangle::ExpandToIncludePoint(this_00,(Vector2 *)&local_78);
  }
  else {
    *(undefined4 *)(this + 8) = local_b0;
    *(undefined4 *)(this + 0xc) = uStack_ac;
    *(undefined8 *)(this + 0x10) = 0;
  }
  local_e0 = CONCAT44(fStack_6c,local_70);
  local_d8 = 0x3f80000000000000;
  C_Matrix4Vector4Mul((float *)param_3,(float *)&local_e0,(float *)aVStack_d0);
  Vector3::Vector3(aVStack_c0,aVStack_d0);
  Vector2::Vector2((Vector2 *)&local_b0,aVStack_c0);
  local_70 = (float)local_b0;
  fStack_6c = (float)uStack_ac;
  Rectangle::ExpandToIncludePoint(this_00,(Vector2 *)&local_70);
  local_e0 = CONCAT44(fStack_64,local_68);
  local_d8 = 0x3f80000000000000;
  C_Matrix4Vector4Mul((float *)param_3,(float *)&local_e0,(float *)aVStack_d0);
  Vector3::Vector3(aVStack_c0,aVStack_d0);
  Vector2::Vector2((Vector2 *)&local_b0,aVStack_c0);
  local_68 = (float)local_b0;
  fStack_64 = (float)uStack_ac;
  Rectangle::ExpandToIncludePoint(this_00,(Vector2 *)&local_68);
  local_e0 = CONCAT44(fStack_5c,local_60);
  local_d8 = 0x3f80000000000000;
  C_Matrix4Vector4Mul((float *)param_3,(float *)&local_e0,(float *)aVStack_d0);
  Vector3::Vector3(aVStack_c0,aVStack_d0);
  Vector2::Vector2((Vector2 *)&local_b0,aVStack_c0);
  local_60 = (float)local_b0;
  fStack_5c = (float)uStack_ac;
  Rectangle::ExpandToIncludePoint(this_00,(Vector2 *)&local_60);
                    // try { // try from 005c7860 to 006c7887 has its CatchHandler @ 005c794c
  AddQuad(this,(Vector2 *)&local_78,(Vector2 *)&local_98,&local_a8);
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    // try { // try from 005c7888 to 006c796f has its CatchHandler @ 005c773c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Sprite::AddGradientRectangle(Caver::Rectangle const&, Caver::Rectangle const&,
// boost::shared_ptr<Caver::GradientColor> const&)

int __thiscall
Caver::Sprite::AddGradientRectangle
          (Sprite *this,Rectangle *param_1,Rectangle *param_2,shared_ptr *param_3)

{
  undefined1 *puVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  Color local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  Color local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  float local_98;
  float local_94;
  float fStack_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float local_6c;
  float fStack_68;
  float local_64;
  float local_60;
  float local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (0.001 <= *(float *)(this + 0x10)) {
    Rectangle::ExpandToincludeRectangle((Rectangle *)(this + 8),param_1);
  }
  else {
    uVar8 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 8) = uVar8;
  }
  piVar3 = *(int **)param_3;
  if (*piVar3 < 2) {
    iVar4 = 0;
  }
  else {
    lVar5 = 0;
    lVar6 = 0;
    iVar4 = 0;
    do {
      local_78 = *(float *)param_1;
      fVar7 = *(float *)(param_1 + 4);
      local_98 = *(float *)param_2;
      fVar9 = *(float *)(param_1 + 0xc);
      fVar10 = *(float *)(param_2 + 4);
      fVar12 = *(float *)(*(long *)(piVar3 + 2) + lVar5);
      fVar13 = ((float *)(*(long *)(piVar3 + 2) + lVar5))[1];
      fVar11 = *(float *)(param_2 + 0xc);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c7860 with catch @ 005c794c
      fStack_70 = *(float *)(param_1 + 8) + local_78;
      fStack_90 = *(float *)(param_2 + 8) + local_98;
      local_74 = (fVar7 + fVar9) - fVar13 * fVar9;
                    // try { // try from 005c7970 to 006c7997 has its CatchHandler @ 005c79a0
      puVar1 = (undefined1 *)(*(long *)(piVar3 + 4) + lVar5);
      local_a0 = *puVar1;
      local_9f = puVar1[1];
      local_9e = puVar1[2];
      local_9d = puVar1[3];
      local_a8 = *(Color *)(puVar1 + 4);
      local_a7 = puVar1[5];
                    // try { // try from 005c7998 to 006c79a3 has its CatchHandler @ 005c773c
      local_a6 = puVar1[6];
      local_a5 = puVar1[7];
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c7970 with catch @ 005c79a0
                    // try { // try from 005c79a4 to 006c79e7 has its CatchHandler @ 005c79a4
                    // catch() { ... } // from try @ 005c79a4 with catch @ 005c79a4
                    // catch() { ... } // from try @ 005c7b00 with catch @ 005c79a4
                    // catch() { ... } // from try @ 005c7d98 with catch @ 005c79a4
      local_94 = (fVar10 + fVar11) - fVar13 * fVar11;
      local_64 = local_74 + ((fVar7 + (((fVar7 + fVar9) - fVar12 * fVar9) - fVar7)) - local_74);
      local_84 = local_94 + ((fVar10 + (((fVar10 + fVar11) - fVar12 * fVar11) - fVar10)) - local_94)
      ;
      lVar6 = lVar6 + 1;
      local_a4 = local_a8;
      local_a3 = local_a7;
      local_a2 = local_a6;
      local_a1 = local_a5;
      local_9c = local_a0;
      local_9b = local_9f;
      local_9a = local_9e;
      local_99 = local_9d;
      local_8c = local_94;
      fStack_88 = fStack_90;
      local_80 = local_98;
      local_7c = local_84;
      local_6c = local_74;
      fStack_68 = fStack_70;
      local_60 = local_78;
      local_5c = local_64;
                    // try { // try from 005c79e8 to 006c79f7 has its CatchHandler @ 005c7c98
                    // try { // try from 005c7a18 to 006c7a23 has its CatchHandler @ 005c7c88
                    // try { // try from 005c7a24 to 006c7a43 has its CatchHandler @ 005c7d08
      AddQuad(this,(Vector2 *)&local_78,(Vector2 *)&local_98,&local_a8);
      piVar3 = *(int **)param_3;
      iVar4 = iVar4 + 2;
                    // try { // try from 005c7a54 to 006c7a5f has its CatchHandler @ 005c7c84
      lVar5 = lVar5 + 4;
                    // try { // try from 005c7a64 to 006c7a6f has its CatchHandler @ 005c7c80
    } while (lVar6 < (long)*piVar3 + -1);
  }
                    // try { // try from 005c7a70 to 006c7a7f has its CatchHandler @ 005c7c48
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return iVar4;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Sprite::AddLine(Caver::Vector2 const&, Caver::Vector2 const&, float, Caver::Rectangle
// const&, Caver::Color const&)

void __thiscall
Caver::Sprite::AddLine
          (Sprite *this,Vector2 *param_1,Vector2 *param_2,float param_3,Rectangle *param_4,
          Color *param_5)

{
  long lVar1;
  float local_b0;
  float fStack_ac;
  Color local_a8;
  Color local_a7;
  Color local_a6;
  Color local_a5;
  Color local_a4;
  Color local_a3;
  Color local_a2;
  Color local_a1;
  Color local_a0;
  Color local_9f;
  Color local_9e;
  Color local_9d;
  Color local_9c;
  Color local_9b;
  Color local_9a;
  Color local_99;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005c7ad8 to 006c7aff has its CatchHandler @ 005c7c44
  local_b0 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fStack_ac = -(*(float *)param_2 - *(float *)param_1);
                    // try { // try from 005c7b00 to 006c7d6f has its CatchHandler @ 005c79a4
  Vector2::Normalize((Vector2 *)&local_b0);
  local_60 = local_b0 * param_3;
  fStack_5c = fStack_ac * param_3;
  local_78 = *(float *)param_1 - local_60;
  fStack_74 = *(float *)(param_1 + 4) - fStack_5c;
  local_70 = local_60 + *(float *)param_1;
  fStack_6c = fStack_5c + *(float *)(param_1 + 4);
  local_68 = local_60 + *(float *)param_2;
  fStack_64 = fStack_5c + *(float *)(param_2 + 4);
  local_60 = *(float *)param_2 - local_60;
  fStack_5c = *(float *)(param_2 + 4) - fStack_5c;
  local_98 = *(float *)param_4;
  fStack_94 = *(float *)(param_4 + 4);
  local_90 = *(float *)(param_4 + 8) + local_98;
  local_84 = *(float *)(param_4 + 0xc) + fStack_94;
  local_a8 = *param_5;
  local_a7 = param_5[1];
  local_a6 = param_5[2];
  local_a5 = param_5[3];
  local_a4 = local_a8;
  local_a3 = local_a7;
  local_a2 = local_a6;
  local_a1 = local_a5;
  local_a0 = local_a8;
  local_9f = local_a7;
  local_9e = local_a6;
  local_9d = local_a5;
  local_9c = local_a8;
  local_9b = local_a7;
  local_9a = local_a6;
  local_99 = local_a5;
  local_8c = fStack_94;
  local_88 = local_90;
  local_80 = local_98;
  local_7c = local_84;
  AddQuad(this,(Vector2 *)&local_78,(Vector2 *)&local_98,&local_a8);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Sprite::AddVertex(Caver::Vector2 const&, Caver::Vector2 const&, Caver::Color const&)



// Caver::Sprite::AddVertex(Caver::Vector2 const&, Caver::Vector2 const&, Caver::Color const&)
// source: libswordigo_v1.4.12.so.c:557157-557235 (impl)
// address: 0x0031d201
void __thiscall
Caver::Sprite::AddVertex(Sprite *this,Vector2 *param_1,Vector2 *param_2,Color *param_3)

{
  int iVar1;
  int iVar2;
  Sprite SVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void *__dest;
  void *__src;
  int iVar9;
  
  iVar9 = *(int *)(this + 0x2c);
                    // catch() { ... } // from try @ 005c7ad8 with catch @ 005c7c44
                    // catch() { ... } // from try @ 005c7a70 with catch @ 005c7c48
  if (iVar9 < *(int *)(this + 0x28)) {
    __dest = *(void **)(this + 0x38);
    SVar3 = this[0x50];
  }
  else {
    iVar2 = *(int *)(this + 0x30);
    iVar4 = *(int *)(this + 0x28) * 2;
    if (iVar4 < 5) {
      iVar4 = 4;
    }
    uVar5 = (ulong)(iVar2 * iVar4);
                    // catch() { ... } // from try @ 005c7a64 with catch @ 005c7c80
                    // catch() { ... } // from try @ 005c7a54 with catch @ 005c7c84
    if ((long)uVar5 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
                    // catch() { ... } // from try @ 005c7a18 with catch @ 005c7c88
    __dest = operator_new__(uVar5);
                    // catch() { ... } // from try @ 005c79e8 with catch @ 005c7c98
    if (iVar9 < 1) {
      __src = *(void **)(this + 0x38);
      *(void **)(this + 0x38) = __dest;
    }
    else {
      __src = *(void **)(this + 0x38);
      iVar1 = iVar4;
      if (iVar9 <= iVar4) {
        iVar1 = iVar9;
      }
      memcpy(__dest,__src,(long)(iVar2 * iVar1));
      *(void **)(this + 0x38) = __dest;
    }
    if (__src != (void *)0x0) {
      operator_delete__(__src);
      __dest = *(void **)(this + 0x38);
    }
    SVar3 = this[0x50];
    lVar6 = (long)__dest + 0xc;
    *(int *)(this + 0x28) = iVar4;
    if (SVar3 != (Sprite)0x0) {
      *(long *)(this + 0x40) = lVar6;
      lVar6 = (long)__dest + 0x10;
    }
    iVar9 = *(int *)(this + 0x2c);
    *(long *)(this + 0x48) = lVar6;
  }
  puVar7 = (undefined8 *)((long)__dest + (long)*(int *)(this + 0x30) * (long)iVar9);
  *puVar7 = *(undefined8 *)param_1;
                    // catch() { ... } // from try @ 005c7a24 with catch @ 005c7d08
  *(undefined4 *)(puVar7 + 1) = 0;
  puVar8 = (undefined8 *)((long)puVar7 + 0xc);
  if (SVar3 != (Sprite)0x0) {
    puVar8 = puVar7 + 2;
    *(undefined4 *)((long)puVar7 + 0xc) = *(undefined4 *)param_3;
    iVar9 = *(int *)(this + 0x2c);
  }
  *puVar8 = *(undefined8 *)param_2;
  *(int *)(this + 0x2c) = iVar9 + 1;
  return;
}


// Caver::Sprite::AddFace(int, int, int)
// source: libswordigo_v1.4.12.so.c:557241-557368 (impl)
// address: 0x0031d26b
void __thiscall Caver::Sprite::AddFace(Sprite *this,int param_1,int param_2,int param_3)

{
  long lVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  long lVar5;
  void *__src;
  int iVar6;
  
                    // try { // try from 005c7d70 to 006c7d97 has its CatchHandler @ 005c7db8
  iVar6 = *(int *)(this + 0x1c);
  if (*(int *)(this + 0x18) <= iVar6) {
                    // try { // try from 005c7d98 to 006c7dbb has its CatchHandler @ 005c79a4
    iVar4 = *(int *)(this + 0x18) * 2;
    if (iVar4 < 3) {
      iVar4 = 2;
    }
    if (iVar4 < 1) {
      __src = *(void **)(this + 0x20);
      *(undefined8 *)(this + 0x20) = 0;
    }
    else {
                    // catch() { ... } // from try @ 005c7d70 with catch @ 005c7db8
      __dest = operator_new__((ulong)(uint)(iVar4 * 6));
                    // try { // try from 005c7dbc to 006c7def has its CatchHandler @ 005c7dbc
                    // catch() { ... } // from try @ 005c7dbc with catch @ 005c7dbc
                    // catch() { ... } // from try @ 005c7df4 with catch @ 005c7dbc
                    // catch() { ... } // from try @ 005c7fc4 with catch @ 005c7dbc
                    // catch() { ... } // from try @ 005c80d0 with catch @ 005c7dbc
                    // catch() { ... } // from try @ 005c8148 with catch @ 005c7dbc
      if (iVar6 < 1) {
        __src = *(void **)(this + 0x20);
        *(void **)(this + 0x20) = __dest;
      }
      else {
        __src = *(void **)(this + 0x20);
        iVar3 = iVar4;
        if (iVar6 <= iVar4) {
          iVar3 = iVar6;
        }
        memcpy(__dest,__src,
               -(ulong)((uint)(iVar3 * 3) >> 0x1f) & 0xfffffffe00000000 |
               (ulong)(uint)(iVar3 * 3) << 1);
        *(void **)(this + 0x20) = __dest;
                    // try { // try from 005c7df0 to 006c7df3 has its CatchHandler @ 005c80d4
      }
    }
    if (__src != (void *)0x0) {
      operator_delete__(__src);
    }
    iVar6 = *(int *)(this + 0x1c);
    *(int *)(this + 0x18) = iVar4;
  }
                    // try { // try from 005c7e24 to 006c7e2f has its CatchHandler @ 005c80ec
  lVar5 = *(long *)(this + 0x20);
  lVar1 = (long)iVar6 + (long)iVar6 * 2;
  puVar2 = (undefined2 *)(lVar5 + (long)(int)lVar1 * 2);
  *puVar2 = (short)param_1;
  *(short *)(lVar5 + lVar1 * 2 + 2) = (short)param_2;
  puVar2[2] = (short)param_3;
  *(int *)(this + 0x1c) = iVar6 + 1;
  return;
}



// Caver::Sprite::AddTriangleStrip(int, Caver::Vector2 const*, Caver::Vector2 const*, Caver::Color
// const&)

void __thiscall
Caver::Sprite::AddTriangleStrip
          (Sprite *this,int param_1,Vector2 *param_2,Vector2 *param_3,Color *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  
                    // try { // try from 005c7e70 to 006c7e97 has its CatchHandler @ 005c8084
  uVar6 = (ulong)(uint)param_1;
  if (*(float *)(this + 0x10) < 0.001) {
    *(undefined8 *)(this + 8) = *(undefined8 *)param_2;
    *(undefined8 *)(this + 0x10) = 0;
  }
  if (0 < param_1) {
                    // try { // try from 005c7eb8 to 006c7edf has its CatchHandler @ 005c80ec
    iVar4 = *(int *)(this + 0x2c);
    do {
      Rectangle::ExpandToIncludePoint((Rectangle *)(this + 8),param_2);
      AddVertex(this,param_2,param_3,param_4);
                    // try { // try from 005c7ee4 to 006c7eef has its CatchHandler @ 005c80e8
      param_2 = param_2 + 8;
      uVar6 = uVar6 - 1;
      param_3 = param_3 + 8;
    } while (uVar6 != 0);
    if (2 < param_1) {
      bVar1 = false;
      iVar5 = param_1 + -2;
      do {
        if (bVar1) {
          iVar2 = iVar4 + 1;
          iVar3 = iVar4;
        }
        else {
          iVar3 = iVar4 + 1;
          iVar2 = iVar4;
        }
        AddFace(this,iVar2,iVar3,iVar4 + 2);
        bVar1 = (bool)(bVar1 ^ 1);
                    // try { // try from 005c7f30 to 006c7f57 has its CatchHandler @ 005c8034
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + 1;
      } while (iVar5 != 0);
    }
  }
  return;
}



// Caver::Sprite::AddTrianglesFromSprite(Caver::Sprite*)



// Caver::Sprite::AddTrianglesFromSprite(Caver::Sprite*)
// source: libswordigo_v1.4.12.so.c:557369-557558 (impl)
// address: 0x0031d355
void __thiscall Caver::Sprite::AddTrianglesFromSprite(Sprite *this,Sprite *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  void *pvVar5;
  short sVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  void *pvVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
                    // try { // try from 005c7f78 to 006c7f9f has its CatchHandler @ 005c80e8
  iVar17 = *(int *)(this + 0x2c);
  iVar1 = *(int *)(param_1 + 0x2c) + iVar17;
  lVar9 = (long)*(int *)(param_1 + 0x1c) + (long)*(int *)(this + 0x1c);
  if (*(int *)(this + 0x28) < iVar1) {
    iVar3 = *(int *)(this + 0x30);
    uVar7 = (ulong)(iVar3 * iVar1);
    if ((long)uVar7 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    pvVar5 = operator_new__(uVar7);
                    // try { // try from 005c7fb0 to 006c7fc3 has its CatchHandler @ 005c80fc
    if (iVar17 < 1) {
      pvVar16 = *(void **)(this + 0x38);
      *(void **)(this + 0x38) = pvVar5;
    }
    else {
      pvVar16 = *(void **)(this + 0x38);
                    // try { // try from 005c7fc4 to 006c8057 has its CatchHandler @ 005c7dbc
      iVar2 = iVar1;
      if (iVar17 <= iVar1) {
        iVar2 = iVar17;
      }
      memcpy(pvVar5,pvVar16,(long)(iVar3 * iVar2));
      *(void **)(this + 0x38) = pvVar5;
    }
    if (pvVar16 != (void *)0x0) {
      operator_delete__(pvVar16);
      pvVar5 = *(void **)(this + 0x38);
    }
    lVar10 = (long)pvVar5 + 0xc;
    *(int *)(this + 0x28) = iVar1;
    if (this[0x50] != (Sprite)0x0) {
      *(long *)(this + 0x40) = lVar10;
      lVar10 = (long)pvVar5 + 0x10;
    }
    *(long *)(this + 0x48) = lVar10;
  }
  iVar17 = (int)lVar9;
  if (*(int *)(this + 0x18) < iVar17) {
    if (iVar17 < 1) {
                    // catch() { ... } // from try @ 005c7e70 with catch @ 005c8084
      pvVar5 = *(void **)(this + 0x20);
      *(undefined8 *)(this + 0x20) = 0;
    }
    else {
      uVar7 = lVar9 * 6;
      if (CARRY8(lVar9 * 3,lVar9 * 3)) {
        uVar7 = 0xffffffffffffffff;
      }
      pvVar16 = operator_new__(uVar7);
                    // catch() { ... } // from try @ 005c7f30 with catch @ 005c8034
      iVar3 = *(int *)(this + 0x1c);
      if (iVar3 < 1) {
        pvVar5 = *(void **)(this + 0x20);
        *(void **)(this + 0x20) = pvVar16;
      }
      else {
        pvVar5 = *(void **)(this + 0x20);
        iVar2 = iVar17;
        if (iVar3 <= iVar17) {
          iVar2 = iVar3;
        }
                    // try { // try from 005c8058 to 006c80cf has its CatchHandler @ 005c8150
        memcpy(pvVar16,pvVar5,
               -(ulong)((uint)(iVar2 * 3) >> 0x1f) & 0xfffffffe00000000 |
               (ulong)(uint)(iVar2 * 3) << 1);
        *(void **)(this + 0x20) = pvVar16;
      }
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete__(pvVar5);
    }
    *(int *)(this + 0x18) = iVar17;
  }
  memcpy((void *)(*(long *)(this + 0x38) + (long)*(int *)(this + 0x30) * (long)*(int *)(this + 0x2c)
                 ),*(void **)(param_1 + 0x38),
         (long)*(int *)(param_1 + 0x30) * (long)*(int *)(param_1 + 0x2c));
                    // try { // try from 005c80d0 to 006c811f has its CatchHandler @ 005c7dbc
                    // catch() { ... } // from try @ 005c7df0 with catch @ 005c80d4
  if (*(int *)(param_1 + 0x1c) < 1) goto LAB_005c814c;
  lVar10 = (long)*(int *)(this + 0x1c);
  uVar8 = *(ulong *)(param_1 + 0x20);
  lVar9 = *(long *)(this + 0x20);
                    // catch() { ... } // from try @ 005c7ee4 with catch @ 005c80e8
                    // catch() { ... } // from try @ 005c7f78 with catch @ 005c80e8
  uVar4 = (long)*(int *)(param_1 + 0x1c) * 3;
                    // catch() { ... } // from try @ 005c7e24 with catch @ 005c80ec
                    // catch() { ... } // from try @ 005c7eb8 with catch @ 005c80ec
  uVar7 = uVar4;
  if ((long)uVar4 < 2) {
    uVar7 = 1;
  }
                    // catch() { ... } // from try @ 005c7fb0 with catch @ 005c80fc
  sVar6 = (short)*(undefined4 *)(this + 0x2c);
  if (uVar7 < 0x10) {
LAB_005c8128:
    uVar12 = 0;
  }
  else {
    uVar12 = uVar4;
    if ((long)uVar4 < 2) {
      uVar12 = 1;
    }
    uVar15 = lVar9 + lVar10 * 6;
                    // try { // try from 005c8120 to 006c8147 has its CatchHandler @ 005c8150
    if ((uVar15 < uVar8 + uVar12 * 2) && (uVar8 < lVar9 + (uVar12 + lVar10 * 3) * 2))
    goto LAB_005c8128;
    uVar12 = uVar7 & 0x7ffffffffffffff0;
    puVar13 = (undefined8 *)(uVar8 + 0x10);
    puVar14 = (undefined8 *)(uVar15 + 0x10);
    uVar15 = uVar12;
    do {
      uVar19 = puVar13[-1];
      uVar18 = puVar13[-2];
      uVar21 = puVar13[1];
      uVar20 = *puVar13;
      puVar13 = puVar13 + 4;
      uVar15 = uVar15 - 0x10;
                    // try { // try from 005c8194 to 006c81a3 has its CatchHandler @ 005c8540
      puVar14[-1] = CONCAT26(sVar6 + (short)((ulong)uVar19 >> 0x30),
                             CONCAT24(sVar6 + (short)((ulong)uVar19 >> 0x20),
                                      CONCAT22(sVar6 + (short)((ulong)uVar19 >> 0x10),
                                               sVar6 + (short)uVar19)));
      puVar14[-2] = CONCAT26(sVar6 + (short)((ulong)uVar18 >> 0x30),
                             CONCAT24(sVar6 + (short)((ulong)uVar18 >> 0x20),
                                      CONCAT22(sVar6 + (short)((ulong)uVar18 >> 0x10),
                                               sVar6 + (short)uVar18)));
      puVar14[1] = CONCAT26(sVar6 + (short)((ulong)uVar21 >> 0x30),
                            CONCAT24(sVar6 + (short)((ulong)uVar21 >> 0x20),
                                     CONCAT22(sVar6 + (short)((ulong)uVar21 >> 0x10),
                                              sVar6 + (short)uVar21)));
      *puVar14 = CONCAT26(sVar6 + (short)((ulong)uVar20 >> 0x30),
                          CONCAT24(sVar6 + (short)((ulong)uVar20 >> 0x20),
                                   CONCAT22(sVar6 + (short)((ulong)uVar20 >> 0x10),
                                            sVar6 + (short)uVar20)));
      puVar14 = puVar14 + 4;
    } while (uVar15 != 0);
                    // try { // try from 005c81a4 to 006c81cb has its CatchHandler @ 005c8154
    if (uVar7 == uVar12) goto LAB_005c814c;
  }
  do {
    lVar11 = uVar12 * 2;
    uVar12 = uVar12 + 1;
    *(short *)(lVar9 + lVar10 * 6 + lVar11) = sVar6 + *(short *)(uVar8 + lVar11);
                    // try { // try from 005c8148 to 006c8153 has its CatchHandler @ 005c7dbc
  } while ((long)uVar12 < (long)uVar4);
LAB_005c814c:
  *(int *)(this + 0x2c) = iVar1;
                    // catch() { ... } // from try @ 005c8058 with catch @ 005c8150
                    // catch() { ... } // from try @ 005c8120 with catch @ 005c8150
  *(int *)(this + 0x1c) = iVar17;
                    // try { // try from 005c8154 to 006c8193 has its CatchHandler @ 005c8154
                    // catch() { ... } // from try @ 005c8154 with catch @ 005c8154
                    // catch() { ... } // from try @ 005c81a4 with catch @ 005c8154
                    // catch() { ... } // from try @ 005c8388 with catch @ 005c8154
                    // catch() { ... } // from try @ 005c84d0 with catch @ 005c8154
                    // catch() { ... } // from try @ 005c85fc with catch @ 005c8154
  return;
}



// Caver::Sprite::Clear()



// Caver::Sprite::Clear()
// source: libswordigo_v1.4.12.so.c:557559-557565 (impl)
// address: 0x0031d3dd
void __thiscall Caver::Sprite::Clear(Sprite *this)

{
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Sprite::CreateVertexData(int, Caver::Vector2 const*, int, unsigned short*)
// source: libswordigo_v1.4.12.so.c:557657-557759 (impl)
// address: 0x0031d4cd
void __thiscall
Caver::Sprite::CreateVertexData
          (Sprite *this,int param_1,Vector2 *param_2,int param_3,ushort *param_4)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  undefined4 *puVar7;
  Vector2 *pVVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  *(undefined4 *)(this + 0x30) = 0x14;
  uVar4 = (ulong)(param_1 * 0x14);
  if (param_1 < 0) {
    uVar4 = 0xffffffffffffffff;
  }
                    // try { // try from 005c833c to 006c8363 has its CatchHandler @ 005c84d4
  *(int *)(this + 0x28) = param_1;
  *(int *)(this + 0x2c) = param_1;
  pvVar3 = operator_new__(uVar4);
  pvVar5 = *(void **)(this + 0x38);
  *(void **)(this + 0x38) = pvVar3;
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
    pvVar3 = *(void **)(this + 0x38);
    param_1 = *(int *)(this + 0x2c);
  }
  *(long *)(this + 0x48) = (long)pvVar3 + 0xc;
  if (0 < param_1) {
    lVar6 = *(long *)this;
                    // try { // try from 005c8374 to 006c8387 has its CatchHandler @ 005c85b0
    fVar10 = *(float *)(this + 8);
    fVar11 = *(float *)(this + 0xc);
    fVar12 = *(float *)(this + 0x10);
    fVar13 = *(float *)(this + 0x14);
    iVar2 = *(int *)(this + 0x30);
    fVar14 = *(float *)(lVar6 + 0x5c);
    fVar15 = *(float *)(lVar6 + 0x60);
    fVar16 = *(float *)(lVar6 + 100);
    fVar17 = *(float *)(lVar6 + 0x68);
                    // try { // try from 005c8388 to 006c84a7 has its CatchHandler @ 005c8154
    lVar6 = 0;
    puVar7 = (undefined4 *)((long)pvVar3 + 8);
    pVVar8 = param_2 + 4;
    do {
      fVar1 = *(float *)(pVVar8 + -4);
      fVar19 = fVar14 + (fVar16 * (fVar1 - fVar10)) / fVar12;
      fVar18 = fVar15 + (fVar17 * (*(float *)pVVar8 - fVar11)) / fVar13;
      puVar7[-1] = *(float *)pVVar8;
      *puVar7 = 0;
      puVar7[-2] = fVar1;
      fVar1 = 0.0;
      if ((fVar19 < 0.0) || (fVar1 = 1.0, 1.0 < fVar19)) {
        fVar19 = fVar1;
      }
      fVar1 = 0.0;
      if ((fVar18 < 0.0) || (fVar1 = 1.0, 1.0 < fVar18)) {
        fVar18 = fVar1;
      }
      lVar6 = lVar6 + 1;
      puVar7[1] = fVar19;
      puVar7[2] = fVar18;
      puVar7 = (undefined4 *)((long)puVar7 + (long)iVar2);
      pVVar8 = pVVar8 + 8;
    } while (lVar6 < param_1);
  }
  *(int *)(this + 0x18) = param_3;
  *(int *)(this + 0x1c) = param_3;
  uVar9 = (ulong)(param_3 * 3);
  uVar4 = uVar9 * 2;
  if (CARRY8(uVar9,uVar9)) {
    uVar4 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar4);
  pvVar5 = *(void **)(this + 0x20);
  *(void **)(this + 0x20) = pvVar3;
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
    pvVar3 = *(void **)(this + 0x20);
    uVar9 = (long)*(int *)(this + 0x1c) * 3;
  }
  memcpy(pvVar3,param_4,uVar9 << 1);
  return;
}



// Caver::Sprite::Translate(Caver::Vector2 const&)



// Caver::Sprite::Translate(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:557760-557791 (impl)
// address: 0x0031d5b9
void __thiscall Caver::Sprite::Translate(Sprite *this,Vector2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  
                    // catch() { ... } // from try @ 005c82f4 with catch @ 005c8484
  Rectangle::Translate((Rectangle *)(this + 8),param_1);
  iVar1 = *(int *)(this + 0x2c);
  if (0 < iVar1) {
    puVar3 = *(undefined8 **)(this + 0x38);
    iVar2 = *(int *)(this + 0x30);
    iVar4 = 0;
    do {
                    // try { // try from 005c84a8 to 006c84cf has its CatchHandler @ 005c8604
      iVar4 = iVar4 + 1;
      *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) +
                         (float)((ulong)*(undefined8 *)param_1 >> 0x20),
                         (float)*puVar3 + (float)*(undefined8 *)param_1);
      puVar3 = (undefined8 *)((long)puVar3 + (long)iVar2);
    } while (iVar4 < iVar1);
  }
                    // try { // try from 005c84d0 to 006c85d3 has its CatchHandler @ 005c8154
  return;
}



// Caver::Sprite::TranslateFaces(int, int, Caver::Vector2 const&)



// Caver::Sprite::TranslateFaces(int, int, Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:557792-557824 (impl)
// address: 0x0031d5ff
void __thiscall Caver::Sprite::TranslateFaces(Sprite *this,int param_1,int param_2,Vector2 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  
                    // catch() { ... } // from try @ 005c82b4 with catch @ 005c84d4
                    // catch() { ... } // from try @ 005c833c with catch @ 005c84d4
                    // catch() { ... } // from try @ 005c8240 with catch @ 005c84d8
  if (0 < param_2) {
                    // catch() { ... } // from try @ 005c821c with catch @ 005c84dc
    lVar1 = (long)*(int *)(this + 0x30);
                    // catch() { ... } // from try @ 005c81f0 with catch @ 005c84e0
                    // catch() { ... } // from try @ 005c81cc with catch @ 005c84e4
    puVar2 = (undefined8 *)(*(long *)(this + 0x38) + param_1 * lVar1 * 3);
    do {
      param_2 = param_2 + -1;
      *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) +
                         (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                         (float)*puVar2 + (float)*(undefined8 *)param_3);
      puVar2 = (undefined8 *)((long)puVar2 + lVar1);
      *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) +
                         (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                         (float)*puVar2 + (float)*(undefined8 *)param_3);
      puVar2 = (undefined8 *)((long)puVar2 + lVar1);
      *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) +
                         (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                         (float)*puVar2 + (float)*(undefined8 *)param_3);
      puVar2 = (undefined8 *)((long)puVar2 + lVar1);
    } while (param_2 != 0);
  }
  return;
}


// Caver::Sprite::Scale(float, Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:557830-557856 (impl)
// address: 0x0031d651
void __thiscall Caver::Sprite::Scale(Sprite *this,float param_1,Vector2 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)(this + 0x2c);
                    // catch() { ... } // from try @ 005c8194 with catch @ 005c8540
  if (0 < iVar1) {
    puVar4 = *(undefined8 **)(this + 0x38);
    iVar2 = *(int *)(this + 0x30);
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      fVar5 = (float)*(undefined8 *)param_2;
      fVar6 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
      *puVar4 = CONCAT44(fVar6 + param_1 * ((float)((ulong)*puVar4 >> 0x20) - fVar6),
                         fVar5 + param_1 * ((float)*puVar4 - fVar5));
      puVar4 = (undefined8 *)((long)puVar4 + (long)iVar2);
    } while (iVar3 < iVar1);
  }
  return;
}


// Caver::Sprite::AddFaces(int, unsigned short*)
// source: libswordigo_v1.4.12.so.c:557917-557977 (impl)
// address: 0x0031d769
void __thiscall Caver::Sprite::AddFaces(Sprite *this,int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *__dest;
  ulong uVar4;
  void *__src;
  int iVar5;
  
                    // try { // try from 005c86ac to 006c86b7 has its CatchHandler @ 005c87c4
  iVar5 = *(int *)(this + 0x1c);
  iVar1 = iVar5 + param_1;
                    // try { // try from 005c86d8 to 006c86ff has its CatchHandler @ 005c8814
  if (*(int *)(this + 0x18) < iVar1) {
    if (iVar1 < 1) {
      __src = *(void **)(this + 0x20);
      *(undefined8 *)(this + 0x20) = 0;
    }
    else {
      uVar4 = (ulong)(iVar1 * 3);
      uVar3 = uVar4 * 2;
      if (CARRY8(uVar4,uVar4)) {
        uVar3 = 0xffffffffffffffff;
      }
      __dest = operator_new__(uVar3);
                    // try { // try from 005c8700 to 006c87e7 has its CatchHandler @ 005c8610
      if (iVar5 < 1) {
        __src = *(void **)(this + 0x20);
        *(void **)(this + 0x20) = __dest;
      }
      else {
        __src = *(void **)(this + 0x20);
        iVar2 = iVar1;
        if (iVar5 <= iVar1) {
          iVar2 = iVar5;
        }
        memcpy(__dest,__src,
               -(ulong)((uint)(iVar2 * 3) >> 0x1f) & 0xfffffffe00000000 |
               (ulong)(uint)(iVar2 * 3) << 1);
        *(void **)(this + 0x20) = __dest;
      }
    }
    if (__src != (void *)0x0) {
      operator_delete__(__src);
    }
    iVar5 = *(int *)(this + 0x1c);
    *(int *)(this + 0x18) = iVar1;
  }
  memcpy((void *)(*(long *)(this + 0x20) + (long)(iVar5 * 3) * 2),param_2,
         -(ulong)((uint)(param_1 * 3) >> 0x1f) & 0xfffffffe00000000 |
         (ulong)(uint)(param_1 * 3) << 1);
  *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + param_1;
  return;
}



// Caver::Sprite::TexCoordForVertexLocation(Caver::Vector2 const&)



// Caver::Sprite::TexCoordForVertexLocation(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:557978-558015 (impl)
// address: 0x0031d7ad
void Caver::Sprite::TexCoordForVertexLocation(Vector2 *param_1)

{
  undefined8 *in_x1;
  undefined8 *in_x8;
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *(undefined8 *)(*(long *)param_1 + 100);
  uVar5 = *(undefined8 *)(*(long *)param_1 + 0x5c);
  uVar2 = 0;
                    // catch() { ... } // from try @ 005c86ac with catch @ 005c87c4
  fVar1 = (float)uVar5 +
          ((float)uVar4 * ((float)*in_x1 - (float)*(undefined8 *)(param_1 + 8))) /
          (float)*(undefined8 *)(param_1 + 0x10);
  fVar3 = (float)((ulong)uVar5 >> 0x20) +
          ((float)((ulong)uVar4 >> 0x20) *
          ((float)((ulong)*in_x1 >> 0x20) - (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20))) /
          (float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20);
  *in_x8 = CONCAT44(fVar3,fVar1);
  if ((fVar1 < 0.0) || (uVar2 = 0x3f800000, 1.0 < fVar1)) {
    *(undefined4 *)in_x8 = uVar2;
  }
                    // try { // try from 005c87e8 to 006c885f has its CatchHandler @ 005c8868
  uVar2 = 0;
  if ((fVar3 < 0.0) || (uVar2 = 0x3f800000, 1.0 < fVar3)) {
    *(undefined4 *)((long)in_x8 + 4) = uVar2;
  }
  return;
}



// Caver::Texture::SetLoadPNGFilesOnly(bool)



