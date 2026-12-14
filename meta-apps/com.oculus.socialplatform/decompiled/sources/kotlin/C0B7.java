package kotlin;

import java.lang.reflect.Modifier;

/* renamed from: X.0B7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0B7 {
    public abstract <T> T A01(Class<T> cls) throws Exception;

    public static void A00(Class<?> cls) {
        String str;
        int modifiers = cls.getModifiers();
        if (Modifier.isInterface(modifiers)) {
            str = "Interface can't be instantiated! Interface name: ";
        } else if (!Modifier.isAbstract(modifiers)) {
            return;
        } else {
            str = "Abstract class can't be instantiated! Class name: ";
        }
        throw C03K.A0I(cls, str);
    }
}
