package kotlin;

/* loaded from: classes2.dex */
public class iA implements j7 {
    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        Class<? super T> cls = c0240hs.rawType;
        if (!Enum.class.isAssignableFrom(cls) || cls == Enum.class) {
            return null;
        }
        if (!cls.isEnum()) {
            cls = cls.getSuperclass();
        }
        return new hH(cls);
    }
}
