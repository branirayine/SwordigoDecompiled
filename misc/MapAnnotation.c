// Caver::MapAnnotation::MapAnnotation()
// source: libswordigo_v1.4.12.so.c:429811-429870 (impl)
// address: 0x002c821d
void __thiscall Caver::MapAnnotation::MapAnnotation(MapAnnotation *this)

{
  *(undefined4 *)(this + 0x10) = 0xff000000;
  this[0x2c] = (MapAnnotation)0xff;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
                    // catch() { ... } // from try @ 0051cdd8 with catch @ 0051ce94
  this[0xa8] = (MapAnnotation)0x0;
                    // catch() { ... } // from try @ 0051cd84 with catch @ 0051ce98
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x140] = (MapAnnotation)0x0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
                    // catch() { ... } // from try @ 0051cc7c with catch @ 0051ceac
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
                    // try { // try from 0051ceb0 to 0061ceb7 has its CatchHandler @ 0051cec0
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
                    // try { // try from 0051ceb8 to 0061cec3 has its CatchHandler @ 0051cc2c
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
                    // catch() { ... } // from try @ 0051ceb0 with catch @ 0051cec0
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
                    // catch() { ... } // from try @ 0051cf20 with catch @ 0051cec4
                    // catch() { ... } // from try @ 0051cf70 with catch @ 0051cec4
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xe8) = 0xffffffff;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  return;
}



// Caver::MapAnnotation::Init(std::string const&, Caver::Vector2 const&, Caver::Vector2 const&)



// Caver::MapAnnotation::Init(std::string const&, Caver::Vector2 const&, Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:429871-429875 (impl)
void Caver::MapAnnotation::Init(string *param_1,Vector2 *param_2,Vector2 *param_3)

{
  return;
}


// Caver::MapAnnotation::Draw(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:429881-429897 (impl)
// address: 0x002c8265
void __thiscall Caver::MapAnnotation::Draw(MapAnnotation *this,RenderingContext *param_1)

{
  RenderingContext::SetBlendingEnabled(param_1,true);
                    // try { // try from 0051cf08 to 0061cf1f has its CatchHandler @ 0051cf48
  RenderingContext::SetDefaultBlendFunc(param_1);
  RenderingContext::UseProgram(param_1,3);
                    // try { // try from 0051cf20 to 0061cf67 has its CatchHandler @ 0051cec4
  RenderingContext::SetIdentityMatrix(param_1);
  Sprite::Draw((Sprite *)(this + 0xf0),param_1);
  FontText::Draw((FontText *)this,param_1);
  return;
}



// WARNING: Removing unreachable block (ram,0x0051d770)


