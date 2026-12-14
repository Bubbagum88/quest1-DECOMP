package com.oculus.presence.sdk;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.RemoteException;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.ALog;
import com.oculus.presence.IApiStatusListener;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.stable.IPresenceServiceApi;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ServiceApiManager {
    public static final int RETRY_INTERVAL_MS = 2000;
    public IApiStatusListener mApiStatusListener;
    public ServiceConnection mConnection;
    public Context mContext;
    public IServiceApiListener mServiceApiListener;
    public final Object mLock = C1Gd.A0e();
    public boolean mIsBound = false;

    @Nullable
    public IPresenceServiceApi mApi = null;
    public boolean mApiReady = false;
    public final Handler mHandler = C1Gc.A0K();

    /* renamed from: com.oculus.presence.sdk.ServiceApiManager$2, reason: invalid class name */
    public class AnonymousClass2 implements ServiceConnection {
        public AnonymousClass2() {
        }

        private void disconnected() {
            ServiceApiManager.this.onApiNotReady();
            ServiceApiManager.this.mApi = null;
            IdAnonymizer.close();
        }

        /* renamed from: lambda$onServiceConnected$0$com-oculus-presence-sdk-ServiceApiManager$2, reason: not valid java name */
        public /* synthetic */ void m972xcd3477c1() {
            ServiceApiManager.this.unbind();
            ServiceApiManager.this.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
        }

        @Override // android.content.ServiceConnection
        public void onBindingDied(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                ALog.e(ServiceApiManager.class, "onBindingDied componentName=%s", componentName.toString());
                disconnected();
                ServiceApiManager.this.unbind();
                ServiceApiManager.this.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
            }
        }

        @Override // android.content.ServiceConnection
        public void onNullBinding(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                ALog.e(ServiceApiManager.class, "onNullBinding componentName=%s", componentName.toString());
                disconnected();
                ServiceApiManager.this.unbind();
                ServiceApiManager.this.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
            }
        }

        /* JADX WARN: Can't wrap try/catch for region: R(9:3|4|(3:6|(1:15)|10)|16|17|18|20|21|10) */
        /* JADX WARN: Code restructure failed: missing block: B:23:0x0047, code lost:
        
            r2 = move-exception;
         */
        /* JADX WARN: Code restructure failed: missing block: B:24:0x0048, code lost:
        
            com.oculus.presence.ALog.e(com.oculus.presence.sdk.ServiceApiManager.class, r2, "onServiceConnected caught remote exception", new java.lang.Object[0]);
            r7.this$0.onApiNotReady();
            r7.this$0.mHandler.postDelayed(new com.oculus.presence.sdk.ServiceApiManager$2$$ExternalSyntheticLambda0(r7), 2000);
         */
        /* JADX WARN: Code restructure failed: missing block: B:25:0x0035, code lost:
        
            r2 = move-exception;
         */
        /* JADX WARN: Code restructure failed: missing block: B:26:0x0036, code lost:
        
            com.oculus.presence.ALog.e(com.oculus.presence.sdk.ServiceApiManager.class, r2, "ID anonymization unavailable", new java.lang.Object[0]);
         */
        @Override // android.content.ServiceConnection
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void onServiceConnected(android.content.ComponentName r8, android.os.IBinder r9) {
            /*
                r7 = this;
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this
                java.lang.Object r4 = r0.mLock
                monitor-enter(r4)
                java.lang.Class<com.oculus.presence.sdk.ServiceApiManager> r5 = com.oculus.presence.sdk.ServiceApiManager.class
                r8.toString()     // Catch: java.lang.Throwable -> L65
                r6 = 0
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.stable.IPresenceServiceApi r0 = r0.mApi     // Catch: java.lang.Throwable -> L65
                if (r0 == 0) goto L29
                android.os.IBinder r0 = r0.asBinder()     // Catch: java.lang.Throwable -> L65
                if (r0 == 0) goto L1f
                boolean r0 = r0.isBinderAlive()     // Catch: java.lang.Throwable -> L65
                if (r0 == 0) goto L1f
            L1d:
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L65
                goto L64
            L1f:
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.sdk.ServiceApiManager.access$200(r0)     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.sdk.ServiceApiManager r1 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L65
                r0 = 0
                r1.mApi = r0     // Catch: java.lang.Throwable -> L65
            L29:
                com.oculus.presence.stable.IPresenceServiceApi r3 = com.oculus.presence.stable.IPresenceServiceApi.Stub.asInterface(r9)     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.IIdAnonymizer r0 = r3.getIdAnonymizer()     // Catch: android.os.RemoteException -> L35 java.lang.Throwable -> L65
                com.oculus.presence.IdAnonymizer.initialize(r0)     // Catch: android.os.RemoteException -> L35 java.lang.Throwable -> L65
                goto L3d
            L35:
                r2 = move-exception
                java.lang.String r1 = "ID anonymization unavailable"
                java.lang.Object[] r0 = new java.lang.Object[r6]     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.ALog.e(r5, r2, r1, r0)     // Catch: java.lang.Throwable -> L65
            L3d:
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: android.os.RemoteException -> L47 java.lang.Throwable -> L65
                r0.mApi = r3     // Catch: android.os.RemoteException -> L47 java.lang.Throwable -> L65
                com.oculus.presence.IApiStatusListener r0 = r0.mApiStatusListener     // Catch: android.os.RemoteException -> L47 java.lang.Throwable -> L65
                r3.setApiStatusListener(r0)     // Catch: android.os.RemoteException -> L47 java.lang.Throwable -> L65
                goto L1d
            L47:
                r2 = move-exception
                java.lang.String r1 = "onServiceConnected caught remote exception"
                java.lang.Object[] r0 = new java.lang.Object[r6]     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.ALog.e(r5, r2, r1, r0)     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.sdk.ServiceApiManager.access$200(r0)     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L65
                android.os.Handler r3 = r0.mHandler     // Catch: java.lang.Throwable -> L65
                com.oculus.presence.sdk.ServiceApiManager$2$$ExternalSyntheticLambda0 r2 = new com.oculus.presence.sdk.ServiceApiManager$2$$ExternalSyntheticLambda0     // Catch: java.lang.Throwable -> L65
                r2.<init>()     // Catch: java.lang.Throwable -> L65
                r0 = 2000(0x7d0, double:9.88E-321)
                r3.postDelayed(r2, r0)     // Catch: java.lang.Throwable -> L65
                goto L1d
            L64:
                return
            L65:
                r0 = move-exception
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L65
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.sdk.ServiceApiManager.AnonymousClass2.onServiceConnected(android.content.ComponentName, android.os.IBinder):void");
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                componentName.toString();
                disconnected();
            }
        }
    }

    private ServiceApiManager getManager() {
        return this;
    }

    public static /* synthetic */ ServiceApiManager access$000(ServiceApiManager serviceApiManager) {
        return serviceApiManager;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onApiNotReady() {
        synchronized (this.mLock) {
            if (this.mApiReady) {
                this.mServiceApiListener.onApiUnavailable();
                this.mApiReady = false;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onApiReady() {
        synchronized (this.mLock) {
            if (!this.mApiReady) {
                IPresenceServiceApi iPresenceServiceApi = this.mApi;
                if (iPresenceServiceApi == null) {
                    ALog.e(ServiceApiManager.class, "api is ready but mApi is null", new Object[0]);
                } else {
                    try {
                        IdAnonymizer.initialize(iPresenceServiceApi.getIdAnonymizer());
                    } catch (RemoteException e) {
                        ALog.e(ServiceApiManager.class, e, "ID anonymization unavailable", new Object[0]);
                    }
                    this.mServiceApiListener.onApiAvailable(this.mApi);
                    this.mApiReady = true;
                }
            }
        }
    }

    /* renamed from: bind, reason: merged with bridge method [inline-methods] */
    public void m971lambda$bind$0$comoculuspresencesdkServiceApiManager() {
        synchronized (this.mLock) {
            if (!this.mIsBound) {
                Intent intent = new Intent();
                intent.setClassName("com.oculus.presence", "com.oculus.presence.services.presence.PresenceService").setAction("com.oculus.presence.StablePresenceService");
                boolean bindService = this.mContext.bindService(intent, this.mConnection, 1);
                this.mIsBound = bindService;
                if (!bindService) {
                    ALog.e(ServiceApiManager.class, "Enabling backward compatible mode for service directory", new Object[0]);
                    Intent intent2 = new Intent();
                    intent2.setClassName("com.oculus.presence", "com.oculus.presence.service.PresenceService").setAction("com.oculus.presence.StablePresenceService");
                    boolean bindService2 = this.mContext.bindService(intent2, this.mConnection, 1);
                    this.mIsBound = bindService2;
                    if (!bindService2) {
                        ALog.e(ServiceApiManager.class, "Failed to bind to Presence Service", new Object[0]);
                        this.mContext.unbindService(this.mConnection);
                        this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.presence.sdk.ServiceApiManager$$ExternalSyntheticLambda0
                            @Override // java.lang.Runnable
                            public final void run() {
                                ServiceApiManager.this.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
                            }
                        }, 2000L);
                    }
                }
            }
        }
    }

    public void unbind() {
        synchronized (this.mLock) {
            if (this.mIsBound) {
                onApiNotReady();
                this.mContext.unbindService(this.mConnection);
                this.mIsBound = false;
            }
        }
    }

    public ServiceApiManager(Context context, IServiceApiListener iServiceApiListener) {
        ALog.init(context);
        this.mContext = context;
        this.mServiceApiListener = iServiceApiListener;
        this.mApiStatusListener = new IApiStatusListener.Stub() { // from class: com.oculus.presence.sdk.ServiceApiManager.1
            @Override // com.oculus.presence.IApiStatusListener
            public void onApiNotReady() {
                ServiceApiManager.this.onApiNotReady();
            }

            @Override // com.oculus.presence.IApiStatusListener
            public void onApiReady() {
                ServiceApiManager.this.onApiReady();
            }
        };
        this.mConnection = new AnonymousClass2();
    }
}
