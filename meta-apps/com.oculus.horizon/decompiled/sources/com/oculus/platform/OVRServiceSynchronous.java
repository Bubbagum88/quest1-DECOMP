package com.oculus.platform;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Messenger;
import android.util.Log;
import com.oculus.platform.util.OVRError;
import java.util.List;
import java.util.concurrent.ExecutorService;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class OVRServiceSynchronous<T extends IInterface> {
    public static final long SERVICE_CONNECTION_TIMEOUT_MILLIS = 30000;
    public static final String TAG = "OVRServiceSynchronous";
    public AidlService<T> mAidlService;
    public String mComponent;
    public ConnectionStatusListener mConnectionStatusListener;
    public final Context mContext;
    public Messenger mMessenger;
    public String mPackage;
    public ServiceConnection mServiceConnection;
    public T mServiceInterface;
    public ExecutorService mThreadPool;
    public ConnectionStatus mConnectionStatus = ConnectionStatus.NOT_CONNECTED;
    public final Object mLock = AnonymousClass001.A00();

    public interface AidlService<T> {
        T serviceFromBinder(IBinder iBinder);
    }

    public enum ConnectionStatus {
        CONNECTED,
        CONNECTING,
        NOT_CONNECTED
    }

    public interface ConnectionStatusListener {
        void onConnectionStatusChanged(ConnectionStatus connectionStatus);
    }

    public class ServiceBindResult {
        public OVRError mBindError;
        public Messenger mMessenger;
        public T mServiceInterface;

        public ServiceBindResult() {
        }

        public OVRServiceSynchronous<T>.ServiceBindResult success(T t, Messenger messenger) {
            this.mServiceInterface = t;
            this.mMessenger = messenger;
            return this;
        }

        public OVRServiceSynchronous<T>.ServiceBindResult error(OVRError oVRError) {
            this.mBindError = oVRError;
            return this;
        }
    }

    public enum ServiceState {
        NOT_FOUND,
        SIGNATURE_INVALID,
        SIGNATURE_VERIFIED
    }

    public OVRServiceSynchronous<T>.ServiceBindResult waitForConnect() {
        return waitForConnectHelper(true);
    }

    public OVRServiceSynchronous<T>.ServiceBindResult waitForConnectPossiblyMainthread_DO_NOT_USE_OR_YOU_WILL_BE_FIRED() {
        return waitForConnectHelper(false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public OVRError connect() {
        synchronized (this.mLock) {
            ConnectionStatus connectionStatus = getConnectionStatus();
            OVRError oVRError = null;
            if (connectionStatus != ConnectionStatus.CONNECTING && connectionStatus != ConnectionStatus.CONNECTED) {
                if (getServiceAvailability(this.mContext.getPackageManager()) == ServiceState.SIGNATURE_VERIFIED) {
                    setConnectionStatus(ConnectionStatus.CONNECTING);
                    this.mServiceConnection = new ServiceConnection() { // from class: com.oculus.platform.OVRServiceSynchronous.2
                        @Override // android.content.ServiceConnection
                        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                            OVRServiceSynchronous oVRServiceSynchronous = OVRServiceSynchronous.this;
                            oVRServiceSynchronous.mServiceInterface = oVRServiceSynchronous.mAidlService.serviceFromBinder(iBinder);
                            OVRServiceSynchronous.this.mMessenger = new Messenger(iBinder);
                            OVRServiceSynchronous.this.setConnectionStatus(ConnectionStatus.CONNECTED);
                        }

                        @Override // android.content.ServiceConnection
                        public void onServiceDisconnected(ComponentName componentName) {
                            synchronized (OVRServiceSynchronous.this.mLock) {
                                Log.e(OVRServiceSynchronous.TAG, "Service disconnected.");
                                OVRServiceSynchronous oVRServiceSynchronous = OVRServiceSynchronous.this;
                                oVRServiceSynchronous.mServiceInterface = null;
                                oVRServiceSynchronous.setConnectionStatus(ConnectionStatus.NOT_CONNECTED);
                            }
                        }
                    };
                    if (this.mContext.bindService(getServiceIntent(), this.mServiceConnection, 1)) {
                        return null;
                    }
                    this.mServiceConnection = null;
                    setConnectionStatus(ConnectionStatus.NOT_CONNECTED);
                    return OVRError.STORE_INSTALLATION_ERROR;
                }
                oVRError = OVRError.STORE_INSTALLATION_ERROR;
            }
            return oVRError;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setConnectionStatus(ConnectionStatus connectionStatus) {
        boolean zA1V = C08540qd.A1V(this.mConnectionStatus, connectionStatus);
        synchronized (this.mLock) {
            this.mConnectionStatus = connectionStatus;
            if (connectionStatus == ConnectionStatus.CONNECTED || connectionStatus == ConnectionStatus.NOT_CONNECTED) {
                this.mLock.notifyAll();
            }
        }
        ConnectionStatusListener connectionStatusListener = this.mConnectionStatusListener;
        if (connectionStatusListener == null || !zA1V) {
            return;
        }
        connectionStatusListener.onConnectionStatusChanged(this.mConnectionStatus);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0050 A[Catch: all -> 0x0069, TryCatch #1 {, blocks: (B:13:0x0030, B:15:0x0038, B:18:0x0048, B:20:0x0050, B:21:0x0059, B:23:0x005b, B:17:0x0041), top: B:30:0x0030, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x005b A[Catch: all -> 0x0069, TryCatch #1 {, blocks: (B:13:0x0030, B:15:0x0038, B:18:0x0048, B:20:0x0050, B:21:0x0059, B:23:0x005b, B:17:0x0041), top: B:30:0x0030, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.oculus.platform.OVRServiceSynchronous<T>.ServiceBindResult waitForConnectHelper(boolean r5) {
        /*
            r4 = this;
            if (r5 == 0) goto L1f
            android.os.Looper r1 = android.os.Looper.myLooper()
            android.os.Looper r0 = android.os.Looper.getMainLooper()
            if (r1 != r0) goto L1f
            java.lang.String r2 = com.oculus.platform.OVRServiceSynchronous.TAG
            java.lang.Exception r1 = new java.lang.Exception
            r1.<init>()
            java.lang.String r0 = "This call will fail if the service unbinds."
            android.util.Log.e(r2, r0, r1)
            java.lang.String r0 = "You cannot bind to services on the main thread"
            java.lang.RuntimeException r0 = kotlin.AnonymousClass001.A01(r0)
            throw r0
        L1f:
            com.oculus.platform.util.OVRError r0 = r4.connect()
            if (r0 == 0) goto L2d
            com.oculus.platform.OVRServiceSynchronous$ServiceBindResult r2 = new com.oculus.platform.OVRServiceSynchronous$ServiceBindResult
            r2.<init>()
            r2.mBindError = r0
            return r2
        L2d:
            java.lang.Object r3 = r4.mLock
            monitor-enter(r3)
            com.oculus.platform.OVRServiceSynchronous$ConnectionStatus r1 = r4.getConnectionStatus()     // Catch: java.lang.Throwable -> L69
            com.oculus.platform.OVRServiceSynchronous$ConnectionStatus r0 = com.oculus.platform.OVRServiceSynchronous.ConnectionStatus.CONNECTING     // Catch: java.lang.Throwable -> L69
            if (r1 != r0) goto L48
            java.lang.Object r2 = r4.mLock     // Catch: java.lang.InterruptedException -> L40 java.lang.Throwable -> L69
            r0 = 30000(0x7530, double:1.4822E-319)
            r2.wait(r0)     // Catch: java.lang.InterruptedException -> L40 java.lang.Throwable -> L69
            goto L48
        L40:
            r2 = move-exception
            java.lang.String r1 = com.oculus.platform.OVRServiceSynchronous.TAG     // Catch: java.lang.Throwable -> L69
            java.lang.String r0 = "There was an error connecting to the service."
            android.util.Log.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L69
        L48:
            com.oculus.platform.OVRServiceSynchronous$ConnectionStatus r1 = r4.getConnectionStatus()     // Catch: java.lang.Throwable -> L69
            com.oculus.platform.OVRServiceSynchronous$ConnectionStatus r0 = com.oculus.platform.OVRServiceSynchronous.ConnectionStatus.CONNECTED     // Catch: java.lang.Throwable -> L69
            if (r1 == r0) goto L5b
            com.oculus.platform.OVRServiceSynchronous$ServiceBindResult r2 = new com.oculus.platform.OVRServiceSynchronous$ServiceBindResult     // Catch: java.lang.Throwable -> L69
            r2.<init>()     // Catch: java.lang.Throwable -> L69
            com.oculus.platform.util.OVRError r0 = com.oculus.platform.util.OVRError.STORE_INSTALLATION_ERROR     // Catch: java.lang.Throwable -> L69
            r2.mBindError = r0     // Catch: java.lang.Throwable -> L69
        L59:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L69
            goto L68
        L5b:
            com.oculus.platform.OVRServiceSynchronous$ServiceBindResult r2 = new com.oculus.platform.OVRServiceSynchronous$ServiceBindResult     // Catch: java.lang.Throwable -> L69
            r2.<init>()     // Catch: java.lang.Throwable -> L69
            T extends android.os.IInterface r1 = r4.mServiceInterface     // Catch: java.lang.Throwable -> L69
            android.os.Messenger r0 = r4.mMessenger     // Catch: java.lang.Throwable -> L69
            r2.success(r1, r0)     // Catch: java.lang.Throwable -> L69
            goto L59
        L68:
            return r2
        L69:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L69
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.platform.OVRServiceSynchronous.waitForConnectHelper(boolean):com.oculus.platform.OVRServiceSynchronous$ServiceBindResult");
    }

    public void connectInBackground() {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceSynchronous.1
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.this.connect();
            }
        });
    }

    public void disconnect() {
        ServiceConnection serviceConnection = this.mServiceConnection;
        if (serviceConnection != null) {
            this.mContext.unbindService(serviceConnection);
        }
        this.mServiceConnection = null;
    }

    public ConnectionStatus getConnectionStatus() {
        ConnectionStatus connectionStatus;
        synchronized (this.mLock) {
            connectionStatus = this.mConnectionStatus;
        }
        return connectionStatus;
    }

    public OVRServiceSynchronous(Context context, String str, String str2, ExecutorService executorService, AidlService<T> aidlService) {
        this.mContext = context;
        this.mThreadPool = executorService;
        this.mPackage = str;
        this.mComponent = str2;
        this.mAidlService = aidlService;
    }

    private Intent getServiceIntent() {
        Intent intentA0B = C08540qd.A0B();
        C08520qb.A0x(intentA0B, this.mPackage, this.mComponent);
        return intentA0B;
    }

    public ServiceState getServiceAvailability(PackageManager packageManager) {
        List<ResolveInfo> listQueryIntentServices = packageManager.queryIntentServices(getServiceIntent(), 0);
        listQueryIntentServices.size();
        if (listQueryIntentServices.size() != 1) {
            return ServiceState.NOT_FOUND;
        }
        try {
            return OVRPackageUtils.validateServiceSignature(packageManager, this.mPackage) ? ServiceState.SIGNATURE_VERIFIED : ServiceState.SIGNATURE_INVALID;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, C003303x.A02("Impossible error, package not found: ", this.mPackage), e);
            return ServiceState.NOT_FOUND;
        }
    }

    public void setConnectionStatusListener(ConnectionStatusListener connectionStatusListener) {
        this.mConnectionStatusListener = connectionStatusListener;
    }
}
