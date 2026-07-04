// Caver::Component::UpdateObjectBounds()
// source: libswordigo_v1.4.12.so.c:91997-92005 (impl)
// address: 0x001e5b0b
void __thiscall Caver::Component::UpdateObjectBounds(Component *this)

{
  if (*(SceneObject **)(this + 0x28) != (SceneObject *)0x0) {
    SceneObject::UpdateBounds(*(SceneObject **)(this + 0x28));
    return;
  }
  return;
}


