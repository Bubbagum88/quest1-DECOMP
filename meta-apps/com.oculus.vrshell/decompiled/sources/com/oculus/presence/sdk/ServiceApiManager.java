package com.oculus.presence.sdk;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.pm.PackageManager;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Looper;
import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.ALog;
import com.oculus.presence.IApiStatusListener;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.stable.IPresenceServiceApi;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ServiceApiManager {
    IApiStatusListener mApiStatusListener;
    private ServiceConnection mConnection;
    private Context mContext;
    IServiceApiListener mServiceApiListener;
    final Object mLock = new Object();
    private boolean mIsBound = false;
    IPresenceServiceApi mApi = null;
    boolean mApiReady = false;
    final Handler mHandler = new Handler(Looper.getMainLooper());

    public ServiceApiManager(Context context, IServiceApiListener iServiceApiListener) throws PackageManager.NameNotFoundException {
        ALog.init(context);
        this.mContext = context;
        this.mServiceApiListener = iServiceApiListener;
        this.mApiStatusListener = new IApiStatusListener.Stub() { // from class: com.oculus.presence.sdk.ServiceApiManager.1
            @Override // com.oculus.presence.IApiStatusListener
            public final void onApiReady() {
                ServiceApiManager serviceApiManager = ServiceApiManager.this;
                synchronized (serviceApiManager.mLock) {
                    ALog.i(ServiceApiManager.class, "onApiReady", new Object[0]);
                    if (serviceApiManager.mApiReady) {
                        ALog.i(ServiceApiManager.class, "api was already ready", new Object[0]);
                        return;
                    }
                    if (serviceApiManager.mApi == null) {
                        ALog.e(ServiceApiManager.class, "api is ready but mApi is null", new Object[0]);
                        return;
                    }
                    try {
                        IdAnonymizer.initialize(serviceApiManager.mApi.getIdAnonymizer());
                    } catch (RemoteException e) {
                        ALog.e(ServiceApiManager.class, e, "ID anonymization unavailable", new Object[0]);
                    }
                    serviceApiManager.mServiceApiListener.onApiAvailable(serviceApiManager.mApi);
                    serviceApiManager.mApiReady = true;
                }
            }

            @Override // com.oculus.presence.IApiStatusListener
            public final void onApiNotReady() {
                ServiceApiManager.this.onApiNotReady();
            }
        };
        this.mConnection = new AnonymousClass2();
    }

    /* renamed from: com.oculus.presence.sdk.ServiceApiManager$2, reason: invalid class name */
    final class AnonymousClass2 implements ServiceConnection {
        AnonymousClass2() {
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            synchronized (ServiceApiManager.this.mLock) {
                ALog.i(ServiceApiManager.class, "onServiceConnected componentName=%s", componentName.toString());
                IPresenceServiceApi proxy = null;
                if (ServiceApiManager.this.mApi != null) {
                    IBinder iBinderAsBinder = ServiceApiManager.this.mApi.asBinder();
                    if (iBinderAsBinder != null && iBinderAsBinder.isBinderAlive()) {
                        ALog.i(ServiceApiManager.class, "ignoring onServiceConnected as we already have a functioning IPresenceServiceApi object.", new Object[0]);
                        return;
                    } else {
                        ServiceApiManager.this.onApiNotReady();
                        ServiceApiManager.this.mApi = null;
                    }
                }
                if (iBinder != null) {
                    IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IPresenceServiceApi)) {
                        proxy = (IPresenceServiceApi) iInterfaceQueryLocalInterface;
                    } else {
                        proxy = new IPresenceServiceApi.Stub.Proxy(iBinder);
                    }
                }
                try {
                    IdAnonymizer.initialize(proxy.getIdAnonymizer());
                } catch (RemoteException e) {
                    ALog.e(ServiceApiManager.class, e, "ID anonymization unavailable", new Object[0]);
                }
                try {
                    ALog.i(ServiceApiManager.class, "setting apiStatusListener", new Object[0]);
                    ServiceApiManager.this.mApi = proxy;
                    proxy.setApiStatusListener(ServiceApiManager.this.mApiStatusListener);
                } catch (RemoteException e2) {
                    ALog.e(ServiceApiManager.class, e2, "onServiceConnected caught remote exception", new Object[0]);
                    ServiceApiManager.this.onApiNotReady();
                    ServiceApiManager.this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.presence.sdk.-$$Lambda$ServiceApiManager$2$wFejZWuIaR_wTNrMR8Coqp0qQwM
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$onServiceConnected$0$ServiceApiManager$2();
                        }
                    }, 2000L);
                }
            }
        }

        public /* synthetic */ void lambda$onServiceConnected$0$ServiceApiManager$2() {
            ServiceApiManager.this.unbind();
            ServiceApiManager.this.lambda$bind$0$ServiceApiManager();
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                ALog.i(ServiceApiManager.class, "onServiceDisconnected componentName=%s", componentName.toString());
                disconnected();
            }
        }

        @Override // android.content.ServiceConnection
        public final void onBindingDied(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                ALog.e(ServiceApiManager.class, "onBindingDied componentName=%s", componentName.toString());
                disconnected();
                ServiceApiManager.this.unbind();
                ServiceApiManager.this.lambda$bind$0$ServiceApiManager();
            }
        }

        @Override // android.content.ServiceConnection
        public final void onNullBinding(ComponentName componentName) {
            synchronized (ServiceApiManager.this.mLock) {
                ALog.e(ServiceApiManager.class, "onNullBinding componentName=%s", componentName.toString());
                disconnected();
                ServiceApiManager.this.unbind();
                ServiceApiManager.this.lambda$bind$0$ServiceApiManager();
            }
        }

        private void disconnected() {
            ServiceApiManager.this.onApiNotReady();
            ServiceApiManager.this.mApi = null;
            IdAnonymizer.close();
        }
    }

    /* renamed from: bind, reason: merged with bridge method [inline-methods] */
    public final void lambda$bind$0$ServiceApiManager() {
        synchronized (this.mLock) {
            if (this.mIsBound) {
                ALog.i(ServiceApiManager.class, "Ignoring duplicate bind.", new Object[0]);
                return;
            }
            Intent intent = new Intent();
            intent.setClassName("com.oculus.presence", "com.oculus.presence.services.presence.PresenceService").setAction("com.oculus.presence.StablePresenceService");
            ALog.i(ServiceApiManager.class, "Trying to bind to presence service API.", new Object[0]);
            this.mIsBound = this.mContext.bindService(intent, this.mConnection, 1);
            if (!this.mIsBound) {
                ALog.e(ServiceApiManager.class, "Enabling backward compatible mode for service directory", new Object[0]);
                Intent intent2 = new Intent();
                intent2.setClassName("com.oculus.presence", "com.oculus.presence.service.PresenceService").setAction("com.oculus.presence.StablePresenceService");
                this.mIsBound = this.mContext.bindService(intent2, this.mConnection, 1);
            }
            if (!this.mIsBound) {
                ALog.e(ServiceApiManager.class, "Failed to bind to Presence Service", new Object[0]);
                this.mContext.unbindService(this.mConnection);
                this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.presence.sdk.-$$Lambda$ServiceApiManager$I6QKBvQEx1hZpZ_tcJq0QV30g6c
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$bind$0$ServiceApiManager();
                    }
                }, 2000L);
            }
        }
    }

    void onApiNotReady() {
        synchronized (this.mLock) {
            ALog.i(ServiceApiManager.class, "onApiNotReady", new Object[0]);
            if (!this.mApiReady) {
                ALog.i(ServiceApiManager.class, "api was already not ready", new Object[0]);
            } else {
                this.mServiceApiListener.onApiUnavailable();
                this.mApiReady = false;
            }
        }
    }

    public final void unbind() {
        synchronized (this.mLock) {
            if (!this.mIsBound) {
                ALog.i(ServiceApiManager.class, "Not currently bound.", new Object[0]);
                return;
            }
            onApiNotReady();
            this.mContext.unbindService(this.mConnection);
            this.mIsBound = false;
        }
    }
}
