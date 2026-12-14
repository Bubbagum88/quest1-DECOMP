package com.oculus.presence.sdk;

import android.content.Context;
import android.os.IBinder;

/* loaded from: classes.dex */
public class NativeApiManager implements AutoCloseable {

    /* renamed from: a, reason: collision with root package name */
    private c f171a;
    private long b;
    private final Object c = new Object();

    public NativeApiManager(Context context, long j) {
        this.b = 0L;
        synchronized (this.c) {
            com.oculus.presence.a.a(context);
            this.b = j;
            this.f171a = new c(context, new b(this));
            this.f171a.d();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnApiAvailable(long j, IBinder iBinder);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnApiNotAvailable(long j);

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.c) {
            this.b = 0L;
            this.f171a.b();
        }
    }
}
