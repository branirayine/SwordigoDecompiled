// Caver::GUIRoundedRect::GUIRoundedRect()
// source: libswordigo_v1.4.12.so.c:531754-531777 (impl)
// address: 0x0030ba09
void __thiscall Caver::GUIRoundedRect::GUIRoundedRect(GUIRoundedRect *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  this[0xa0] = (GUIRoundedRect)0x0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0xc) = 0;
  return;
}


// Caver::GUIRoundedRect::SetColor(Caver::Color)
// source: libswordigo_v1.4.12.so.c:531994-532026 (impl)
// address: 0x0030bdad
void __thiscall Caver::GUIRoundedRect::SetColor(GUIRoundedRect *this,GUIRoundedRect *param_2)

{
                    // try { // try from 005a9be0 to 006a9bef has its CatchHandler @ 005a9d64
                    // try { // try from 005a9bf0 to 006a9c6f has its CatchHandler @ 005a9a78
  if ((((*param_2 == this[8]) && (param_2[1] == this[9])) && (param_2[2] == this[10])) &&
     (param_2[3] == this[0xb])) {
    return;
  }
  *(undefined4 *)(this + 8) = *(undefined4 *)param_2;
  CreateSprite(this);
  return;
}



// Caver::GUIRoundedRect::Draw(Caver::RenderingContext*) const

void __thiscall Caver::GUIRoundedRect::Draw(GUIRoundedRect *this,RenderingContext *param_1)

{
  RenderingContext::SetBlendingEnabled(param_1,true);
  RenderingContext::SetDefaultBlendFunc(param_1);
  RenderingContext::UseProgram(param_1,3);
                    // try { // try from 005a9c70 to 006a9c73 has its CatchHandler @ 005a9d10
  Sprite::Draw((Sprite *)(this + 0x50),param_1);
  return;
}



// Caver::GUIScrollLocationController::GUIScrollLocationController()



