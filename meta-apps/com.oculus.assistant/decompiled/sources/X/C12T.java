package X;

import java.lang.reflect.Modifier;

/* renamed from: X.12T, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C12T {
    public static void A00(Class cls) {
        String str;
        int modifiers = cls.getModifiers();
        if (Modifier.isInterface(modifiers)) {
            str = "Interface can't be instantiated! Interface name: ";
        } else if (!Modifier.isAbstract(modifiers)) {
            return;
        } else {
            str = "Abstract class can't be instantiated! Class name: ";
        }
        throw C0SA.A0R(C0S9.A0d(cls, str));
    }
}
