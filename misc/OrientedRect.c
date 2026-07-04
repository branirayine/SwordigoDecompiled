// Caver::OrientedRect::OBFromRectangle(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:537817-538090 (impl)
// address: 0x00310705
void __thiscall Caver::OrientedRect::OBFromRectangle(OrientedRect *this,Rectangle *param_1)

{
  undefined8 *in_x8;
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = *(undefined8 *)this;
                    // try { // try from 005afc14 to 006afc63 has its CatchHandler @ 005afcf0
  fVar2 = (float)*(undefined8 *)(this + 8) * 0.5;
  fVar3 = (float)((ulong)*(undefined8 *)(this + 8) >> 0x20) * 0.5;
  in_x8[2] = 0x3f80000000000000;
  in_x8[1] = 0x3f800000;
  *in_x8 = CONCAT44((float)((ulong)uVar1 >> 0x20) + fVar3,(float)uVar1 + fVar2);
  in_x8[3] = CONCAT44(fVar3,fVar2);
  return;
}



// Caver::OrientedRect::OBFromTransformedRectangle(Caver::Rectangle const&, Caver::Vector2 const&,
// float, float, Caver::Vector2 const&, float, float)

void Caver::OrientedRect::OBFromTransformedRectangle
               (Rectangle *param_1,Vector2 *param_2,float param_3,float param_4,Vector2 *param_5,
               float param_6,float param_7)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *in_x8;
  float fVar3;
  Vector2 aVStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005afc64 to 006afd13 has its CatchHandler @ 005af808
  local_78 = CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20) * 0.5,
                      (float)*(undefined8 *)param_1 + (float)*(undefined8 *)(param_1 + 8) * 0.5);
  Vector2::Transformed((Vector2 *)&local_78,param_3,param_4);
  Vector2::InverseTransformed(aVStack_80,param_6,param_7);
  *in_x8 = local_70;
  in_x8[1] = 0x3f800000;
  if (ABS(param_3 - param_6) <= 0.0001) {
    fVar3 = 0.0;
    uVar2 = 0x3f800000;
  }
  else {
    local_70 = 0x3f800000;
                    // catch() { ... } // from try @ 005afaf0 with catch @ 005afcec
    Vector2::Rotate((Vector2 *)&local_70,param_3 - param_6);
                    // catch() { ... } // from try @ 005afc14 with catch @ 005afcf0
    *(undefined4 *)(in_x8 + 1) = (undefined4)local_70;
    *(float *)((long)in_x8 + 0xc) = local_70._4_4_;
    uVar2 = (undefined4)local_70;
    fVar3 = local_70._4_4_;
  }
  *(undefined4 *)((long)in_x8 + 0x14) = uVar2;
                    // try { // try from 005afd14 to 006afddf has its CatchHandler @ 005afe9c
  *(float *)(in_x8 + 2) = -fVar3;
  fVar3 = param_4 / param_7;
  if (ABS(param_7 + -1.0) <= 0.0001) {
    fVar3 = param_4;
  }
  in_x8[3] = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20) * 0.5 * fVar3,
                      (float)*(undefined8 *)(param_1 + 8) * 0.5 * fVar3);
                    // catch() { ... } // from try @ 005afb20 with catch @ 005afd40
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::OrientedRect::SpanOnAxis(Caver::Vector2 const&, float*, float*) const

void __thiscall
Caver::OrientedRect::SpanOnAxis(OrientedRect *this,Vector2 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
                    // catch() { ... } // from try @ 005afa34 with catch @ 005afd90
                    // catch() { ... } // from try @ 005afa64 with catch @ 005afd94
  fVar1 = *(float *)this * fVar2 + *(float *)(this + 4) * fVar3;
  fVar2 = *(float *)(this + 0x18) *
          ABS(fVar2 * *(float *)(this + 8) + fVar3 * *(float *)(this + 0xc)) +
          *(float *)(this + 0x1c) *
          ABS(fVar2 * *(float *)(this + 0x10) + fVar3 * *(float *)(this + 0x14));
  *param_2 = fVar1 - fVar2;
  *param_3 = fVar1 + fVar2;
  return;
}



// Caver::OrientedRect::IntersectsLineSegmentOnAxis(Caver::LineSegment const&, Caver::Vector2
// const&, float*, float*) const

void __thiscall
Caver::OrientedRect::IntersectsLineSegmentOnAxis
          (OrientedRect *this,LineSegment *param_1,Vector2 *param_2,float *param_3,float *param_4)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_50;
  float local_4c;
  long local_48;
  
                    // try { // try from 005afde0 to 006afe1b has its CatchHandler @ 005af808
                    // catch() { ... } // from try @ 005af85c with catch @ 005afde4
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005af968 with catch @ 005afdf8
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
                    // try { // try from 005afe1c to 006afe93 has its CatchHandler @ 005afe9c
  fVar5 = *(float *)this * fVar3 + *(float *)(this + 4) * fVar4;
                    // catch() { ... } // from try @ 005af88c with catch @ 005afe48
  fVar4 = *(float *)(this + 0x18) *
          ABS(fVar3 * *(float *)(this + 8) + fVar4 * *(float *)(this + 0xc)) +
          *(float *)(this + 0x1c) *
          ABS(fVar3 * *(float *)(this + 0x10) + fVar4 * *(float *)(this + 0x14));
  fVar3 = fVar5 + fVar4;
  LineSegment::SpanOnAxis(param_1,param_2,&local_4c,&local_50);
                    // try { // try from 005afe94 to 006afe9f has its CatchHandler @ 005af808
  if ((fVar3 + -0.001 < local_4c) || (fVar5 = fVar5 - fVar4, local_50 < fVar5 + 0.001)) {
                    // catch() { ... } // from try @ 005afd14 with catch @ 005afe9c
                    // catch() { ... } // from try @ 005afe1c with catch @ 005afe9c
    uVar2 = 0;
                    // try { // try from 005afea0 to 006afed7 has its CatchHandler @ 005afea0
                    // catch() { ... } // from try @ 005afea0 with catch @ 005afea0
                    // catch() { ... } // from try @ 005aff44 with catch @ 005afea0
  }
  else {
    if (param_3 != (float *)0x0) {
      *param_3 = local_50 - fVar5;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = local_4c - fVar3;
    }
    uVar2 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 005afed8 to 006aff43 has its CatchHandler @ 005affc8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar2);
}



// Caver::OrientedRect::IntersectsOrientedRectOnAxis(Caver::OrientedRect const&, Caver::Vector2
// const&, float*, float*) const

undefined8 __thiscall
Caver::OrientedRect::IntersectsOrientedRectOnAxis
          (OrientedRect *this,OrientedRect *param_1,Vector2 *param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
                    // try { // try from 005aff44 to 006b0037 has its CatchHandler @ 005afea0
  fVar2 = *(float *)this * fVar4 + *(float *)(this + 4) * fVar5;
  fVar6 = *(float *)(this + 0x18) *
          ABS(fVar4 * *(float *)(this + 8) + fVar5 * *(float *)(this + 0xc)) +
          *(float *)(this + 0x1c) *
          ABS(fVar4 * *(float *)(this + 0x10) + fVar5 * *(float *)(this + 0x14));
  fVar3 = fVar4 * *(float *)param_1 + fVar5 * *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 0x18) *
          ABS(fVar4 * *(float *)(param_1 + 8) + fVar5 * *(float *)(param_1 + 0xc)) +
          *(float *)(param_1 + 0x1c) *
          ABS(fVar4 * *(float *)(param_1 + 0x10) + fVar5 * *(float *)(param_1 + 0x14));
  fVar4 = fVar2 + fVar6;
  fVar5 = fVar3 - fVar7;
  uVar1 = 0;
  if (fVar5 <= fVar4 + -0.001) {
    fVar2 = fVar2 - fVar6;
    fVar3 = fVar3 + fVar7;
    if (fVar2 + 0.001 <= fVar3) {
      if (param_3 != (float *)0x0) {
                    // catch() { ... } // from try @ 005afed8 with catch @ 005affc8
        *param_3 = fVar3 - fVar2;
      }
      if (param_4 != (float *)0x0) {
        *param_4 = fVar5 - fVar4;
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}



// Caver::OrientedRect::IntersectsPolygonOnAxis(Caver::Polygon const&, Caver::Vector2 const&,
// float*, float*) const

void __thiscall
Caver::OrientedRect::IntersectsPolygonOnAxis
          (OrientedRect *this,Polygon *param_1,Vector2 *param_2,float *param_3,float *param_4)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_50;
  float local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)this * fVar3 + *(float *)(this + 4) * fVar4;
  fVar4 = *(float *)(this + 0x18) *
          ABS(fVar3 * *(float *)(this + 8) + fVar4 * *(float *)(this + 0xc)) +
          *(float *)(this + 0x1c) *
          ABS(fVar3 * *(float *)(this + 0x10) + fVar4 * *(float *)(this + 0x14));
  fVar3 = fVar5 + fVar4;
  Polygon::SpanOnAxis(param_1,param_2,&local_4c,&local_50);
                    // try { // try from 005b0084 to 006b00bf has its CatchHandler @ 005b0084
                    // catch() { ... } // from try @ 005b0084 with catch @ 005b0084
                    // catch() { ... } // from try @ 005b012c with catch @ 005b0084
  if ((fVar3 + -0.001 < local_4c) || (fVar5 = fVar5 - fVar4, local_50 < fVar5 + 0.001)) {
    uVar2 = 0;
  }
  else {
    if (param_3 != (float *)0x0) {
      *param_3 = local_50 - fVar5;
    }
                    // try { // try from 005b00c0 to 006b012b has its CatchHandler @ 005b0208
    if (param_4 != (float *)0x0) {
      *param_4 = local_4c - fVar3;
    }
    uVar2 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar2);
}



// Caver::PolygonArea(Caver::Vector2 const*, int)



