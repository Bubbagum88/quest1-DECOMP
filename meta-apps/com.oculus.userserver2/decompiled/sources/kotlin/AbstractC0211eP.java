package kotlin;

import java.lang.reflect.Modifier;

/* renamed from: X.eP, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC0211eP {
    public static void A00(Class<?> cls) {
        int modifiers = cls.getModifiers();
        if (Modifier.isInterface(modifiers)) {
            throw new UnsupportedOperationException(C0Z.A02("Interface can't be instantiated! Interface name: ", cls.getName()));
        }
        if (Modifier.isAbstract(modifiers)) {
            throw new UnsupportedOperationException(C0Z.A02("Abstract class can't be instantiated! Class name: ", cls.getName()));
        }
    }
}
