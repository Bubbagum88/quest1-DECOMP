package kotlin.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import kotlin.KotlinVersion;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt__StringsKt;

/* loaded from: classes.dex */
public final class PlatformImplementationsKt {
    public static final PlatformImplementations IMPLEMENTATIONS;

    public static final boolean apiVersionIsAtLeast(int i, int i2, int i3) {
        return KotlinVersion.CURRENT.isAtLeast(i, i2, i3);
    }

    public static final int getJavaVersion() {
        String property = System.getProperty("java.specification.version");
        if (property == null) {
            return 65542;
        }
        int indexOf = StringsKt__StringsKt.indexOf((CharSequence) property, '.', 0, false);
        try {
            if (indexOf < 0) {
                return Integer.parseInt(property) * 65536;
            }
            int i = indexOf + 1;
            int indexOf2 = StringsKt__StringsKt.indexOf((CharSequence) property, '.', i, false);
            if (indexOf2 < 0) {
                indexOf2 = property.length();
            }
            return (Integer.parseInt(AnonymousClass001.A0v(property, 0, indexOf)) * 65536) + Integer.parseInt(AnonymousClass001.A0v(property, i, indexOf2));
        } catch (NumberFormatException unused) {
            return 65542;
        }
    }

    static {
        PlatformImplementations platformImplementations;
        int javaVersion = getJavaVersion();
        if (javaVersion >= 65544 || javaVersion < 65536) {
            try {
                Object newInstance = Class.forName("kotlin.internal.jdk8.JDK8PlatformImplementations").newInstance();
                Intrinsics.A01(newInstance);
                try {
                    try {
                        platformImplementations = (PlatformImplementations) newInstance;
                    } catch (ClassCastException e) {
                        ClassLoader A0h = AnonymousClass002.A0h(newInstance);
                        ClassLoader classLoader = PlatformImplementations.class.getClassLoader();
                        if (Intrinsics.areEqual(A0h, classLoader)) {
                            throw e;
                        }
                        StringBuilder A0n = AnonymousClass000.A0n("Instance class was loaded from a different classloader: ");
                        A0n.append(A0h);
                        A0n.append(", base type classloader: ");
                        throw new ClassNotFoundException(AnonymousClass000.A0j(classLoader, A0n), e);
                    }
                } catch (ClassNotFoundException unused) {
                }
            } catch (ClassNotFoundException unused2) {
                Object newInstance2 = Class.forName("kotlin.internal.JRE8PlatformImplementations").newInstance();
                Intrinsics.A01(newInstance2);
                try {
                    platformImplementations = (PlatformImplementations) newInstance2;
                } catch (ClassCastException e2) {
                    ClassLoader A0h2 = AnonymousClass002.A0h(newInstance2);
                    ClassLoader classLoader2 = PlatformImplementations.class.getClassLoader();
                    if (Intrinsics.areEqual(A0h2, classLoader2)) {
                        throw e2;
                    }
                    StringBuilder A0n2 = AnonymousClass000.A0n("Instance class was loaded from a different classloader: ");
                    A0n2.append(A0h2);
                    A0n2.append(", base type classloader: ");
                    throw new ClassNotFoundException(AnonymousClass000.A0j(classLoader2, A0n2), e2);
                }
            }
            IMPLEMENTATIONS = platformImplementations;
        }
        if (javaVersion >= 65543 || javaVersion < 65536) {
            try {
                Object newInstance3 = Class.forName("kotlin.internal.jdk7.JDK7PlatformImplementations").newInstance();
                Intrinsics.A01(newInstance3);
                try {
                    try {
                        platformImplementations = (PlatformImplementations) newInstance3;
                    } catch (ClassNotFoundException unused3) {
                    }
                } catch (ClassCastException e3) {
                    ClassLoader A0h3 = AnonymousClass002.A0h(newInstance3);
                    ClassLoader classLoader3 = PlatformImplementations.class.getClassLoader();
                    if (Intrinsics.areEqual(A0h3, classLoader3)) {
                        throw e3;
                    }
                    StringBuilder A0n3 = AnonymousClass000.A0n("Instance class was loaded from a different classloader: ");
                    A0n3.append(A0h3);
                    A0n3.append(", base type classloader: ");
                    throw new ClassNotFoundException(AnonymousClass000.A0j(classLoader3, A0n3), e3);
                }
            } catch (ClassNotFoundException unused4) {
                Object newInstance4 = Class.forName("kotlin.internal.JRE7PlatformImplementations").newInstance();
                Intrinsics.A01(newInstance4);
                try {
                    platformImplementations = (PlatformImplementations) newInstance4;
                } catch (ClassCastException e4) {
                    ClassLoader A0h4 = AnonymousClass002.A0h(newInstance4);
                    ClassLoader classLoader4 = PlatformImplementations.class.getClassLoader();
                    if (Intrinsics.areEqual(A0h4, classLoader4)) {
                        throw e4;
                    }
                    StringBuilder A0n4 = AnonymousClass000.A0n("Instance class was loaded from a different classloader: ");
                    A0n4.append(A0h4);
                    A0n4.append(", base type classloader: ");
                    throw new ClassNotFoundException(AnonymousClass000.A0j(classLoader4, A0n4), e4);
                }
            }
            IMPLEMENTATIONS = platformImplementations;
        }
        platformImplementations = new PlatformImplementations();
        IMPLEMENTATIONS = platformImplementations;
    }

    public static final /* synthetic */ Object castToBaseType(Object obj) {
        try {
            Intrinsics.throwUndefinedForReified();
            throw null;
        } catch (ClassCastException unused) {
            obj.getClass().getClassLoader();
            Intrinsics.throwUndefinedForReified();
            throw null;
        }
    }
}
