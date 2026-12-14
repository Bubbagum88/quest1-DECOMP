package com.oculus.appsafety;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import com.oculus.appsafety.platformintegrity.PlatformAttestation;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.function.Supplier;
import oculus.internal.appsafety.IPlatformIntegrityAttestation;

/* loaded from: classes.dex */
public final class PlatformAttestationService extends Service {
    private static final String TAG = "PlatformAttestationService";
    private PlatformAttestationBinder mBinder;
    private Handler mHandler;
    private HandlerThread mThread;

    @Override // android.app.Service
    public void onCreate() {
        if (PlatformAttestation.isAttestationSupported()) {
            this.mThread = new HandlerThread("PlatformAttestationService thread", 10);
            this.mThread.start();
            super.onCreate();
            this.mHandler = new Handler(this.mThread.getLooper());
            this.mBinder = new PlatformAttestationBinder(this);
        }
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        HandlerThread handlerThread = this.mThread;
        if (handlerThread != null) {
            handlerThread.quit();
        }
    }

    private class PlatformAttestationBinder extends IPlatformIntegrityAttestation.Stub {
        private Context mContext;

        public PlatformAttestationBinder(Context context) {
            this.mContext = context;
        }

        public String getAttestationToken(final byte[] bArr, final String str) {
            try {
                return (String) CompletableFuture.supplyAsync(new Supplier<String>() { // from class: com.oculus.appsafety.PlatformAttestationService.PlatformAttestationBinder.1
                    @Override // java.util.function.Supplier
                    public String get() {
                        return new PlatformAttestation().getAttestationToken(bArr, PlatformAttestationBinder.this.mContext, str);
                    }
                }).get();
            } catch (InterruptedException | ExecutionException unused) {
                return null;
            }
        }
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mBinder;
    }
}
