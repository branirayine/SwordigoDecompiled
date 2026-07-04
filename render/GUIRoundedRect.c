// Caver::GUIRoundedRect::InitWithTextureName(std::string const&)
// source: libswordigo_v1.4.12.so.c:531783-531814 (impl)
void __thiscall Caver::GUIRoundedRect::InitWithTextureName(GUIRoundedRect *this,string *param_1)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  psVar3 = (string *)TextureLibrary::sharedLibrary();
  TextureLibrary::TextureForName(psVar3,SUB81(param_1,0));
                    // try { // try from 005a9864 to 006a9877 has its CatchHandler @ 005a9a6c
  InitWithTexture(this,(intrusive_ptr *)&local_40);
                    // try { // try from 005a9878 to 006a9887 has its CatchHandler @ 005a99fc
  if ((local_40 != (long *)0x0) &&
     (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
                    // try { // try from 005a9888 to 006a9907 has its CatchHandler @ 005a9710
    (**(code **)(*local_40 + 8))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIRoundedRect::InitWithTexture(boost::intrusive_ptr<Caver::Texture> const&)



// Caver::GUIRoundedRect::InitWithTexture(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:531815-531867 (impl)
// address: 0x0030bab5
void __thiscall Caver::GUIRoundedRect::InitWithTexture(GUIRoundedRect *this,intrusive_ptr *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar3 = *(long *)param_1;
  if (lVar3 != 0) {
                    // try { // try from 005a9908 to 006a990b has its CatchHandler @ 005a99a8
                    // try { // try from 005a990c to 006a99cb has its CatchHandler @ 005a9710
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)this;
  *(long *)this = lVar3;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
    lVar3 = *(long *)this;
  }
  fVar4 = (float)*(undefined8 *)(lVar3 + 0x54);
  fVar5 = (float)((ulong)*(undefined8 *)(lVar3 + 0x54) >> 0x20);
  fVar8 = (float)*(undefined8 *)(lVar3 + 100) / fVar4;
  fVar9 = (float)((ulong)*(undefined8 *)(lVar3 + 100) >> 0x20) / fVar5;
  fVar10 = fVar4 * 0.5 + -0.5;
  fVar11 = fVar5 * 0.5 + -0.5;
  fVar6 = fVar4 - (fVar4 * 0.5 + 0.5);
  fVar7 = fVar5 - (fVar5 * 0.5 + 0.5);
  *(ulong *)(this + 0x2c) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x5c) >> 0x20) + fVar11 * fVar9,
                (float)*(undefined8 *)(lVar3 + 0x5c) + fVar10 * fVar8);
  *(int *)(this + 0x3c) = (int)fVar10;
  *(int *)(this + 0x40) = (int)fVar6;
  *(ulong *)(this + 0x34) =
       CONCAT44(((fVar5 - fVar7) - fVar11) * fVar9,((fVar4 - fVar6) - fVar10) * fVar8);
  *(int *)(this + 0x44) = (int)fVar11;
  *(int *)(this + 0x48) = (int)fVar7;
                    // catch() { ... } // from try @ 005a9908 with catch @ 005a99a8
  return;
}



// Caver::GUIRoundedRect::CreateWithOuterBounds(Caver::Rectangle const&)



// Caver::GUIRoundedRect::CreateSprite()
// source: libswordigo_v1.4.12.so.c:531896-531964 (impl)
// address: 0x0030bbe1
void __thiscall Caver::GUIRoundedRect::CreateSprite(GUIRoundedRect *this)

{
  Sprite *this_00;
  long lVar1;
  long lVar2;
  uint uVar3;
  float local_a8;
  undefined4 uStack_a4;
  float local_a0;
  undefined4 uStack_9c;
  float local_98 [4];
  float local_88 [4];
  float local_78 [4];
  float local_68 [4];
  long local_58;
  
                    // try { // try from 005a99f4 to 006a9a77 has its CatchHandler @ 005a9710
                    // catch() { ... } // from try @ 005a99cc with catch @ 005a99f8
                    // catch() { ... } // from try @ 005a9878 with catch @ 005a99fc
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  this_00 = (Sprite *)(this + 0x50);
  Sprite::Init(this_00,(intrusive_ptr *)this,0x12,0x10,true);
  Sprite::Clear(this_00);
  lVar2 = *(long *)this;
  uVar3 = 0;
  local_68[0] = *(float *)(this + 0xc);
  local_68[1] = *(float *)(this + 0x1c);
                    // catch() { ... } // from try @ 005a9864 with catch @ 005a9a6c
  local_68[2] = *(float *)(this + 0x1c) + *(float *)(this + 0x24);
                    // try { // try from 005a9a78 to 006a9bcb has its CatchHandler @ 005a9a78
                    // catch() { ... } // from try @ 005a9a78 with catch @ 005a9a78
                    // catch() { ... } // from try @ 005a9bf0 with catch @ 005a9a78
                    // catch() { ... } // from try @ 005a9c74 with catch @ 005a9a78
                    // catch() { ... } // from try @ 005a9d5c with catch @ 005a9a78
  local_68[3] = *(float *)(this + 0xc) + *(float *)(this + 0x14);
  local_78[0] = *(float *)(this + 0x10);
  local_78[1] = *(float *)(this + 0x20);
  local_78[2] = *(float *)(this + 0x20) + *(float *)(this + 0x28);
  local_78[3] = *(float *)(this + 0x10) + *(float *)(this + 0x18);
  local_88[0] = *(float *)(lVar2 + 0x5c);
  local_88[1] = *(float *)(this + 0x2c);
  local_88[2] = *(float *)(this + 0x2c) + *(float *)(this + 0x34);
  local_88[3] = *(float *)(lVar2 + 0x5c) + *(float *)(lVar2 + 100);
  local_98[0] = *(float *)(lVar2 + 0x60);
  local_98[1] = *(float *)(this + 0x30);
  local_98[2] = *(float *)(this + 0x30) + *(float *)(this + 0x38);
  local_98[3] = *(float *)(lVar2 + 0x60) + *(float *)(lVar2 + 0x68);
  do {
    local_a0 = local_68[uVar3 & 3];
    uStack_9c = *(undefined4 *)((long)local_78 + (ulong)(uVar3 & 0xfffffffc));
    local_a8 = local_88[uVar3 & 3];
    uStack_a4 = *(undefined4 *)((long)local_98 + (ulong)(uVar3 & 0xfffffffc));
    Sprite::AddVertex(this_00,(Vector2 *)&local_a0,(Vector2 *)&local_a8,(Color *)(this + 8));
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x10);
  Sprite::AddFaces(this_00,0x12,(ushort *)&DAT_007e8878);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIRoundedRect::CreateWithInnerBounds(Caver::Rectangle const&, float)



