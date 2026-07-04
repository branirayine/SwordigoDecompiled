// Caver::GUIRoundedRect::CreateWithOuterBounds(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:531868-531895 (impl)
// address: 0x0030bb79
void __thiscall
Caver::GUIRoundedRect::CreateWithOuterBounds(GUIRoundedRect *this,Rectangle *param_1)

{
  undefined8 uVar1;
  
  if (*(long *)this != 0) {
    uVar1 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x14) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0xc) = uVar1;
                    // try { // try from 005a99cc to 006a99f3 has its CatchHandler @ 005a99f8
    *(ulong *)(this + 0x1c) =
         CONCAT44((float)((ulong)*(undefined8 *)(this + 0xc) >> 0x20) + *(float *)(this + 0x44),
                  (float)*(undefined8 *)(this + 0xc) + *(float *)(this + 0x3c));
    *(float *)(this + 0x24) =
         (*(float *)(this + 0x14) - *(float *)(this + 0x40)) - *(float *)(this + 0x3c);
    *(float *)(this + 0x28) =
         (*(float *)(this + 0x18) - *(float *)(this + 0x48)) - *(float *)(this + 0x44);
    CreateSprite(this);
    return;
  }
  return;
}



// Caver::GUIRoundedRect::CreateSprite()



// Caver::GUIRoundedRect::CreateWithInnerBounds(Caver::Rectangle const&, float)
// source: libswordigo_v1.4.12.so.c:531965-531993 (impl)
// address: 0x0030bd2d
void __thiscall
Caver::GUIRoundedRect::CreateWithInnerBounds(GUIRoundedRect *this,Rectangle *param_1,float param_2)

{
  undefined8 uVar1;
  
  if (*(long *)this != 0) {
    uVar1 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x24) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x1c) = uVar1;
    Rectangle::Inset((Rectangle *)(this + 0x1c),param_2);
    *(ulong *)(this + 0xc) =
         CONCAT44((float)((ulong)*(undefined8 *)(this + 0x1c) >> 0x20) - *(float *)(this + 0x44),
                  (float)*(undefined8 *)(this + 0x1c) - *(float *)(this + 0x3c));
    *(float *)(this + 0x14) =
         *(float *)(this + 0x3c) + *(float *)(this + 0x24) + *(float *)(this + 0x40);
    *(float *)(this + 0x18) =
         *(float *)(this + 0x44) + *(float *)(this + 0x28) + *(float *)(this + 0x48);
                    // try { // try from 005a9bcc to 006a9bdf has its CatchHandler @ 005a9dd4
    CreateSprite(this);
    return;
  }
  return;
}



// Caver::GUIRoundedRect::SetColor(Caver::Color)



