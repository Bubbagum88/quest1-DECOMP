package com.oculus.deviceconfigclient;

import android.content.Context;

/* loaded from: classes.dex */
public final class l {

    /* renamed from: a, reason: collision with root package name */
    private static e f112a;

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unexpected branching in enum static init block */
    public static final class a {

        /* renamed from: a, reason: collision with root package name */
        public static final int f113a = 1;
        public static final int b = 2;
        public static final int c = 3;
        public static final int d = 4;
    }

    static {
        int i = a.f113a;
    }

    static /* synthetic */ int a(int i) {
        return i;
    }

    public static synchronized e a(Context context) {
        e eVar;
        synchronized (l.class) {
            if (f112a == null) {
                f112a = new e(context);
                int i = a.b;
                f112a.a(new m());
            }
            eVar = f112a;
        }
        return eVar;
    }
}
