package com.oculus.presence.sdk;

import X.AnonymousClass002;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.RemoteException;
import com.oculus.presence.ALog;
import com.oculus.presence.IApiStatusListener;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.sdk.NativeApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;

/* loaded from: classes2.dex */
public class ServiceApiManager {
    public static final int RETRY_INTERVAL_MS = 2000;
    public IApiStatusListener mApiStatusListener;
    public ServiceConnection mConnection;
    public Context mContext;
    public IServiceApiListener mServiceApiListener;
    public final Object mLock = AnonymousClass002.A0j();
    public boolean mIsBound = false;
    public IPresenceServiceApi mApi = null;
    public boolean mApiReady = false;
    public final Handler mHandler = AnonymousClass002.A0V();

    /* renamed from: com.oculus.presence.sdk.ServiceApiManager$2, reason: invalid class name */
    public class AnonymousClass2 implements ServiceConnection {
        public AnonymousClass2() {
        }

        private void A00() {
            ServiceApiManager.A00(ServiceApiManager.this);
            ServiceApiManager.this.mApi = null;
            synchronized (IdAnonymizer.mLock) {
                IdAnonymizer.mAnonymizer = null;
                IdAnonymizer.mCache.clear();
            }
        }

        @Override // android.content.ServiceConnection
        public final void onBindingDied(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                ALog.A02(ServiceApiManager.class, "onBindingDied componentName=%s", componentName.toString());
                A00();
                ServiceApiManager.this.A02();
                ServiceApiManager.this.A01();
            }
        }

        @Override // android.content.ServiceConnection
        public final void onNullBinding(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                ALog.A02(ServiceApiManager.class, "onNullBinding componentName=%s", componentName.toString());
                A00();
                ServiceApiManager.this.A02();
                ServiceApiManager.this.A01();
            }
        }

        /* JADX WARN: Can't wrap try/catch for region: R(9:3|4|(3:6|(1:15)|10)|16|17|18|20|21|10) */
        /* JADX WARN: Code restructure failed: missing block: B:23:0x0047, code lost:
        
            r2 = move-exception;
         */
        /* JADX WARN: Code restructure failed: missing block: B:24:0x0048, code lost:
        
            com.oculus.presence.ALog.A01(com.oculus.presence.sdk.ServiceApiManager.class, "onServiceConnected caught remote exception", r2, new java.lang.Object[0]);
            com.oculus.presence.sdk.ServiceApiManager.A00(r7.this$0);
            r7.this$0.mHandler.postDelayed(new com.oculus.presence.sdk.$$Lambda$ServiceApiManager$2$wFejZWuIaR_wTNrMR8Coqp0qQwM(r7), 2000);
         */
        /* JADX WARN: Code restructure failed: missing block: B:25:0x0035, code lost:
        
            r2 = move-exception;
         */
        /* JADX WARN: Code restructure failed: missing block: B:26:0x0036, code lost:
        
            com.oculus.presence.ALog.A01(com.oculus.presence.sdk.ServiceApiManager.class, "ID anonymization unavailable", r2, new java.lang.Object[0]);
         */
        @Override // android.content.ServiceConnection
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onServiceConnected(android.content.ComponentName r8, android.os.IBinder r9) {
            /*
                r7 = this;
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this
                java.lang.Object r4 = r0.mLock
                monitor-enter(r4)
                java.lang.Class<com.oculus.presence.sdk.ServiceApiManager> r5 = com.oculus.presence.sdk.ServiceApiManager.class
                r8.toString()     // Catch: java.lang.Throwable -> L64
                r6 = 0
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.stable.IPresenceServiceApi r0 = r0.mApi     // Catch: java.lang.Throwable -> L64
                if (r0 == 0) goto L29
                android.os.IBinder r0 = r0.asBinder()     // Catch: java.lang.Throwable -> L64
                if (r0 == 0) goto L1f
                boolean r0 = r0.isBinderAlive()     // Catch: java.lang.Throwable -> L64
                if (r0 == 0) goto L1f
            L1d:
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L64
                goto L63
            L1f:
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.sdk.ServiceApiManager.A00(r0)     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.sdk.ServiceApiManager r1 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L64
                r0 = 0
                r1.mApi = r0     // Catch: java.lang.Throwable -> L64
            L29:
                com.oculus.presence.stable.IPresenceServiceApi r3 = com.oculus.presence.stable.IPresenceServiceApi.Stub.asInterface(r9)     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.IIdAnonymizer r0 = r3.A2R()     // Catch: android.os.RemoteException -> L35 java.lang.Throwable -> L64
                com.oculus.presence.IdAnonymizer.A01(r0)     // Catch: android.os.RemoteException -> L35 java.lang.Throwable -> L64
                goto L3d
            L35:
                r2 = move-exception
                java.lang.String r1 = "ID anonymization unavailable"
                java.lang.Object[] r0 = new java.lang.Object[r6]     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.ALog.A01(r5, r1, r2, r0)     // Catch: java.lang.Throwable -> L64
            L3d:
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: android.os.RemoteException -> L47 java.lang.Throwable -> L64
                r0.mApi = r3     // Catch: android.os.RemoteException -> L47 java.lang.Throwable -> L64
                com.oculus.presence.IApiStatusListener r0 = r0.mApiStatusListener     // Catch: android.os.RemoteException -> L47 java.lang.Throwable -> L64
                r3.A5o(r0)     // Catch: android.os.RemoteException -> L47 java.lang.Throwable -> L64
                goto L1d
            L47:
                r2 = move-exception
                java.lang.String r1 = "onServiceConnected caught remote exception"
                java.lang.Object[] r0 = new java.lang.Object[r6]     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.ALog.A01(r5, r1, r2, r0)     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.sdk.ServiceApiManager.A00(r0)     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.sdk.ServiceApiManager r0 = com.oculus.presence.sdk.ServiceApiManager.this     // Catch: java.lang.Throwable -> L64
                android.os.Handler r3 = r0.mHandler     // Catch: java.lang.Throwable -> L64
                com.oculus.presence.sdk.-$$Lambda$ServiceApiManager$2$wFejZWuIaR_wTNrMR8Coqp0qQwM r2 = new com.oculus.presence.sdk.-$$Lambda$ServiceApiManager$2$wFejZWuIaR_wTNrMR8Coqp0qQwM     // Catch: java.lang.Throwable -> L64
                r2.<init>()     // Catch: java.lang.Throwable -> L64
                r0 = 2000(0x7d0, double:9.88E-321)
                r3.postDelayed(r2, r0)     // Catch: java.lang.Throwable -> L64
                goto L1d
            L63:
                return
            L64:
                r0 = move-exception
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L64
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.sdk.ServiceApiManager.AnonymousClass2.onServiceConnected(android.content.ComponentName, android.os.IBinder):void");
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                componentName.toString();
                A00();
            }
        }
    }

    public static void A00(ServiceApiManager serviceApiManager) {
        synchronized (serviceApiManager.mLock) {
            if (serviceApiManager.mApiReady) {
                NativeApiManager.AnonymousClass1 anonymousClass1 = (NativeApiManager.AnonymousClass1) serviceApiManager.mServiceApiListener;
                synchronized (NativeApiManager.this.mLock) {
                    long j = NativeApiManager.this.mNativeContext;
                    if (j != 0) {
                        NativeApiManager.nativeOnApiNotAvailable(j);
                    }
                }
                serviceApiManager.mApiReady = false;
            }
        }
    }

    public final void A01() {
        synchronized (this.mLock) {
            if (!this.mIsBound) {
                Intent intent = new Intent();
                intent.setClassName("com.oculus.presence", "com.oculus.presence.services.presence.PresenceService").setAction("com.oculus.presence.StablePresenceService");
                boolean bindService = this.mContext.bindService(intent, this.mConnection, 1);
                this.mIsBound = bindService;
                if (!bindService) {
                    ALog.A02(ServiceApiManager.class, "Enabling backward compatible mode for service directory", new Object[0]);
                    Intent intent2 = new Intent();
                    intent2.setClassName("com.oculus.presence", "com.oculus.presence.service.PresenceService").setAction("com.oculus.presence.StablePresenceService");
                    boolean bindService2 = this.mContext.bindService(intent2, this.mConnection, 1);
                    this.mIsBound = bindService2;
                    if (!bindService2) {
                        ALog.A02(ServiceApiManager.class, "Failed to bind to Presence Service", new Object[0]);
                        this.mContext.unbindService(this.mConnection);
                        this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.presence.sdk.-$$Lambda$ServiceApiManager$I6QKBvQEx1hZpZ_tcJq0QV30g6c
                            @Override // java.lang.Runnable
                            public final void run() {
                                ServiceApiManager.this.A01();
                            }
                        }, 2000L);
                    }
                }
            }
        }
    }

    public final void A02() {
        synchronized (this.mLock) {
            if (this.mIsBound) {
                A00(this);
                this.mContext.unbindService(this.mConnection);
                this.mIsBound = false;
            }
        }
    }

    public ServiceApiManager(Context context, IServiceApiListener iServiceApiListener) {
        ALog.A00(context);
        this.mContext = context;
        this.mServiceApiListener = iServiceApiListener;
        this.mApiStatusListener = new IApiStatusListener.Stub() { // from class: com.oculus.presence.sdk.ServiceApiManager.1
            @Override // com.oculus.presence.IApiStatusListener
            public final void A3r() {
                ServiceApiManager.A00(ServiceApiManager.this);
            }

            @Override // com.oculus.presence.IApiStatusListener
            public final void A3s() {
                ServiceApiManager serviceApiManager = ServiceApiManager.this;
                synchronized (serviceApiManager.mLock) {
                    if (!serviceApiManager.mApiReady) {
                        IPresenceServiceApi iPresenceServiceApi = serviceApiManager.mApi;
                        if (iPresenceServiceApi == null) {
                            ALog.A02(ServiceApiManager.class, "api is ready but mApi is null", new Object[0]);
                        } else {
                            try {
                                IdAnonymizer.A01(iPresenceServiceApi.A2R());
                            } catch (RemoteException e) {
                                ALog.A01(ServiceApiManager.class, "ID anonymization unavailable", e, new Object[0]);
                            }
                            IServiceApiListener iServiceApiListener2 = serviceApiManager.mServiceApiListener;
                            IPresenceServiceApi iPresenceServiceApi2 = serviceApiManager.mApi;
                            NativeApiManager.AnonymousClass1 anonymousClass1 = (NativeApiManager.AnonymousClass1) iServiceApiListener2;
                            synchronized (NativeApiManager.this.mLock) {
                                long j = NativeApiManager.this.mNativeContext;
                                if (j != 0) {
                                    NativeApiManager.nativeOnApiAvailable(j, iPresenceServiceApi2.asBinder());
                                }
                            }
                            serviceApiManager.mApiReady = true;
                        }
                    }
                }
            }
        };
        this.mConnection = new AnonymousClass2();
    }
}
