package X;

import java.lang.reflect.Method;

/* renamed from: X.1Kk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03141Kk {
    public static Method A02;
    public final C1Ku A00;
    public final C1Ku A01;

    static {
        try {
            A02 = Class.forName("org.slf4j.LoggerFactory").getDeclaredMethod("getLogger", String.class);
        } catch (ClassNotFoundException | NoSuchMethodException unused) {
        }
    }

    public C03141Kk(C1Ku c1Ku, C1Ku c1Ku2) {
        this.A00 = c1Ku;
        this.A01 = c1Ku2;
    }
}
