package com.oculus.presence.sdk;

import X.AnonymousClass002;
import android.content.Context;
import android.os.IBinder;
import com.oculus.presence.ALog;

/* loaded from: classes2.dex */
public class NativeApiManager implements AutoCloseable {
    public final Object mLock;
    public long mNativeContext;
    public ServiceApiManager mServiceApiManager;

    /* renamed from: com.oculus.presence.sdk.NativeApiManager$1, reason: invalid class name */
    public class AnonymousClass1 implements IServiceApiListener {
        public AnonymousClass1() {
        }
    }

    public static native void nativeOnApiAvailable(long j, IBinder iBinder);

    public static native void nativeOnApiNotAvailable(long j);

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.mLock) {
            this.mNativeContext = 0L;
            this.mServiceApiManager.A02();
        }
    }

    public NativeApiManager(Context context, long j) {
        this.mNativeContext = 0L;
        Object A0j = AnonymousClass002.A0j();
        this.mLock = A0j;
        synchronized (A0j) {
            ALog.A00(context);
            this.mNativeContext = j;
            ServiceApiManager serviceApiManager = new ServiceApiManager(context, new AnonymousClass1());
            this.mServiceApiManager = serviceApiManager;
            serviceApiManager.A01();
        }
    }
}
