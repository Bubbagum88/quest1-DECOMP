package X;

import java.lang.reflect.Method;

/* renamed from: X.0E0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0E0 {
    public static Method A02;
    public final C0E5 A00;
    public final C0E5 A01;

    static {
        try {
            A02 = Class.forName("org.slf4j.LoggerFactory").getDeclaredMethod("getLogger", String.class);
        } catch (ClassNotFoundException | NoSuchMethodException unused) {
        }
    }

    public C0E0(C0E5 c0e5, C0E5 c0e52) {
        this.A00 = c0e5;
        this.A01 = c0e52;
    }
}
