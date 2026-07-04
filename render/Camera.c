// Caver::Camera::ScreenAABBFromWorldAABB(Caver::Rectangle const&, float, Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:467654-467812 (impl)
// const

void Caver::Camera::ScreenAABBFromWorldAABB(Rectangle *param_1,float param_2,Rectangle *param_3)

{
  Rectangle *pRVar1;
  long lVar2;
  undefined8 *in_x2;
  Rectangle *in_x8;
  Vector2 local_d0 [8];
  Vector2 local_c8 [8];
  float local_c0;
  undefined8 local_b8;
  float local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  float local_a0;
  float local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pRVar1 = param_1 + 0xac;
  local_a8 = *(undefined8 *)param_3;
  local_9c = 1.0;
  local_a0 = param_2;
                    // catch() { ... } // from try @ 00556ec4 with catch @ 00556f5c
                    // catch() { ... } // from try @ 00556e50 with catch @ 00556f60
  C_Matrix4Vector4Mul((float *)pRVar1,(float *)&local_a8,(float *)&local_98);
  Vector3::Vector3((Vector3 *)&local_b8,(Vector4 *)&local_98);
                    // catch() { ... } // from try @ 00556e98 with catch @ 00556f70
  local_a0 = 1.0 / ABS(local_90._4_4_);
  local_a8 = CONCAT44((float)((ulong)local_b8 >> 0x20) * local_a0,(float)local_b8 * local_a0);
  local_a0 = local_a0 * local_b0;
                    // try { // try from 00556f94 to 00657003 has its CatchHandler @ 0055700c
  Vector2::Vector2(local_c8,(Vector3 *)&local_a8);
  local_98 = CONCAT44((float)((ulong)*in_x2 >> 0x20) +
                      (float)((ulong)in_x2[1] >> 0x20) * (local_c8._4_4_ * 0.5 + 0.5),
                      (float)*in_x2 + (float)in_x2[1] * (local_c8._0_4_ * 0.5 + 0.5));
  local_b8 = CONCAT44(*(undefined4 *)(param_3 + 4),*(float *)param_3 + *(float *)(param_3 + 8));
  local_ac = 0x3f800000;
  local_b0 = param_2;
  C_Matrix4Vector4Mul((float *)pRVar1,(float *)&local_b8,(float *)&local_a8);
  Vector3::Vector3((Vector3 *)local_c8,(Vector4 *)&local_a8);
                    // try { // try from 00557004 to 00657023 has its CatchHandler @ 00556dcc
                    // catch() { ... } // from try @ 00556f94 with catch @ 0055700c
                    // catch() { ... } // from try @ 00556dfc with catch @ 00557010
  local_b0 = 1.0 / ABS(local_9c);
  local_b8 = CONCAT44(local_c8._4_4_ * local_b0,local_c8._0_4_ * local_b0);
  local_b0 = local_b0 * local_c0;
                    // catch() { ... } // from try @ 005570d4 with catch @ 00557024
  Vector2::Vector2(local_d0,(Vector3 *)&local_b8);
                    // try { // try from 0055703c to 00657043 has its CatchHandler @ 005570e0
  local_90 = CONCAT44((float)((ulong)*in_x2 >> 0x20) +
                      (float)((ulong)in_x2[1] >> 0x20) * (local_d0._4_4_ * 0.5 + 0.5),
                      (float)*in_x2 + (float)in_x2[1] * (local_d0._0_4_ * 0.5 + 0.5));
                    // try { // try from 00557070 to 0065707b has its CatchHandler @ 00557088
  local_b8 = CONCAT44(*(float *)(param_3 + 4) + *(float *)(param_3 + 0xc),*(undefined4 *)param_3);
  local_ac = 0x3f800000;
  local_b0 = param_2;
  C_Matrix4Vector4Mul((float *)pRVar1,(float *)&local_b8,(float *)&local_a8);
  Vector3::Vector3((Vector3 *)local_c8,(Vector4 *)&local_a8);
                    // catch() { ... } // from try @ 00557070 with catch @ 00557088
  local_b0 = 1.0 / ABS(local_9c);
  local_b8 = CONCAT44(local_c8._4_4_ * local_b0,local_c8._0_4_ * local_b0);
  local_b0 = local_b0 * local_c0;
                    // try { // try from 005570ac to 006570d3 has its CatchHandler @ 005570dc
  Vector2::Vector2(local_d0,(Vector3 *)&local_b8);
                    // try { // try from 005570d4 to 006570ef has its CatchHandler @ 00557024
  local_88 = CONCAT44((float)((ulong)*in_x2 >> 0x20) +
                      (float)((ulong)in_x2[1] >> 0x20) * (local_d0._4_4_ * 0.5 + 0.5),
                      (float)*in_x2 + (float)in_x2[1] * (local_d0._0_4_ * 0.5 + 0.5));
                    // catch() { ... } // from try @ 005570ac with catch @ 005570dc
                    // catch() { ... } // from try @ 0055703c with catch @ 005570e0
  local_b8 = CONCAT44((float)((ulong)*(undefined8 *)param_3 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(param_3 + 8) >> 0x20),
                      (float)*(undefined8 *)param_3 + (float)*(undefined8 *)(param_3 + 8));
                    // try { // try from 005570f0 to 006570fb has its CatchHandler @ 005570fc
  local_ac = 0x3f800000;
  local_b0 = param_2;
  C_Matrix4Vector4Mul((float *)pRVar1,(float *)&local_b8,(float *)&local_a8);
                    // catch() { ... } // from try @ 005570f0 with catch @ 005570fc
                    // try { // try from 00557100 to 00657103 has its CatchHandler @ 00557108
  Vector3::Vector3((Vector3 *)local_c8,(Vector4 *)&local_a8);
                    // catch() { ... } // from try @ 00557100 with catch @ 00557108
  local_b0 = 1.0 / ABS(local_9c);
  local_b8 = CONCAT44(local_c8._4_4_ * local_b0,local_c8._0_4_ * local_b0);
  local_b0 = local_b0 * local_c0;
  Vector2::Vector2(local_d0,(Vector3 *)&local_b8);
  local_80 = CONCAT44((float)((ulong)*in_x2 >> 0x20) +
                      (float)((ulong)in_x2[1] >> 0x20) * (local_d0._4_4_ * 0.5 + 0.5),
                      (float)*in_x2 + (float)in_x2[1] * (local_d0._0_4_ * 0.5 + 0.5));
  *(undefined8 *)in_x8 = local_98;
  *(undefined8 *)(in_x8 + 8) = 0;
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)&local_90);
                    // try { // try from 0055716c to 006571a7 has its CatchHandler @ 0055716c
                    // catch() { ... } // from try @ 0055716c with catch @ 0055716c
                    // catch() { ... } // from try @ 005571b0 with catch @ 0055716c
                    // catch() { ... } // from try @ 0055725c with catch @ 0055716c
                    // catch() { ... } // from try @ 00557384 with catch @ 0055716c
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)&local_88);
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)&local_80);
  if (*(long *)(lVar2 + 0x28) == local_78) {
                    // try { // try from 005571a8 to 006571af has its CatchHandler @ 005572dc
                    // try { // try from 005571b0 to 006571e7 has its CatchHandler @ 0055716c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::ForwardDirection() const

void Caver::Camera::ForwardDirection(void)

{
  long lVar1;
  long in_x0;
  Quaternion *in_x1;
  Vector3 *in_x8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  float afStack_68 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Matrix4::FromRotationQuaternion((Matrix4 *)(in_x0 + 0x1c),in_x1);
                    // try { // try from 005571e8 to 00657213 has its CatchHandler @ 005572f0
  local_90[2] = -1.0;
  local_90[3] = 0.0;
  local_90[0] = 0.0;
  local_90[1] = 0.0;
  C_Matrix4Vector4Mul(afStack_68,local_90,(float *)&local_a0);
  uStack_78 = uStack_98;
  local_80 = local_a0;
  Vector4::Normalize((Vector4 *)&local_80);
  Vector3::Vector3(in_x8,(Vector4 *)&local_80);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // try { // try from 00557234 to 0065725b has its CatchHandler @ 005572cc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::AABBOnZPlane(float)



// Caver::Camera::AABBOnZPlane(float)
// source: libswordigo_v1.4.12.so.c:467813-467870 (impl)
// address: 0x002e3021
void Caver::Camera::AABBOnZPlane(float param_1)

{
  long lVar1;
  Vector2 *in_x0;
  Rectangle *in_x8;
  Vector3 aVStack_a0 [16];
  undefined8 local_90 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
                    // try { // try from 0055725c to 00657313 has its CatchHandler @ 0055716c
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xbf8000003f800000;
  local_70 = 0xbf800000bf800000;
  uStack_58 = 0x3f800000bf800000;
  uStack_60 = 0x3f8000003f800000;
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  RayFromScreenPoint(in_x0);
  Ray3::IntersectionWithXYPlane(param_1);
  Vector2::Vector2((Vector2 *)local_90,aVStack_a0);
                    // catch() { ... } // from try @ 00557234 with catch @ 005572cc
  *(undefined8 *)in_x8 = local_90[0];
  *(undefined8 *)(in_x8 + 8) = 0;
  RayFromScreenPoint(in_x0);
                    // catch() { ... } // from try @ 005571a8 with catch @ 005572dc
  Ray3::IntersectionWithXYPlane(param_1);
                    // catch() { ... } // from try @ 005571e8 with catch @ 005572f0
  Vector2::Vector2((Vector2 *)local_90,aVStack_a0);
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)local_90);
  RayFromScreenPoint(in_x0);
                    // try { // try from 00557314 to 00657383 has its CatchHandler @ 0055738c
  Ray3::IntersectionWithXYPlane(param_1);
  Vector2::Vector2((Vector2 *)local_90,aVStack_a0);
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)local_90);
  RayFromScreenPoint(in_x0);
  Ray3::IntersectionWithXYPlane(param_1);
  Vector2::Vector2((Vector2 *)local_90,aVStack_a0);
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)local_90);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 00557384 to 0065738f has its CatchHandler @ 0055716c
                    // catch() { ... } // from try @ 00557314 with catch @ 0055738c
                    // catch() { ... } // from try @ 00557440 with catch @ 00557390
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::AABBForZRange(float, float)



// Caver::Camera::AABBForZRange(float, float)
// source: libswordigo_v1.4.12.so.c:467871-467956 (impl)
// address: 0x002e30d5
void Caver::Camera::AABBForZRange(float param_1,float param_2)

{
  long lVar1;
  Vector2 *in_x0;
  Rectangle *in_x8;
  Vector2 aVStack_b8 [8];
  Vector3 aVStack_b0 [16];
  undefined8 local_a0 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
                    // try { // try from 005573a8 to 006573af has its CatchHandler @ 0055744c
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005573dc to 006573e7 has its CatchHandler @ 005573f4
                    // catch() { ... } // from try @ 005573dc with catch @ 005573f4
  uStack_78 = 0xbf8000003f800000;
  local_80 = 0xbf800000bf800000;
  uStack_68 = 0x3f800000bf800000;
  uStack_70 = 0x3f8000003f800000;
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  RayFromScreenPoint(in_x0);
  Ray3::IntersectionWithXYPlane(param_1);
                    // try { // try from 00557418 to 0065743f has its CatchHandler @ 00557448
  Vector2::Vector2((Vector2 *)local_a0,aVStack_b0);
  Ray3::IntersectionWithXYPlane(param_2);
  Vector2::Vector2(aVStack_b8,aVStack_b0);
                    // try { // try from 00557440 to 0065745b has its CatchHandler @ 00557390
                    // catch() { ... } // from try @ 00557418 with catch @ 00557448
  *(undefined8 *)in_x8 = local_a0[0];
  *(undefined8 *)(in_x8 + 8) = 0;
                    // catch() { ... } // from try @ 005573a8 with catch @ 0055744c
  Rectangle::ExpandToIncludePoint(in_x8,aVStack_b8);
                    // try { // try from 0055745c to 00657467 has its CatchHandler @ 00557468
  RayFromScreenPoint(in_x0);
                    // catch() { ... } // from try @ 0055745c with catch @ 00557468
                    // try { // try from 0055746c to 0065746f has its CatchHandler @ 00557474
  Ray3::IntersectionWithXYPlane(param_1);
                    // catch() { ... } // from try @ 0055746c with catch @ 00557474
                    // try { // try from 00557478 to 006574eb has its CatchHandler @ 00557478
                    // catch() { ... } // from try @ 00557478 with catch @ 00557478
                    // catch() { ... } // from try @ 00557518 with catch @ 00557478
                    // catch() { ... } // from try @ 00557540 with catch @ 00557478
                    // catch() { ... } // from try @ 005575d8 with catch @ 00557478
                    // catch() { ... } // from try @ 005577b8 with catch @ 00557478
  Vector2::Vector2((Vector2 *)local_a0,aVStack_b0);
  Ray3::IntersectionWithXYPlane(param_2);
  Vector2::Vector2(aVStack_b8,aVStack_b0);
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)local_a0);
  Rectangle::ExpandToIncludePoint(in_x8,aVStack_b8);
  RayFromScreenPoint(in_x0);
  Ray3::IntersectionWithXYPlane(param_1);
  Vector2::Vector2((Vector2 *)local_a0,aVStack_b0);
  Ray3::IntersectionWithXYPlane(param_2);
                    // try { // try from 005574ec to 006574ff has its CatchHandler @ 005576fc
  Vector2::Vector2(aVStack_b8,aVStack_b0);
                    // try { // try from 00557500 to 00657517 has its CatchHandler @ 0055768c
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)local_a0);
  Rectangle::ExpandToIncludePoint(in_x8,aVStack_b8);
                    // try { // try from 00557518 to 0065753b has its CatchHandler @ 00557478
  RayFromScreenPoint(in_x0);
  Ray3::IntersectionWithXYPlane(param_1);
  Vector2::Vector2((Vector2 *)local_a0,aVStack_b0);
                    // try { // try from 0055753c to 0065753f has its CatchHandler @ 00557710
                    // try { // try from 00557540 to 00657563 has its CatchHandler @ 00557478
  Ray3::IntersectionWithXYPlane(param_2);
  Vector2::Vector2(aVStack_b8,aVStack_b0);
  Rectangle::ExpandToIncludePoint(in_x8,(Vector2 *)local_a0);
                    // try { // try from 00557564 to 0065758f has its CatchHandler @ 00557724
  Rectangle::ExpandToIncludePoint(in_x8,aVStack_b8);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::VisibleAreaSizeAtDistance(float)



// Caver::Camera::VisibleAreaSizeAtDistance(float)
// source: libswordigo_v1.4.12.so.c:467957-467975 (impl)
// address: 0x002e31a9
void Caver::Camera::VisibleAreaSizeAtDistance(float param_1)

{
  long in_x0;
  float *in_x8;
  float fVar1;
  
                    // try { // try from 005575b0 to 006575d7 has its CatchHandler @ 00557700
  fVar1 = tanf(*(float *)(in_x0 + 0xf4));
  *in_x8 = *(float *)(in_x0 + 0xf0) * fVar1 * param_1;
  in_x8[1] = fVar1 * param_1;
                    // try { // try from 005575d8 to 00657747 has its CatchHandler @ 00557478
  return;
}



// Caver::Camera::DistanceForVisibleAreaWidth(float)



// Caver::Camera::DistanceForVisibleAreaWidth(float)
// source: libswordigo_v1.4.12.so.c:467976-467985 (impl)
// address: 0x002e31df
float __thiscall Caver::Camera::DistanceForVisibleAreaWidth(Camera *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(this + 0xf0);
  fVar1 = tanf(*(float *)(this + 0xf4));
  return param_1 / (fVar2 * fVar1);
}


// Caver::Camera::DistanceForVisibleAreaHeight(float)
// source: libswordigo_v1.4.12.so.c:467991-467998 (impl)
// address: 0x002e320f
float __thiscall Caver::Camera::DistanceForVisibleAreaHeight(Camera *this,float param_1)

{
  float fVar1;
  
  fVar1 = tanf(*(float *)(this + 0xf4));
  return param_1 / fVar1;
}


// Caver::Camera::MinDistanceForVisibleAreaSize(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:468004-468024 (impl)
// address: 0x002e3235
float __thiscall Caver::Camera::MinDistanceForVisibleAreaSize(Camera *this,Vector2 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(this + 0xf0);
  fVar2 = *(float *)param_1;
  fVar1 = tanf(*(float *)(this + 0xf4));
  fVar4 = *(float *)(param_1 + 4);
  fVar2 = fVar2 / (fVar3 * fVar1);
  fVar3 = tanf(*(float *)(this + 0xf4));
  fVar1 = fVar4 / fVar3;
  if (fVar4 / fVar3 <= fVar2) {
    fVar1 = fVar2;
  }
                    // catch() { ... } // from try @ 00557500 with catch @ 0055768c
  return fVar1;
}


// Caver::Camera::SetOrthoProjection(float, float, float, float)
// source: libswordigo_v1.4.12.so.c:468030-468162 (impl)
// address: 0x002e328d
void __thiscall
Caver::Camera::SetOrthoProjection
          (Camera *this,float param_1,float param_2,float param_3,float param_4)

{
  Camera *pCVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  Camera *pCVar6;
  Camera *pCVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_d8 [8];
  undefined8 local_98 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  this[0xec] = (Camera)0x1;
                    // catch() { ... } // from try @ 005574ec with catch @ 005576fc
                    // catch() { ... } // from try @ 005575b0 with catch @ 00557700
  Matrix4::Ortho((Matrix4 *)this,param_1 * -0.5,param_2 * 0.5,param_1 * 0.5,param_2 * -0.5,param_3,
                 param_4);
                    // catch() { ... } // from try @ 0055753c with catch @ 00557710
  pCVar1 = this + 0xac;
  pCVar7 = pCVar1;
  if (pCVar1 <= this + 0x70) {
    pCVar7 = this + 0x70;
  }
                    // catch() { ... } // from try @ 00557564 with catch @ 00557724
  uVar2 = ((ulong)(pCVar7 + (-0x6d - (long)this)) >> 2) + 1;
  if (uVar2 < 8) {
    puVar5 = local_d8;
    pCVar6 = this + 0x6c;
                    // try { // try from 00557748 to 006577b7 has its CatchHandler @ 005577c0
LAB_0055778c:
    do {
      pCVar7 = pCVar6 + 4;
      *(undefined4 *)pCVar6 = *(undefined4 *)puVar5;
      puVar5 = (undefined8 *)((long)puVar5 + 4);
      pCVar6 = pCVar7;
    } while (pCVar7 < pCVar1);
  }
  else {
    uVar8 = uVar2 & 0x7ffffffffffffff8;
    puVar5 = (undefined8 *)((long)local_d8 + uVar8 * 4);
    pCVar7 = this + 0x7c;
    pCVar6 = this + uVar8 * 4 + 0x6c;
    puVar9 = local_d8 + 2;
    uVar10 = uVar8;
    do {
      puVar4 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pCVar7 + -8) = *puVar4;
      *(undefined8 *)(pCVar7 + -0x10) = uVar11;
      *(undefined8 *)(pCVar7 + 8) = uVar13;
      *(undefined8 *)pCVar7 = uVar12;
      pCVar7 = pCVar7 + 0x20;
    } while (uVar10 != 0);
    if (uVar2 != uVar8) goto LAB_0055778c;
  }
  Matrix4::InverseEx();
  pCVar1 = this + 0x140;
                    // try { // try from 005577b8 to 006577c3 has its CatchHandler @ 00557478
  pCVar7 = pCVar1;
  if (pCVar1 <= this + 0x104) {
    pCVar7 = this + 0x104;
  }
                    // catch() { ... } // from try @ 00557748 with catch @ 005577c0
  uVar2 = ((ulong)(pCVar7 + (-0x101 - (long)this)) >> 2) + 1;
                    // try { // try from 005577cc to 006577fb has its CatchHandler @ 005577cc
                    // catch() { ... } // from try @ 005577cc with catch @ 005577cc
                    // catch() { ... } // from try @ 00557808 with catch @ 005577cc
  if (uVar2 < 8) {
    pCVar6 = this + 0x100;
    puVar5 = local_98;
  }
  else {
    uVar8 = uVar2 & 0x7ffffffffffffff8;
    puVar5 = (undefined8 *)((long)local_98 + uVar8 * 4);
    pCVar7 = this + 0x110;
    pCVar6 = this + uVar8 * 4 + 0x100;
    puVar9 = local_98 + 2;
                    // try { // try from 005577fc to 00657807 has its CatchHandler @ 00557888
    uVar10 = uVar8;
    do {
      puVar4 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
                    // try { // try from 00557808 to 006578f7 has its CatchHandler @ 005577cc
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pCVar7 + -8) = *puVar4;
      *(undefined8 *)(pCVar7 + -0x10) = uVar11;
      *(undefined8 *)(pCVar7 + 8) = uVar13;
      *(undefined8 *)pCVar7 = uVar12;
      pCVar7 = pCVar7 + 0x20;
    } while (uVar10 != 0);
    if (uVar2 == uVar8) goto LAB_00557830;
  }
  do {
    pCVar7 = pCVar6 + 4;
    *(undefined4 *)pCVar6 = *(undefined4 *)puVar5;
    pCVar6 = pCVar7;
    puVar5 = (undefined8 *)((long)puVar5 + 4);
  } while (pCVar7 < pCVar1);
LAB_00557830:
  *(undefined4 *)(this + 0xf4) = 0;
  *(float *)(this + 0xf8) = param_3;
  *(float *)(this + 0xfc) = param_4;
  *(float *)(this + 0xf0) = param_1 / param_2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::SetProjectionMatrix(Caver::Matrix4 const&)



// Caver::Camera::SetProjectionMatrix(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:468163-468280 (impl)
// address: 0x002e3365
void __thiscall Caver::Camera::SetProjectionMatrix(Camera *this,Matrix4 *param_1)

{
  Camera *pCVar1;
  ulong uVar2;
  Camera *pCVar3;
  long lVar4;
  undefined8 *puVar5;
  Matrix4 *pMVar6;
  Camera *pCVar7;
  undefined8 *puVar8;
  Camera *pCVar9;
  ulong uVar10;
  undefined8 *puVar11;
  Matrix4 *pMVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_78 [8];
  long local_38;
  
                    // catch() { ... } // from try @ 005577fc with catch @ 00557888
  pCVar1 = this + 0xac;
  pCVar9 = this + 0x70;
  lVar4 = tpidr_el0;
  pCVar7 = pCVar1;
  if (pCVar1 <= pCVar9) {
    pCVar7 = pCVar9;
  }
  local_38 = *(long *)(lVar4 + 0x28);
  uVar2 = ((ulong)(pCVar7 + (-0x6d - (long)this)) >> 2) + 1;
  pCVar7 = this + 0x6c;
  if (uVar2 < 8) {
LAB_00557900:
    do {
      pCVar9 = pCVar7 + 4;
      *(undefined4 *)pCVar7 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pCVar7 = pCVar9;
    } while (pCVar9 < pCVar1);
  }
  else {
    pCVar3 = pCVar1;
    if (pCVar1 <= pCVar9) {
      pCVar3 = pCVar9;
    }
    if ((pCVar7 < (Camera *)
                  (param_1 + ((ulong)(pCVar3 + (-0x6d - (long)this)) & 0xfffffffffffffffc) + 4)) &&
       (param_1 < this + ((ulong)(pCVar3 + (-0x6d - (long)this) + 0x70) & 0xfffffffffffffffc)))
    goto LAB_00557900;
    uVar10 = uVar2 & 0x7ffffffffffffff8;
    pCVar9 = this + 0x7c;
    pCVar7 = this + uVar10 * 4 + 0x6c;
    pMVar12 = param_1 + 0x10;
    uVar13 = uVar10;
    do {
      pMVar6 = pMVar12 + -8;
      uVar14 = *(undefined8 *)(pMVar12 + -0x10);
      uVar16 = *(undefined8 *)(pMVar12 + 8);
      uVar15 = *(undefined8 *)pMVar12;
      uVar13 = uVar13 - 8;
      pMVar12 = pMVar12 + 0x20;
      *(undefined8 *)(pCVar9 + -8) = *(undefined8 *)pMVar6;
      *(undefined8 *)(pCVar9 + -0x10) = uVar14;
      *(undefined8 *)(pCVar9 + 8) = uVar16;
      *(undefined8 *)pCVar9 = uVar15;
      pCVar9 = pCVar9 + 0x20;
    } while (uVar13 != 0);
    param_1 = param_1 + uVar10 * 4;
    if (uVar2 != uVar10) goto LAB_00557900;
  }
  Matrix4::InverseEx();
  pCVar1 = this + 0x140;
  pCVar9 = pCVar1;
  if (pCVar1 <= this + 0x104) {
    pCVar9 = this + 0x104;
  }
  uVar2 = ((ulong)(pCVar9 + (-0x101 - (long)this)) >> 2) + 1;
  if (uVar2 < 8) {
    pCVar7 = this + 0x100;
    puVar8 = local_78;
  }
  else {
    uVar10 = uVar2 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)((long)local_78 + uVar10 * 4);
    pCVar9 = this + 0x110;
    pCVar7 = this + uVar10 * 4 + 0x100;
    puVar11 = local_78 + 2;
    uVar13 = uVar10;
    do {
      puVar5 = puVar11 + -1;
      uVar14 = puVar11[-2];
      uVar16 = puVar11[1];
      uVar15 = *puVar11;
      uVar13 = uVar13 - 8;
      puVar11 = puVar11 + 4;
      *(undefined8 *)(pCVar9 + -8) = *puVar5;
      *(undefined8 *)(pCVar9 + -0x10) = uVar14;
      *(undefined8 *)(pCVar9 + 8) = uVar16;
      *(undefined8 *)pCVar9 = uVar15;
      pCVar9 = pCVar9 + 0x20;
    } while (uVar13 != 0);
    if (uVar2 == uVar10) goto LAB_005579a4;
  }
  do {
    pCVar9 = pCVar7 + 4;
    *(undefined4 *)pCVar7 = *(undefined4 *)puVar8;
    pCVar7 = pCVar9;
    puVar8 = (undefined8 *)((long)puVar8 + 4);
  } while (pCVar9 < pCVar1);
LAB_005579a4:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Camera::SetPerspectiveProjection(float, float, float, float)
// source: libswordigo_v1.4.12.so.c:468286-468416 (impl)
// address: 0x002e33c9
void __thiscall
Caver::Camera::SetPerspectiveProjection
          (Camera *this,float param_1,float param_2,float param_3,float param_4)

{
  Camera *pCVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  Camera *pCVar6;
  Camera *pCVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_d8 [8];
  undefined8 local_98 [8];
  long local_58;
  
                    // catch() { ... } // from try @ 00557a60 with catch @ 00557a14
                    // catch() { ... } // from try @ 00557ab8 with catch @ 00557a14
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    // try { // try from 00557a3c to 00657a4f has its CatchHandler @ 00557b84
                    // try { // try from 00557a50 to 00657a5f has its CatchHandler @ 00557bfc
  this[0xec] = (Camera)0x0;
  Matrix4::PerspectiveFov((Matrix4 *)this,param_1,param_2,param_3,param_4);
  pCVar1 = this + 0xac;
                    // try { // try from 00557a60 to 00657a83 has its CatchHandler @ 00557a14
  pCVar7 = pCVar1;
  if (pCVar1 <= this + 0x70) {
    pCVar7 = this + 0x70;
  }
  uVar2 = ((ulong)(pCVar7 + (-0x6d - (long)this)) >> 2) + 1;
                    // try { // try from 00557a84 to 00657a97 has its CatchHandler @ 00557b7c
  if (uVar2 < 8) {
    puVar5 = local_d8;
    pCVar6 = this + 0x6c;
LAB_00557ad8:
    do {
      pCVar7 = pCVar6 + 4;
      *(undefined4 *)pCVar6 = *(undefined4 *)puVar5;
      puVar5 = (undefined8 *)((long)puVar5 + 4);
      pCVar6 = pCVar7;
    } while (pCVar7 < pCVar1);
  }
  else {
    uVar8 = uVar2 & 0x7ffffffffffffff8;
                    // try { // try from 00557a9c to 00657ab7 has its CatchHandler @ 00557b88
    puVar5 = (undefined8 *)((long)local_d8 + uVar8 * 4);
    pCVar7 = this + 0x7c;
    pCVar6 = this + uVar8 * 4 + 0x6c;
    puVar9 = local_d8 + 2;
    uVar10 = uVar8;
    do {
      puVar4 = puVar9 + -1;
                    // try { // try from 00557ab8 to 00657c6f has its CatchHandler @ 00557a14
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pCVar7 + -8) = *puVar4;
      *(undefined8 *)(pCVar7 + -0x10) = uVar11;
      *(undefined8 *)(pCVar7 + 8) = uVar13;
      *(undefined8 *)pCVar7 = uVar12;
      pCVar7 = pCVar7 + 0x20;
    } while (uVar10 != 0);
    if (uVar2 != uVar8) goto LAB_00557ad8;
  }
  Matrix4::InverseEx();
  pCVar1 = this + 0x140;
  pCVar7 = pCVar1;
  if (pCVar1 <= this + 0x104) {
    pCVar7 = this + 0x104;
  }
  uVar2 = ((ulong)(pCVar7 + (-0x101 - (long)this)) >> 2) + 1;
  if (uVar2 < 8) {
    pCVar6 = this + 0x100;
    puVar5 = local_98;
  }
  else {
    uVar8 = uVar2 & 0x7ffffffffffffff8;
    puVar5 = (undefined8 *)((long)local_98 + uVar8 * 4);
    pCVar7 = this + 0x110;
    pCVar6 = this + uVar8 * 4 + 0x100;
    puVar9 = local_98 + 2;
    uVar10 = uVar8;
    do {
      puVar4 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pCVar7 + -8) = *puVar4;
      *(undefined8 *)(pCVar7 + -0x10) = uVar11;
      *(undefined8 *)(pCVar7 + 8) = uVar13;
      *(undefined8 *)pCVar7 = uVar12;
      pCVar7 = pCVar7 + 0x20;
    } while (uVar10 != 0);
    if (uVar2 == uVar8) goto LAB_00557b7c;
  }
  do {
    pCVar7 = pCVar6 + 4;
    *(undefined4 *)pCVar6 = *(undefined4 *)puVar5;
    pCVar6 = pCVar7;
    puVar5 = (undefined8 *)((long)puVar5 + 4);
  } while (pCVar7 < pCVar1);
LAB_00557b7c:
                    // catch() { ... } // from try @ 00557a84 with catch @ 00557b7c
  *(float *)(this + 0xf0) = param_2;
  *(float *)(this + 0xf4) = param_1;
  *(float *)(this + 0xf8) = param_3;
  *(float *)(this + 0xfc) = param_4;
                    // catch() { ... } // from try @ 00557a3c with catch @ 00557b84
                    // catch() { ... } // from try @ 00557a9c with catch @ 00557b88
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Camera::SetAspectRatio(float)



// Caver::Camera::SetAspectRatio(float)
// source: libswordigo_v1.4.12.so.c:468417-468551 (impl)
// address: 0x002e3475
void __thiscall Caver::Camera::SetAspectRatio(Camera *this,float param_1)

{
  Camera *pCVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  Camera *pCVar6;
  Camera *pCVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_d8 [8];
  undefined8 local_98 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 00557a50 with catch @ 00557bfc
  if ((this[0xec] != (Camera)0x0) || (fVar14 = *(float *)(this + 0xf4), fVar14 <= 0.001)) {
    *(float *)(this + 0xf0) = param_1;
    goto LAB_00557c64;
  }
  fVar15 = *(float *)(this + 0xf8);
  fVar16 = *(float *)(this + 0xfc);
  this[0xec] = (Camera)0x0;
  Matrix4::PerspectiveFov((Matrix4 *)this,fVar14,param_1,fVar15,fVar16);
  pCVar1 = this + 0xac;
  pCVar7 = pCVar1;
  if (pCVar1 <= this + 0x70) {
    pCVar7 = this + 0x70;
  }
  uVar2 = ((ulong)(pCVar7 + (-0x6d - (long)this)) >> 2) + 1;
  if (uVar2 < 8) {
    puVar5 = local_d8;
    pCVar6 = this + 0x6c;
LAB_00557cd0:
    do {
      pCVar7 = pCVar6 + 4;
      *(undefined4 *)pCVar6 = *(undefined4 *)puVar5;
      puVar5 = (undefined8 *)((long)puVar5 + 4);
      pCVar6 = pCVar7;
    } while (pCVar7 < pCVar1);
  }
  else {
    uVar8 = uVar2 & 0x7ffffffffffffff8;
    puVar5 = (undefined8 *)((long)local_d8 + uVar8 * 4);
    pCVar7 = this + 0x7c;
    pCVar6 = this + uVar8 * 4 + 0x6c;
    puVar9 = local_d8 + 2;
    uVar10 = uVar8;
    do {
      puVar4 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pCVar7 + -8) = *puVar4;
      *(undefined8 *)(pCVar7 + -0x10) = uVar11;
      *(undefined8 *)(pCVar7 + 8) = uVar13;
      *(undefined8 *)pCVar7 = uVar12;
      pCVar7 = pCVar7 + 0x20;
    } while (uVar10 != 0);
    if (uVar2 != uVar8) goto LAB_00557cd0;
  }
  Matrix4::InverseEx();
  pCVar1 = this + 0x140;
  pCVar7 = pCVar1;
  if (pCVar1 <= this + 0x104) {
    pCVar7 = this + 0x104;
  }
  uVar2 = ((ulong)(pCVar7 + (-0x101 - (long)this)) >> 2) + 1;
  if (uVar2 < 8) {
                    // catch() { ... } // from try @ 00557dec with catch @ 00557d1c
                    // catch() { ... } // from try @ 00557e6c with catch @ 00557d1c
                    // catch() { ... } // from try @ 00557ea4 with catch @ 00557d1c
                    // catch() { ... } // from try @ 00558088 with catch @ 00557d1c
                    // catch() { ... } // from try @ 005580f4 with catch @ 00557d1c
                    // catch() { ... } // from try @ 00558274 with catch @ 00557d1c
                    // catch() { ... } // from try @ 005583b4 with catch @ 00557d1c
                    // catch() { ... } // from try @ 005584d4 with catch @ 00557d1c
                    // catch() { ... } // from try @ 00558814 with catch @ 00557d1c
                    // catch() { ... } // from try @ 00558864 with catch @ 00557d1c
                    // catch() { ... } // from try @ 00558980 with catch @ 00557d1c
    pCVar6 = this + 0x100;
    puVar5 = local_98;
LAB_00557d64:
    do {
      pCVar7 = pCVar6 + 4;
      *(undefined4 *)pCVar6 = *(undefined4 *)puVar5;
      pCVar6 = pCVar7;
      puVar5 = (undefined8 *)((long)puVar5 + 4);
    } while (pCVar7 < pCVar1);
  }
  else {
    uVar8 = uVar2 & 0x7ffffffffffffff8;
    puVar5 = (undefined8 *)((long)local_98 + uVar8 * 4);
    pCVar7 = this + 0x110;
    pCVar6 = this + uVar8 * 4 + 0x100;
    puVar9 = local_98 + 2;
    uVar10 = uVar8;
    do {
      puVar4 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pCVar7 + -8) = *puVar4;
      *(undefined8 *)(pCVar7 + -0x10) = uVar11;
      *(undefined8 *)(pCVar7 + 8) = uVar13;
      *(undefined8 *)pCVar7 = uVar12;
      pCVar7 = pCVar7 + 0x20;
    } while (uVar10 != 0);
    if (uVar2 != uVar8) goto LAB_00557d64;
  }
  *(float *)(this + 0xf0) = param_1;
  *(float *)(this + 0xf4) = fVar14;
  *(float *)(this + 0xf8) = fVar15;
  *(float *)(this + 0xfc) = fVar16;
LAB_00557c64:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Camera::EvaluateViewMatrix()
// source: libswordigo_v1.4.12.so.c:468557-468781 (impl)
// address: 0x002e34bd
void Caver::Camera::EvaluateViewMatrix(void)

{
  Matrix4 *pMVar1;
  ulong uVar2;
  Matrix4 *pMVar3;
  long lVar4;
  undefined8 *puVar5;
  long in_x0;
  Quaternion *in_x1;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  Matrix4 *pMVar9;
  Matrix4 *pMVar10;
  float *pfVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 local_88;
  undefined8 local_84;
  float local_7c;
  undefined8 local_78;
  float afStack_70 [2];
  undefined8 auStack_68 [6];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00557dac to 00657deb has its CatchHandler @ 0055881c
  local_88 = *(undefined4 *)(in_x0 + 0x1c);
  local_84 = CONCAT44(-(float)((ulong)*(undefined8 *)(in_x0 + 0x20) >> 0x20),
                      -(float)*(undefined8 *)(in_x0 + 0x20));
  local_7c = -*(float *)(in_x0 + 0x28);
  Matrix4::FromRotationQuaternion((Matrix4 *)&local_88,in_x1);
  pMVar1 = (Matrix4 *)(in_x0 + 0x6c);
  pMVar3 = pMVar1;
  if (pMVar1 <= (Matrix4 *)(in_x0 + 0x30U)) {
    pMVar3 = (Matrix4 *)(in_x0 + 0x30U);
  }
                    // try { // try from 00557dec to 00657e47 has its CatchHandler @ 00557d1c
  uVar2 = ((ulong)(pMVar3 + (-0x2d - in_x0)) >> 2) + 1;
  pMVar3 = (Matrix4 *)(in_x0 + 0x2c);
  if (uVar2 < 8) {
    pfVar6 = (float *)&local_78;
    pMVar9 = pMVar3;
LAB_00557e54:
    do {
      pMVar10 = pMVar9 + 4;
      *(float *)pMVar9 = *pfVar6;
                    // try { // try from 00557e5c to 00657e6b has its CatchHandler @ 00558868
      pfVar6 = pfVar6 + 1;
      pMVar9 = pMVar10;
    } while (pMVar10 < pMVar1);
  }
  else {
    uVar12 = uVar2 & 0x7ffffffffffffff8;
    pfVar6 = afStack_70 + (uVar12 - 2);
    puVar13 = (undefined8 *)(in_x0 + 0x3c);
    pMVar9 = (Matrix4 *)(in_x0 + uVar12 * 4 + 0x2c);
    puVar14 = auStack_68;
    uVar15 = uVar12;
    do {
      puVar5 = puVar14 + -1;
      uVar16 = puVar14[-2];
      uVar18 = puVar14[1];
      uVar17 = *puVar14;
      uVar15 = uVar15 - 8;
      puVar14 = puVar14 + 4;
      puVar13[-1] = *puVar5;
      puVar13[-2] = uVar16;
      puVar13[1] = uVar18;
      *puVar13 = uVar17;
      puVar13 = puVar13 + 4;
                    // try { // try from 00557e48 to 00657e5b has its CatchHandler @ 00558818
    } while (uVar15 != 0);
    if (uVar2 != uVar12) goto LAB_00557e54;
  }
                    // try { // try from 00557e6c to 00657e9f has its CatchHandler @ 00557d1c
  local_78 = CONCAT44(-(float)((ulong)*(undefined8 *)(in_x0 + 0x10) >> 0x20),
                      -(float)*(undefined8 *)(in_x0 + 0x10));
  afStack_70[0] = -*(float *)(in_x0 + 0x18);
  Matrix4::PostTranslate(pMVar3,(Vector3 *)&local_78);
  C_Matrix4Mul((float *)(in_x0 + 0x6c),(float *)pMVar3,(float *)&local_78);
  pfVar6 = (float *)(in_x0 + 0xec);
                    // try { // try from 00557ea0 to 00657ea3 has its CatchHandler @ 005588d8
                    // try { // try from 00557ea4 to 00657f7b has its CatchHandler @ 00557d1c
  pfVar8 = pfVar6;
  if (pfVar6 <= (float *)(in_x0 + 0xb0U)) {
    pfVar8 = (float *)(in_x0 + 0xb0U);
  }
  uVar2 = ((ulong)((long)pfVar8 + (-0xad - in_x0)) >> 2) + 1;
  if (uVar2 < 8) {
    pfVar8 = (float *)(in_x0 + 0xac);
    pfVar11 = (float *)&local_78;
LAB_00557f14:
    do {
      pfVar7 = pfVar8 + 1;
      *pfVar8 = *pfVar11;
      pfVar8 = pfVar7;
      pfVar11 = pfVar11 + 1;
    } while (pfVar7 < pfVar6);
  }
  else {
    uVar12 = uVar2 & 0x7ffffffffffffff8;
    pfVar11 = afStack_70 + (uVar12 - 2);
    puVar13 = (undefined8 *)(in_x0 + 0xbc);
    pfVar8 = (float *)(in_x0 + uVar12 * 4 + 0xac);
    puVar14 = auStack_68;
    uVar15 = uVar12;
    do {
      puVar5 = puVar14 + -1;
      uVar16 = puVar14[-2];
      uVar18 = puVar14[1];
      uVar17 = *puVar14;
      uVar15 = uVar15 - 8;
      puVar14 = puVar14 + 4;
      puVar13[-1] = *puVar5;
      puVar13[-2] = uVar16;
      puVar13[1] = uVar18;
      *puVar13 = uVar17;
      puVar13 = puVar13 + 4;
    } while (uVar15 != 0);
    if (uVar2 != uVar12) goto LAB_00557f14;
  }
  Matrix4::Inverse();
  pfVar6 = (float *)(in_x0 + 0x180);
  pfVar8 = pfVar6;
  if (pfVar6 <= (float *)(in_x0 + 0x144U)) {
    pfVar8 = (float *)(in_x0 + 0x144U);
  }
  uVar2 = ((ulong)((long)pfVar8 + (-0x141 - in_x0)) >> 2) + 1;
  pfVar8 = (float *)&local_78;
  pfVar11 = (float *)(in_x0 + 0x140);
  if (uVar2 < 8) {
LAB_00557fac:
    do {
      pfVar7 = pfVar11 + 1;
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar7;
    } while (pfVar7 < pfVar6);
  }
  else {
    uVar12 = uVar2 & 0x7ffffffffffffff8;
                    // try { // try from 00557f7c to 00657fa3 has its CatchHandler @ 00558770
    puVar13 = (undefined8 *)(in_x0 + 0x150);
    puVar14 = auStack_68;
    uVar15 = uVar12;
    do {
      puVar5 = puVar14 + -1;
      uVar16 = puVar14[-2];
      uVar18 = puVar14[1];
      uVar17 = *puVar14;
      uVar15 = uVar15 - 8;
      puVar14 = puVar14 + 4;
      puVar13[-1] = *puVar5;
      puVar13[-2] = uVar16;
      puVar13[1] = uVar18;
      *puVar13 = uVar17;
      puVar13 = puVar13 + 4;
    } while (uVar15 != 0);
    pfVar8 = afStack_70 + (uVar12 - 2);
    pfVar11 = (float *)(in_x0 + uVar12 * 4 + 0x140);
    if (uVar2 != uVar12) goto LAB_00557fac;
  }
                    // try { // try from 00557fbc to 00657fe3 has its CatchHandler @ 005588ec
  C_Matrix4Mul((float *)(in_x0 + 0x140),(float *)(in_x0 + 0x100),(float *)&local_78);
  pfVar6 = (float *)(in_x0 + 0x1c0);
  pfVar8 = pfVar6;
  if (pfVar6 <= (float *)(in_x0 + 0x184U)) {
    pfVar8 = (float *)(in_x0 + 0x184U);
  }
  uVar2 = ((ulong)((long)pfVar8 + (-0x181 - in_x0)) >> 2) + 1;
  if (uVar2 < 8) {
    pfVar8 = (float *)(in_x0 + 0x180);
    pfVar11 = (float *)&local_78;
  }
  else {
                    // try { // try from 00558004 to 0065802b has its CatchHandler @ 0055876c
    uVar12 = uVar2 & 0x7ffffffffffffff8;
    pfVar11 = afStack_70 + (uVar12 - 2);
    puVar13 = (undefined8 *)(in_x0 + 400);
    pfVar8 = (float *)(in_x0 + uVar12 * 4 + 0x180);
    puVar14 = auStack_68;
    uVar15 = uVar12;
    do {
      puVar5 = puVar14 + -1;
      uVar16 = puVar14[-2];
      uVar18 = puVar14[1];
      uVar17 = *puVar14;
      uVar15 = uVar15 - 8;
      puVar14 = puVar14 + 4;
      puVar13[-1] = *puVar5;
      puVar13[-2] = uVar16;
      puVar13[1] = uVar18;
      *puVar13 = uVar17;
      puVar13 = puVar13 + 4;
    } while (uVar15 != 0);
    if (uVar2 == uVar12) goto LAB_00558054;
  }
  do {
    pfVar7 = pfVar8 + 1;
    *pfVar8 = *pfVar11;
    pfVar8 = pfVar7;
    pfVar11 = pfVar11 + 1;
  } while (pfVar7 < pfVar6);
LAB_00558054:
                    // try { // try from 0055805c to 00658067 has its CatchHandler @ 00558720
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 00558068 to 0065807b has its CatchHandler @ 00558714
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CameraController::CameraController()



