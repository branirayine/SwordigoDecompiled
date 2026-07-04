// Caver::Rectangle::Transform(Caver::Vector2 const&, float)
// source: libswordigo_v1.4.12.so.c:540147-540156 (impl)
// address: 0x0031209b
void __thiscall Caver::Rectangle::Transform(Rectangle *this,Vector2 *param_1,float param_2)

{
  Rotate(this,param_2);
  *(ulong *)this =
       CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) +
                (float)((ulong)*(undefined8 *)this >> 0x20),
                (float)*(undefined8 *)param_1 + (float)*(undefined8 *)this);
  return;
}


// Caver::Rectangle::Transform(Caver::Vector2 const&, float, Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:540162-540194 (impl)
// address: 0x003120cb
void __thiscall
Caver::Rectangle::Transform(Rectangle *this,Vector2 *param_1,float param_2,Vector2 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)param_3;
  fVar4 = fVar1 * *(float *)this;
  *(float *)this = fVar4;
  fVar1 = fVar1 * *(float *)(this + 8);
  fVar3 = *(float *)(param_3 + 4) * *(float *)(this + 4);
  fVar2 = *(float *)(param_3 + 4) * *(float *)(this + 0xc);
  *(float *)(this + 4) = fVar3;
  *(float *)(this + 8) = fVar1;
  *(float *)(this + 0xc) = fVar2;
  if (fVar1 < 0.0) {
    *(float *)this = fVar4 + fVar1;
    *(float *)(this + 8) = -fVar1;
  }
  if (fVar2 < 0.0) {
    *(float *)(this + 4) = fVar3 + fVar2;
    *(float *)(this + 0xc) = -fVar2;
  }
  Rotate(this,param_2);
  *(ulong *)this =
       CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) +
                (float)((ulong)*(undefined8 *)this >> 0x20),
                (float)*(undefined8 *)param_1 + (float)*(undefined8 *)this);
  return;
}


// Caver::Rectangle::Transform(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:540334-540474 (impl)
// address: 0x003121fd
void __thiscall Caver::Rectangle::Transform(Rectangle *this,Matrix4 *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  long local_78;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b2184 with catch @ 005b21e4
                    // try { // try from 005b21e8 to 006b21eb has its CatchHandler @ 005b21f4
                    // try { // try from 005b21ec to 006b21f7 has its CatchHandler @ 005b209c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b21e8 with catch @ 005b21f4
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  fVar4 = *(float *)this;
  fVar6 = *(float *)(this + 4);
  fVar2 = *(float *)(this + 8);
  fVar3 = *(float *)(this + 0xc);
  local_90 = 0x3f80000000000000;
  local_98 = fVar4;
  fStack_94 = fVar6;
  C_Matrix4Vector4Mul((float *)param_1,&local_98,&local_88);
  fVar7 = (float)NEON_fminnm(local_88,0x7f7fffff);
  fVar8 = local_88;
  if (local_88 <= -3.4028235e+38) {
    fVar8 = -3.4028235e+38;
  }
  fVar9 = (float)NEON_fminnm(fStack_84,0x7f7fffff);
  fVar10 = fStack_84;
  if (fStack_84 <= -3.4028235e+38) {
    fVar10 = -3.4028235e+38;
  }
  local_90 = 0x3f80000000000000;
  local_98 = fVar4 + fVar2;
  fStack_94 = fVar6;
  C_Matrix4Vector4Mul((float *)param_1,&local_98,&local_88);
  fVar5 = local_88;
  if (fVar7 <= local_88) {
    fVar5 = fVar7;
  }
  fVar7 = local_88;
  if (local_88 <= fVar8) {
    fVar7 = fVar8;
  }
  fVar8 = fStack_84;
  if (fVar9 <= fStack_84) {
    fVar8 = fVar9;
  }
  fVar9 = fStack_84;
  if (fStack_84 <= fVar10) {
    fVar9 = fVar10;
  }
  local_90 = 0x3f80000000000000;
  local_98 = fVar4;
  fStack_94 = fVar6 + fVar3;
  C_Matrix4Vector4Mul((float *)param_1,&local_98,&local_88);
  fVar10 = local_88;
  if (fVar5 <= local_88) {
    fVar10 = fVar5;
  }
  fVar5 = local_88;
  if (local_88 <= fVar7) {
    fVar5 = fVar7;
  }
  fVar7 = fStack_84;
  if (fVar8 <= fStack_84) {
    fVar7 = fVar8;
  }
  fVar8 = fStack_84;
  if (fStack_84 <= fVar9) {
    fVar8 = fVar9;
  }
  local_90 = 0x3f80000000000000;
  local_98 = fVar4 + fVar2;
  fStack_94 = fVar6 + fVar3;
  C_Matrix4Vector4Mul((float *)param_1,&local_98,&local_88);
  fVar2 = local_88;
  if (fVar10 <= local_88) {
    fVar2 = fVar10;
  }
  if (local_88 <= fVar5) {
    local_88 = fVar5;
  }
  fVar3 = fStack_84;
  if (fVar7 <= fStack_84) {
    fVar3 = fVar7;
  }
                    // catch() { ... } // from try @ 005b232c with catch @ 005b230c
                    // catch() { ... } // from try @ 005b2390 with catch @ 005b230c
  if (fStack_84 <= fVar8) {
    fStack_84 = fVar8;
  }
  *(float *)this = fVar2;
  *(float *)(this + 4) = fVar3;
  *(float *)(this + 8) = local_88 - fVar2;
  *(float *)(this + 0xc) = fStack_84 - fVar3;
                    // try { // try from 005b2324 to 006b232b has its CatchHandler @ 005b235c
                    // try { // try from 005b232c to 006b2363 has its CatchHandler @ 005b230c
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Rectangle::TransformedRectangle(Caver::Matrix4 const&) const

void Caver::Rectangle::TransformedRectangle(Matrix4 *param_1)

{
  Matrix4 *in_x1;
  Rectangle *in_x8;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
                    // catch() { ... } // from try @ 005b2324 with catch @ 005b235c
  *(undefined8 *)(in_x8 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)in_x8 = uVar1;
                    // try { // try from 005b2364 to 006b236b has its CatchHandler @ 005b2378
  Transform(in_x8,in_x1);
  return;
}



// Caver::Rectangle::ExpandToIncludePoint(Caver::Vector2 const&)



