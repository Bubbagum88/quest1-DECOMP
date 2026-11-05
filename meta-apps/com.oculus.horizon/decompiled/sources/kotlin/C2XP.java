package kotlin;

import java.io.Serializable;

/* renamed from: X.2XP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XP implements Serializable {
    public static final C2XP A00 = new C2XP();
    public static final long serialVersionUID = 1;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/String;)Z */
    public static boolean A00(C2XP c2xp, Class cls) {
        Class<?>[] interfaces = cls.getInterfaces();
        int length = interfaces.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                for (Class<?> cls2 : interfaces) {
                    if (!A00(c2xp, cls2)) {
                    }
                }
                return false;
            }
            if (interfaces[i].getName().equals("org.w3c.dom.Node")) {
                break;
            }
            i++;
        }
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/String;)Z */
    public static boolean A01(C2XP c2xp, Class cls) {
        Class<?>[] interfaces = cls.getInterfaces();
        int length = interfaces.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                for (Class<?> cls2 : interfaces) {
                    if (!A01(c2xp, cls2)) {
                    }
                }
                return false;
            }
            if (interfaces[i].getName().startsWith("javax.xml.")) {
                break;
            }
            i++;
        }
        return true;
    }
}
