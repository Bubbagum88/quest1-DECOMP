package com.facebook.soloader.a;

/* compiled from: NativeLoader.java */
/* loaded from: classes.dex */
public class a {
    private static b a;

    private a() {
    }

    public static boolean a(String str) {
        synchronized (a.class) {
            if (a == null) {
                throw new IllegalStateException("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return a.a(str);
    }

    private static boolean a() {
        boolean z;
        synchronized (a.class) {
            z = a != null;
        }
        return z;
    }

    public static void a(b bVar) {
        if (a()) {
            return;
        }
        synchronized (a.class) {
            if (a != null) {
                throw new IllegalStateException("Cannot re-initialize NativeLoader.");
            }
            a = bVar;
        }
    }
}
