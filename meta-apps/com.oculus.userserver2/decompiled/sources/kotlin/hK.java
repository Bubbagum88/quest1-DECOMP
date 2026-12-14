package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;
import java.util.Collection;
import java.util.HashSet;

/* loaded from: classes2.dex */
public final class hK implements j7 {
    public final C0208eM A00;

    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        Type type = c0240hs.type;
        Class<? super T> cls = c0240hs.rawType;
        if (!Collection.class.isAssignableFrom(cls)) {
            return null;
        }
        if (type instanceof WildcardType) {
            type = ((WildcardType) type).getUpperBounds()[0];
        }
        C0274kp.A00(Collection.class.isAssignableFrom(cls));
        Type A02 = hX.A02(cls, type, hX.A04(type, cls, Collection.class), new HashSet());
        if (A02 instanceof WildcardType) {
            A02 = ((WildcardType) A02).getUpperBounds()[0];
        }
        Class cls2 = A02 instanceof ParameterizedType ? ((ParameterizedType) A02).getActualTypeArguments()[0] : Object.class;
        return new hW(hMVar, C0240hs.A00(hMVar, cls2), this.A00.A00(c0240hs), cls2);
    }

    public hK(C0208eM c0208eM) {
        this.A00 = c0208eM;
    }
}
