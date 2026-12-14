package kotlin;

import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;

/* renamed from: X.hj, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0231hj implements j7 {
    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        Type type = c0240hs.type;
        if (!(type instanceof GenericArrayType) && (!(type instanceof Class) || !((Class) type).isArray())) {
            return null;
        }
        Type genericComponentType = type instanceof GenericArrayType ? ((GenericArrayType) type).getGenericComponentType() : ((Class) type).getComponentType();
        return new hZ(hMVar, C0240hs.A00(hMVar, genericComponentType), hX.A00(genericComponentType));
    }
}
