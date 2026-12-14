package com.oculus.presence.sdk;

import android.content.Context;
import android.os.IBinder;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.presence.ALog;
import com.oculus.presence.stable.IPresenceServiceApi;
import kotlin.C1Gd;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NativeApiManager implements AutoCloseable {
    public final Object mLock;
    public long mNativeContext;

    @Nullable
    public ServiceApiManager mServiceApiManager;

    public static native void nativeOnApiAvailable(long j, @Nullable IBinder iBinder);

    public static native void nativeOnApiNotAvailable(long j);

    @Override // java.lang.AutoCloseable
    public void close() throws Exception {
        synchronized (this.mLock) {
            this.mNativeContext = 0L;
            this.mServiceApiManager.unbind();
        }
    }

    @DoNotStrip
    public NativeApiManager(Context context, long j) {
        this.mNativeContext = 0L;
        Object A0e = C1Gd.A0e();
        this.mLock = A0e;
        synchronized (A0e) {
            ALog.init(context);
            this.mNativeContext = j;
            ServiceApiManager serviceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.presence.sdk.NativeApiManager.1
                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                    synchronized (NativeApiManager.this.mLock) {
                        long j2 = NativeApiManager.this.mNativeContext;
                        if (j2 != 0) {
                            NativeApiManager.nativeOnApiAvailable(j2, iPresenceServiceApi.asBinder());
                        }
                    }
                }

                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiUnavailable() {
                    synchronized (NativeApiManager.this.mLock) {
                        long j2 = NativeApiManager.this.mNativeContext;
                        if (j2 != 0) {
                            NativeApiManager.nativeOnApiNotAvailable(j2);
                        }
                    }
                }
            });
            this.mServiceApiManager = serviceApiManager;
            serviceApiManager.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
        }
    }
}
