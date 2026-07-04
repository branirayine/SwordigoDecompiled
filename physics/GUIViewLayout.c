// Caver::GUIViewLayout::FrameForViewInBounds(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:530399-530583 (impl)
// address: 0x0030af51
void Caver::GUIViewLayout::FrameForViewInBounds(Rectangle *param_1)

{
  uint uVar1;
  float *in_x1;
  float *in_x8;
  float fVar2;
  float fVar3;
  
  in_x8[0] = 0.0;
  in_x8[1] = 0.0;
  fVar2 = *(float *)(param_1 + 100);
  fVar3 = *(float *)(param_1 + 0x68);
  in_x8[2] = fVar2;
  in_x8[3] = fVar3;
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 >> 1 & 1) == 0) goto LAB_005a81f0;
    fVar2 = ((*in_x1 + in_x1[2]) - *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x6c)) - fVar2;
  }
  else {
                    // try { // try from 005a81d8 to 006a81eb has its CatchHandler @ 005a8688
    fVar2 = *in_x1 + *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x6c);
  }
  *in_x8 = fVar2;
LAB_005a81f0:
  if ((uVar1 >> 2 & 1) == 0) {
    if ((uVar1 >> 3 & 1) == 0) {
      return;
    }
                    // try { // try from 005a8218 to 006a8227 has its CatchHandler @ 005a8738
    fVar3 = ((in_x1[1] + in_x1[3]) - *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x6c)) -
            fVar3;
  }
  else {
    fVar3 = in_x1[1] + *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x6c);
  }
  in_x8[1] = fVar3;
  return;
}



// Caver::GUIViewLayout::UpdateWithViewWithFrameinBounds(Caver::Rectangle const&, Caver::Rectangle
// const&)

void __thiscall
Caver::GUIViewLayout::UpdateWithViewWithFrameinBounds
          (GUIViewLayout *this,Rectangle *param_1,Rectangle *param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  fVar9 = *(float *)param_2;
  fVar7 = *(float *)(param_2 + 4);
                    // try { // try from 005a8260 to 006a826b has its CatchHandler @ 005a8638
  if (fVar9 + *(float *)(param_2 + 8) * 0.5 <= fVar3 + *(float *)(param_1 + 8) * 0.5) {
                    // try { // try from 005a828c to 006a82b3 has its CatchHandler @ 005a8590
    fVar8 = *(float *)(this + 0x6c);
    fVar5 = 0.0;
    fVar4 = ((fVar9 + *(float *)(param_2 + 8)) - (fVar3 + *(float *)(param_1 + 8))) / fVar8;
    uVar1 = 2;
  }
  else {
    fVar8 = *(float *)(this + 0x6c);
    fVar4 = 0.0;
    uVar1 = 1;
    fVar5 = (fVar3 - fVar9) / fVar8;
  }
  if (fVar7 + *(float *)(param_2 + 0xc) * 0.5 <= fVar6 + *(float *)(param_1 + 0xc) * 0.5) {
                    // try { // try from 005a82c8 to 006a82d7 has its CatchHandler @ 005a869c
    fVar9 = 0.0;
    fVar3 = ((fVar7 + *(float *)(param_2 + 0xc)) - (fVar6 + *(float *)(param_1 + 0xc))) / fVar8;
    uVar2 = 8;
  }
  else {
                    // try { // try from 005a82b4 to 006a82c7 has its CatchHandler @ 005a8634
    fVar3 = 0.0;
    fVar9 = (fVar6 - fVar7) / fVar8;
    uVar2 = 4;
  }
  *(float *)(this + 0x54) = fVar5;
  *(float *)(this + 0x58) = fVar4;
  *(uint *)(this + 0x50) = uVar2 | uVar1;
  *(float *)(this + 0x5c) = fVar9;
  *(float *)(this + 0x60) = fVar3;
  *(undefined8 *)(this + 100) = *(undefined8 *)(param_1 + 8);
  return;
}



// Caver::GUIViewLayout::LayoutForViewWithFrameInBounds(Caver::Rectangle const&, Caver::Rectangle
// const&, float)

void __thiscall
Caver::GUIViewLayout::LayoutForViewWithFrameInBounds
          (GUIViewLayout *this,Rectangle *param_1,Rectangle *param_2,float param_3)

{
  GUIViewLayout *pGVar1;
  long *in_x8;
  long lVar2;
  uint uVar3;
  GUIViewLayout *pGVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    // try { // try from 005a8310 to 006a8337 has its CatchHandler @ 005a8540
  pGVar1 = operator_new(0x70);
  *(undefined8 *)(pGVar1 + 0x10) = 0;
  *(undefined8 *)(pGVar1 + 0x18) = 0;
  *(undefined1 **)pGVar1 = &DAT_007fd2f8;
  *(undefined8 *)(pGVar1 + 8) = 0;
  pGVar4 = pGVar1 + 0x28;
  *(undefined8 *)pGVar4 = 0;
  *in_x8 = (long)pGVar1;
                    // try { // try from 005a8358 to 006a837f has its CatchHandler @ 005a869c
  *(undefined8 *)(pGVar1 + 0x60) = 0;
  *(undefined8 *)(pGVar1 + 0x68) = 0x3f80000000000000;
  *(undefined8 *)(pGVar1 + 0x48) = 0;
  *(undefined8 *)(pGVar1 + 0x50) = 0;
  *(undefined8 *)(pGVar1 + 0x30) = 0;
  *(GUIViewLayout **)(pGVar1 + 0x38) = pGVar4;
  *(GUIViewLayout **)(pGVar1 + 0x40) = pGVar4;
  *(undefined8 *)(pGVar1 + 0x58) = 0;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),pGVar1);
  boost::detail::sp_enable_shared_from_this();
  lVar2 = *in_x8;
  *(float *)(lVar2 + 0x6c) = param_3;
  fVar6 = *(float *)this;
  fVar9 = *(float *)(this + 4);
  fVar11 = *(float *)param_1;
  fVar10 = *(float *)(param_1 + 4);
                    // try { // try from 005a839c to 006a83b7 has its CatchHandler @ 005a87a4
  if (fVar11 + *(float *)(param_1 + 8) * 0.5 <= fVar6 + *(float *)(this + 8) * 0.5) {
    fVar8 = 0.0;
                    // try { // try from 005a83e0 to 006a83eb has its CatchHandler @ 005a85e4
    fVar7 = ((fVar11 + *(float *)(param_1 + 8)) - (fVar6 + *(float *)(this + 8))) / param_3;
    uVar3 = 2;
  }
  else {
    fVar7 = 0.0;
    fVar8 = (fVar6 - fVar11) / param_3;
    uVar3 = 1;
  }
  if (fVar10 + *(float *)(param_1 + 0xc) * 0.5 <= fVar9 + *(float *)(this + 0xc) * 0.5) {
                    // try { // try from 005a840c to 006a8433 has its CatchHandler @ 005a853c
    fVar11 = 0.0;
    fVar6 = ((fVar10 + *(float *)(param_1 + 0xc)) - (fVar9 + *(float *)(this + 0xc))) / param_3;
    uVar5 = 8;
  }
  else {
    fVar6 = 0.0;
    fVar11 = (fVar9 - fVar10) / param_3;
    uVar5 = 4;
  }
  *(float *)(lVar2 + 0x54) = fVar8;
  *(float *)(lVar2 + 0x58) = fVar7;
  *(uint *)(lVar2 + 0x50) = uVar5 | uVar3;
  *(float *)(lVar2 + 0x5c) = fVar11;
  *(float *)(lVar2 + 0x60) = fVar6;
                    // try { // try from 005a8434 to 006a8563 has its CatchHandler @ 005a8080
  *(undefined8 *)(lVar2 + 100) = *(undefined8 *)(this + 8);
  return;
}



// WARNING: Removing unreachable block (ram,0x005a86cc)


