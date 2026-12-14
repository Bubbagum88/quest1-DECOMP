package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0002\b\u0004\u001a \u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00052\u0006\u0010\u0007\u001a\u00020\u0005H\u0001\u001a\"\u0010\b\u001a\u0002H\t\"\n\b\u0000\u0010\t\u0018\u0001*\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0083\b¢\u0006\u0002\u0010\f\u001a\b\u0010\r\u001a\u00020\u0005H\u0002\"\u0010\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"IMPLEMENTATIONS", "Lkotlin/internal/PlatformImplementations;", "apiVersionIsAtLeast", "", "major", "", "minor", "patch", "castToBaseType", "T", "", "instance", "(Ljava/lang/Object;)Ljava/lang/Object;", "getJavaVersion", "kotlin-stdlib"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.1wH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1wH {

    @JvmField
    @NotNull
    public static final C1wJ A00;

    static {
        C1wJ c1wJ;
        Object A0G;
        Object A0G2;
        String property = System.getProperty("java.specification.version");
        int i = 65542;
        if (property != null) {
            int A02 = C2RG.A02(property, '.', 0, 6);
            try {
                if (A02 < 0) {
                    i = Integer.parseInt(property) * 65536;
                } else {
                    int i2 = A02 + 1;
                    int A022 = C2RG.A02(property, '.', i2, 4);
                    if (A022 < 0) {
                        A022 = property.length();
                    }
                    String substring = property.substring(0, A02);
                    C2PO.A0E(substring);
                    String substring2 = property.substring(i2, A022);
                    C2PO.A0E(substring2);
                    i = (Integer.parseInt(substring) * 65536) + Integer.parseInt(substring2);
                }
            } catch (NumberFormatException unused) {
            }
        }
        if (i >= 65544 || i < 65536) {
            try {
                try {
                    A0G = C1Gf.A0G("kotlin.internal.jdk8.JDK8PlatformImplementations");
                    C2PO.A0E(A0G);
                } catch (ClassNotFoundException unused2) {
                    Object A0G3 = C1Gf.A0G("kotlin.internal.JRE8PlatformImplementations");
                    C2PO.A0E(A0G3);
                    try {
                        c1wJ = (C1wJ) A0G3;
                    } catch (ClassCastException e) {
                        ClassLoader classLoader = A0G3.getClass().getClassLoader();
                        ClassLoader classLoader2 = C1wJ.class.getClassLoader();
                        if (C2PO.A0Y(classLoader, classLoader2)) {
                            throw e;
                        }
                        StringBuilder A0i = AnonymousClass001.A0i("Instance class was loaded from a different classloader: ");
                        A0i.append(classLoader);
                        throw new ClassNotFoundException(AnonymousClass001.A0V(classLoader2, ", base type classloader: ", A0i), e);
                    }
                }
            } catch (ClassNotFoundException unused3) {
            }
            try {
                c1wJ = (C1wJ) A0G;
                A00 = c1wJ;
            } catch (ClassCastException e2) {
                ClassLoader classLoader3 = A0G.getClass().getClassLoader();
                ClassLoader classLoader4 = C1wJ.class.getClassLoader();
                if (C2PO.A0Y(classLoader3, classLoader4)) {
                    throw e2;
                }
                StringBuilder A0i2 = AnonymousClass001.A0i("Instance class was loaded from a different classloader: ");
                A0i2.append(classLoader3);
                throw new ClassNotFoundException(AnonymousClass001.A0V(classLoader4, ", base type classloader: ", A0i2), e2);
            }
        }
        if (i >= 65543 || i < 65536) {
            try {
                try {
                    A0G2 = C1Gf.A0G("kotlin.internal.jdk7.JDK7PlatformImplementations");
                    C2PO.A0E(A0G2);
                } catch (ClassNotFoundException unused4) {
                }
            } catch (ClassNotFoundException unused5) {
                Object A0G4 = C1Gf.A0G("kotlin.internal.JRE7PlatformImplementations");
                C2PO.A0E(A0G4);
                try {
                    c1wJ = (C1wJ) A0G4;
                } catch (ClassCastException e3) {
                    ClassLoader classLoader5 = A0G4.getClass().getClassLoader();
                    ClassLoader classLoader6 = C1wJ.class.getClassLoader();
                    if (C2PO.A0Y(classLoader5, classLoader6)) {
                        throw e3;
                    }
                    StringBuilder A0i3 = AnonymousClass001.A0i("Instance class was loaded from a different classloader: ");
                    A0i3.append(classLoader5);
                    throw new ClassNotFoundException(AnonymousClass001.A0V(classLoader6, ", base type classloader: ", A0i3), e3);
                }
            }
            try {
                c1wJ = (C1wJ) A0G2;
                A00 = c1wJ;
            } catch (ClassCastException e4) {
                ClassLoader classLoader7 = A0G2.getClass().getClassLoader();
                ClassLoader classLoader8 = C1wJ.class.getClassLoader();
                if (C2PO.A0Y(classLoader7, classLoader8)) {
                    throw e4;
                }
                StringBuilder A0i4 = AnonymousClass001.A0i("Instance class was loaded from a different classloader: ");
                A0i4.append(classLoader7);
                throw new ClassNotFoundException(AnonymousClass001.A0V(classLoader8, ", base type classloader: ", A0i4), e4);
            }
        }
        c1wJ = new C1wJ();
        A00 = c1wJ;
    }
}
