package com.facebook.soloader.a;

/* loaded from: classes.dex */
public class a {

    /* renamed from: a, reason: collision with root package name */
    private static b f53a;

    private a() {
    }

    public static void a(b bVar) {
        if (a()) {
            return;
        }
        synchronized (a.class) {
            if (f53a != null) {
                throw new IllegalStateException("Cannot re-initialize NativeLoader.");
            }
            f53a = bVar;
        }
    }

    private static boolean a() {
        boolean z;
        synchronized (a.class) {
            z = f53a != null;
        }
        return z;
    }

    public static boolean a(String str) {
        return a(str, 0);
    }

    private static boolean a(String str, int i) {
        synchronized (a.class) {
            if (f53a == null) {
                throw new IllegalStateException("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return f53a.a(str, 0);
    }
}
