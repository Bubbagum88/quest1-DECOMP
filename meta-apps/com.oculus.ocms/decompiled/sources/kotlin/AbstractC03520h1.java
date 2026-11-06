package kotlin;

import java.lang.reflect.Modifier;

/* renamed from: X.0h1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03520h1 {
    public abstract <T> T A01(Class<T> cls) throws Exception;

    public static void A00(Class<?> cls) {
        int modifiers = cls.getModifiers();
        if (Modifier.isInterface(modifiers)) {
            throw new UnsupportedOperationException(AnonymousClass000.A0Q(cls.getName(), AnonymousClass000.A0X("Interface can't be instantiated! Interface name: ")));
        }
        if (Modifier.isAbstract(modifiers)) {
            throw new UnsupportedOperationException(AnonymousClass000.A0Q(cls.getName(), AnonymousClass000.A0X("Abstract class can't be instantiated! Class name: ")));
        }
    }
}
