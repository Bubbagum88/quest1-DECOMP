package com.oculus.presence.sdk;

import android.content.Context;
import android.os.IBinder;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.presence.ALog;
import com.oculus.presence.stable.IPresenceServiceApi;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NativeApiManager implements AutoCloseable {
    private final Object mLock = new Object();
    private long mNativeContext;

    @Nullable
    private ServiceApiManager mServiceApiManager;

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnApiAvailable(long j, @Nullable IBinder iBinder);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnApiNotAvailable(long j);

    @DoNotStrip
    public NativeApiManager(Context context, long j) {
        this.mNativeContext = 0L;
        synchronized (this.mLock) {
            ALog.init(context);
            this.mNativeContext = j;
            this.mServiceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.presence.sdk.NativeApiManager.1
                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                    synchronized (NativeApiManager.this.mLock) {
                        if (NativeApiManager.this.mNativeContext == 0) {
                            return;
                        }
                        ALog.d(NativeApiManager.class, "Calling onApiAvailable(binder)", new Object[0]);
                        NativeApiManager.nativeOnApiAvailable(NativeApiManager.this.mNativeContext, iPresenceServiceApi.asBinder());
                    }
                }

                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiUnavailable() {
                    synchronized (NativeApiManager.this.mLock) {
                        if (NativeApiManager.this.mNativeContext == 0) {
                            return;
                        }
                        ALog.d(NativeApiManager.class, "Calling onApiNotAvailable()", new Object[0]);
                        NativeApiManager.nativeOnApiNotAvailable(NativeApiManager.this.mNativeContext);
                    }
                }
            });
            this.mServiceApiManager.lambda$bind$0$ServiceApiManager();
        }
    }

    @Override // java.lang.AutoCloseable
    public void close() throws Exception {
        synchronized (this.mLock) {
            this.mNativeContext = 0L;
            this.mServiceApiManager.unbind();
        }
    }
}
