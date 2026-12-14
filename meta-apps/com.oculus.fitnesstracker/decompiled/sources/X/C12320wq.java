package X;

/* renamed from: X.0wq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12320wq {
    public static final C10I A00;

    static {
        C10I c10i;
        Object newInstance;
        Object newInstance2;
        String property = System.getProperty("java.specification.version");
        int i = 65542;
        if (property != null) {
            int A002 = C0vf.A00(property, '.', 0, 6);
            try {
                if (A002 < 0) {
                    i = Integer.parseInt(property) * 65536;
                } else {
                    int i2 = A002 + 1;
                    int A003 = C0vf.A00(property, '.', i2, 4);
                    if (A003 < 0) {
                        A003 = property.length();
                    }
                    i = (Integer.parseInt(C06920gn.A0V(property, 0, A002)) * 65536) + Integer.parseInt(C06920gn.A0V(property, i2, A003));
                }
            } catch (NumberFormatException unused) {
            }
        }
        if (i >= 65544 || i < 65536) {
            try {
                try {
                    newInstance = Class.forName("kotlin.internal.jdk8.JDK8PlatformImplementations").newInstance();
                    C0U5.A01(newInstance);
                } catch (ClassNotFoundException unused2) {
                }
            } catch (ClassNotFoundException unused3) {
                Object newInstance3 = Class.forName("kotlin.internal.JRE8PlatformImplementations").newInstance();
                C0U5.A01(newInstance3);
                try {
                    c10i = (C10I) newInstance3;
                } catch (ClassCastException e) {
                    ClassLoader A0P = C06920gn.A0P(newInstance3);
                    ClassLoader classLoader = C10I.class.getClassLoader();
                    if (C0U5.A09(A0P, classLoader)) {
                        throw e;
                    }
                    StringBuilder A0g = AnonymousClass000.A0g("Instance class was loaded from a different classloader: ");
                    A0g.append(A0P);
                    throw new ClassNotFoundException(C06910gm.A0j(classLoader, ", base type classloader: ", A0g), e);
                }
            }
            try {
                c10i = (C10I) newInstance;
                A00 = c10i;
            } catch (ClassCastException e2) {
                ClassLoader A0P2 = C06920gn.A0P(newInstance);
                ClassLoader classLoader2 = C10I.class.getClassLoader();
                if (C0U5.A09(A0P2, classLoader2)) {
                    throw e2;
                }
                StringBuilder A0g2 = AnonymousClass000.A0g("Instance class was loaded from a different classloader: ");
                A0g2.append(A0P2);
                throw new ClassNotFoundException(C06910gm.A0j(classLoader2, ", base type classloader: ", A0g2), e2);
            }
        }
        if (i >= 65543 || i < 65536) {
            try {
                try {
                    newInstance2 = Class.forName("kotlin.internal.jdk7.JDK7PlatformImplementations").newInstance();
                    C0U5.A01(newInstance2);
                } catch (ClassNotFoundException unused4) {
                }
            } catch (ClassNotFoundException unused5) {
                Object newInstance4 = Class.forName("kotlin.internal.JRE7PlatformImplementations").newInstance();
                C0U5.A01(newInstance4);
                try {
                    c10i = (C10I) newInstance4;
                } catch (ClassCastException e3) {
                    ClassLoader A0P3 = C06920gn.A0P(newInstance4);
                    ClassLoader classLoader3 = C10I.class.getClassLoader();
                    if (C0U5.A09(A0P3, classLoader3)) {
                        throw e3;
                    }
                    StringBuilder A0g3 = AnonymousClass000.A0g("Instance class was loaded from a different classloader: ");
                    A0g3.append(A0P3);
                    throw new ClassNotFoundException(C06910gm.A0j(classLoader3, ", base type classloader: ", A0g3), e3);
                }
            }
            try {
                c10i = (C10I) newInstance2;
                A00 = c10i;
            } catch (ClassCastException e4) {
                ClassLoader A0P4 = C06920gn.A0P(newInstance2);
                ClassLoader classLoader4 = C10I.class.getClassLoader();
                if (C0U5.A09(A0P4, classLoader4)) {
                    throw e4;
                }
                StringBuilder A0g4 = AnonymousClass000.A0g("Instance class was loaded from a different classloader: ");
                A0g4.append(A0P4);
                throw new ClassNotFoundException(C06910gm.A0j(classLoader4, ", base type classloader: ", A0g4), e4);
            }
        }
        c10i = new C10I();
        A00 = c10i;
    }
}
