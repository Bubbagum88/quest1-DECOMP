package kotlin;

import java.io.Serializable;

/* renamed from: X.0VY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VY implements Serializable {
    public static final C0VY A00 = new C0VY();
    public static final long serialVersionUID = 1;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/String;)Z */
    public static boolean A00(C0VY c0vy, Class cls) {
        Class<?>[] interfaces = cls.getInterfaces();
        int length = interfaces.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                for (Class<?> cls2 : interfaces) {
                    if (!A00(c0vy, cls2)) {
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
    public static boolean A01(C0VY c0vy, Class cls) {
        Class<?>[] interfaces = cls.getInterfaces();
        int length = interfaces.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                for (Class<?> cls2 : interfaces) {
                    if (!A01(c0vy, cls2)) {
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
