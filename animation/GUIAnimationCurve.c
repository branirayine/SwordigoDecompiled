// Caver::GUIAnimationCurve::GUIAnimationCurve(Caver::Vector2 const&, Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:529249-529264 (impl)
// address: 0x0030a1ad
void __thiscall
Caver::GUIAnimationCurve::GUIAnimationCurve
          (GUIAnimationCurve *this,Vector2 *param_1,Vector2 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined8 *)this = 0;
  uVar2 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 8) = *(undefined8 *)param_1;
  uVar1 = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x18) = uVar2;
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::GUIAnimationCurve::ValueAtTime(float)
// source: libswordigo_v1.4.12.so.c:529270-529301 (impl)
// address: 0x0030a1cd
void __thiscall Caver::GUIAnimationCurve::ValueAtTime(GUIAnimationCurve *this,float param_1)

{
  long lVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 local_3c;
  int iStack_38;
  float local_34 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
                    // catch() { ... } // from try @ 005a6b8c with catch @ 005a6c70
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 <= 0.0001) {
    param_1 = 0.0001;
  }
  if (0.9999 < param_1) {
    param_1 = 0.9999;
  }
  uVar2 = BezierSegment::IntersectsWithX((BezierSegment *)this,param_1,&iStack_38,local_34);
  uVar3 = 0;
  if ((uVar2 & 1) != 0) {
    BezierSegment::EvaluatePosition(local_34[0]);
    uVar3 = local_3c;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}


