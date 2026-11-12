package X;

/* renamed from: X.1zK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41711zK {
    public static final Class<?> A00;
    public static final boolean A01;

    static {
        Class<?> cls;
        try {
            cls = Class.forName("libcore.io.Memory");
        } catch (Throwable unused) {
            cls = null;
        }
        A00 = cls;
        boolean z = Class.forName("org.robolectric.Robolectric") != null;
        A01 = z;
    }
}
