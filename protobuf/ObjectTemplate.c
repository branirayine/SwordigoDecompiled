// Caver::ObjectTemplate::LoadFromProtobufMessage(Caver::Proto::ObjectTemplate const&)
// source: libswordigo_v1.4.12.so.c:475287-475336 (impl)
// address: 0x002e7acd
void __thiscall
Caver::ObjectTemplate::LoadFromProtobufMessage(ObjectTemplate *this,ObjectTemplate *param_1)

{
  ObjectTemplate *pOVar1;
  
  pOVar1 = Proto::ObjectTemplate::default_instance_;
  if (*(long *)(param_1 + 0x10) != 0) {
    pOVar1 = param_1;
  }
  SceneObject::LoadFromProtobufMessage((SceneObject *)this,*(SceneObject **)(pOVar1 + 0x10));
                    // try { // try from 005601e8 to 0066020f has its CatchHandler @ 005601e8
                    // catch() { ... } // from try @ 005601e8 with catch @ 005601e8
                    // catch() { ... } // from try @ 00560234 with catch @ 005601e8
                    // catch() { ... } // from try @ 0056028c with catch @ 005601e8
                    // catch() { ... } // from try @ 0056034c with catch @ 005601e8
  *(undefined4 *)(this + 0x130) = *(undefined4 *)(param_1 + 0x18);
  return;
}



// Caver::ObjectTemplate::SaveToProtobufMessage(Caver::Proto::ObjectTemplate*) const

void __thiscall
Caver::ObjectTemplate::SaveToProtobufMessage(ObjectTemplate *this,ObjectTemplate *param_1)

{
  SceneObject *this_00;
  
                    // try { // try from 00560210 to 00660223 has its CatchHandler @ 005603c8
  this_00 = *(SceneObject **)(param_1 + 0x10);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
  if (this_00 == (SceneObject *)0x0) {
                    // try { // try from 00560228 to 00660233 has its CatchHandler @ 00560354
    this_00 = operator_new(0x90);
    Proto::SceneObject::SceneObject(this_00);
                    // try { // try from 00560234 to 0066027f has its CatchHandler @ 005601e8
    *(SceneObject **)(param_1 + 0x10) = this_00;
  }
  SceneObject::SaveToProtobufMessage((SceneObject *)this,this_00);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 0x130);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
  return;
}



// Caver::ObjectTemplate::Process()



