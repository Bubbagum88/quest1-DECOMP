package X;

/* renamed from: X.0P7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P7 {
    public static final C0P2 A00;

    static {
        C0P2 c0p2;
        String property = System.getProperty("java.specification.version");
        int i = 65542;
        if (property != null) {
            int A002 = AnonymousClass004.A00(property, '.', 0, 6);
            try {
                if (A002 < 0) {
                    i = Integer.parseInt(property) * 65536;
                } else {
                    int i2 = A002 + 1;
                    int A003 = AnonymousClass004.A00(property, '.', i2, 4);
                    if (A003 < 0) {
                        A003 = property.length();
                    }
                    String substring = property.substring(0, A002);
                    C02940Rv.A03(substring);
                    String substring2 = property.substring(i2, A003);
                    C02940Rv.A03(substring2);
                    i = (Integer.parseInt(substring) * 65536) + Integer.parseInt(substring2);
                }
            } catch (NumberFormatException unused) {
            }
        }
        if (i >= 65544 || i < 65536) {
            try {
                Object newInstance = Class.forName("kotlin.internal.jdk8.JDK8PlatformImplementations").newInstance();
                C02940Rv.A03(newInstance);
                try {
                    try {
                        c0p2 = (C0P2) newInstance;
                    } catch (ClassCastException e) {
                        ClassLoader classLoader = newInstance.getClass().getClassLoader();
                        ClassLoader classLoader2 = C0P2.class.getClassLoader();
                        if (C02940Rv.A0D(classLoader, classLoader2)) {
                            throw e;
                        }
                        StringBuilder A0N = AnonymousClass000.A0N("Instance class was loaded from a different classloader: ");
                        A0N.append(classLoader);
                        throw new ClassNotFoundException(AnonymousClass000.A0D(classLoader2, ", base type classloader: ", A0N), e);
                    }
                } catch (ClassNotFoundException unused2) {
                }
            } catch (ClassNotFoundException unused3) {
                Object newInstance2 = Class.forName("kotlin.internal.JRE8PlatformImplementations").newInstance();
                C02940Rv.A03(newInstance2);
                try {
                    c0p2 = (C0P2) newInstance2;
                } catch (ClassCastException e2) {
                    ClassLoader classLoader3 = newInstance2.getClass().getClassLoader();
                    ClassLoader classLoader4 = C0P2.class.getClassLoader();
                    if (C02940Rv.A0D(classLoader3, classLoader4)) {
                        throw e2;
                    }
                    StringBuilder A0N2 = AnonymousClass000.A0N("Instance class was loaded from a different classloader: ");
                    A0N2.append(classLoader3);
                    throw new ClassNotFoundException(AnonymousClass000.A0D(classLoader4, ", base type classloader: ", A0N2), e2);
                }
            }
            A00 = c0p2;
        }
        if (i >= 65543 || i < 65536) {
            try {
                Object newInstance3 = Class.forName("kotlin.internal.jdk7.JDK7PlatformImplementations").newInstance();
                C02940Rv.A03(newInstance3);
                try {
                    try {
                        c0p2 = (C0P2) newInstance3;
                    } catch (ClassNotFoundException unused4) {
                    }
                } catch (ClassCastException e3) {
                    ClassLoader classLoader5 = newInstance3.getClass().getClassLoader();
                    ClassLoader classLoader6 = C0P2.class.getClassLoader();
                    if (C02940Rv.A0D(classLoader5, classLoader6)) {
                        throw e3;
                    }
                    StringBuilder A0N3 = AnonymousClass000.A0N("Instance class was loaded from a different classloader: ");
                    A0N3.append(classLoader5);
                    throw new ClassNotFoundException(AnonymousClass000.A0D(classLoader6, ", base type classloader: ", A0N3), e3);
                }
            } catch (ClassNotFoundException unused5) {
                Object newInstance4 = Class.forName("kotlin.internal.JRE7PlatformImplementations").newInstance();
                C02940Rv.A03(newInstance4);
                try {
                    c0p2 = (C0P2) newInstance4;
                } catch (ClassCastException e4) {
                    ClassLoader classLoader7 = newInstance4.getClass().getClassLoader();
                    ClassLoader classLoader8 = C0P2.class.getClassLoader();
                    if (C02940Rv.A0D(classLoader7, classLoader8)) {
                        throw e4;
                    }
                    StringBuilder A0N4 = AnonymousClass000.A0N("Instance class was loaded from a different classloader: ");
                    A0N4.append(classLoader7);
                    throw new ClassNotFoundException(AnonymousClass000.A0D(classLoader8, ", base type classloader: ", A0N4), e4);
                }
            }
            A00 = c0p2;
        }
        c0p2 = new C0P2();
        A00 = c0p2;
    }
}
