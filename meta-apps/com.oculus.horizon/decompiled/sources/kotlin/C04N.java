package kotlin;

import java.lang.reflect.Modifier;

/* renamed from: X.04N, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04N {
    public abstract <T> T A01(Class<T> cls) throws Exception;

    public static void A00(Class<?> cls) {
        int modifiers = cls.getModifiers();
        if (Modifier.isInterface(modifiers)) {
            throw new UnsupportedOperationException(AnonymousClass000.A0U(cls.getName(), AnonymousClass000.A0e("Interface can't be instantiated! Interface name: ")));
        }
        if (Modifier.isAbstract(modifiers)) {
            throw new UnsupportedOperationException(AnonymousClass000.A0U(cls.getName(), AnonymousClass000.A0e("Abstract class can't be instantiated! Class name: ")));
        }
    }
}
