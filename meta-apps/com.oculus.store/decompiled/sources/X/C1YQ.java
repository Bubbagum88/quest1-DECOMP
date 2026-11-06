package X;

/* renamed from: X.1YQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1YQ {
    public static C1YT A00;

    public static boolean loadLibrary(String str, int i) {
        C1YT c1yt;
        synchronized (C1YQ.class) {
            c1yt = A00;
            if (c1yt == null) {
                throw new IllegalStateException("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return c1yt.ACG(str, i);
    }

    public static boolean loadLibrary(String str) {
        return loadLibrary(str, 0);
    }
}
