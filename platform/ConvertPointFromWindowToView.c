// ConvertPointFromWindowToView(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:494433-494442 (impl)
void ConvertPointFromWindowToView(Vector2 *param_1)

{
  undefined8 *in_x8;
  
  *in_x8 = CONCAT44(((float)((ulong)*(undefined8 *)param_1 >> 0x20) -
                    (float)((ulong)DAT_007e9c90 >> 0x20)) / DAT_007e9ca8,
                    ((float)*(undefined8 *)param_1 - (float)DAT_007e9c90) / DAT_007e9ca8);
  return;
}


