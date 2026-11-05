package com.oculus.platform;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Looper;
import android.os.Messenger;
import android.util.Log;
import java.util.List;
import java.util.concurrent.ExecutorService;

/* loaded from: classes2.dex */
public class OVRServiceSynchronous<T extends IInterface> {
    private static final long SERVICE_CONNECTION_TIMEOUT_MILLIS = 30000;
    private static final String TAG = "OVRServiceSynchronous";
    AidlService<T> mAidlService;
    private String mComponent;
    private final Context mContext;
    private Messenger mMessenger;
    private String mPackage;
    private ServiceConnection mServiceConnection;
    private T mServiceInterface;
    ExecutorService mThreadPool;
    private ConnectionStatus mConnectionStatus = ConnectionStatus.NOT_CONNECTED;
    private final Object mLock = new Object();

    interface AidlService<T> {
        T serviceFromBinder(IBinder iBinder);
    }

    private enum ConnectionStatus {
        CONNECTED,
        CONNECTING,
        NOT_CONNECTED
    }

    public enum ServiceState {
        NOT_FOUND,
        SIGNATURE_INVALID,
        SIGNATURE_VERIFIED
    }

    public OVRServiceSynchronous(Context context, String str, String str2, ExecutorService executorService, AidlService<T> aidlService) {
        this.mContext = context;
        this.mThreadPool = executorService;
        this.mPackage = str;
        this.mComponent = str2;
        this.mAidlService = aidlService;
    }

    private ConnectionStatus getConnectionStatus() {
        ConnectionStatus connectionStatus;
        synchronized (this.mLock) {
            connectionStatus = this.mConnectionStatus;
        }
        return connectionStatus;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setConnectionStatus(ConnectionStatus connectionStatus) {
        synchronized (this.mLock) {
            this.mConnectionStatus = connectionStatus;
            if (connectionStatus == ConnectionStatus.CONNECTED || connectionStatus == ConnectionStatus.NOT_CONNECTED) {
                this.mLock.notifyAll();
            }
        }
    }

    public void connectInBackground() {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceSynchronous.1
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.this.connect();
            }
        });
    }

    private Intent getServiceIntent() {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(this.mPackage, this.mComponent));
        return intent;
    }

    public ServiceState getServiceAvailability(PackageManager packageManager) {
        List<ResolveInfo> listQueryIntentServices = packageManager.queryIntentServices(getServiceIntent(), 0);
        Log.d(TAG, "isServiceAvailable matched: " + listQueryIntentServices.size());
        if (listQueryIntentServices.size() == 1) {
            try {
                if (OVRPackageUtils.validateServiceSignature(packageManager, this.mPackage)) {
                    return ServiceState.SIGNATURE_VERIFIED;
                }
                return ServiceState.SIGNATURE_INVALID;
            } catch (PackageManager.NameNotFoundException e) {
                Log.e(TAG, "Impossible error, package not found: " + this.mPackage, e);
                return ServiceState.NOT_FOUND;
            }
        }
        return ServiceState.NOT_FOUND;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean connect() {
        synchronized (this.mLock) {
            ConnectionStatus connectionStatus = getConnectionStatus();
            if (connectionStatus != ConnectionStatus.CONNECTING && connectionStatus != ConnectionStatus.CONNECTED) {
                if (getServiceAvailability(this.mContext.getPackageManager()) != ServiceState.SIGNATURE_VERIFIED) {
                    Log.e(TAG, "serviceState not verified");
                    return false;
                }
                setConnectionStatus(ConnectionStatus.CONNECTING);
                this.mServiceConnection = new ServiceConnection() { // from class: com.oculus.platform.OVRServiceSynchronous.2
                    @Override // android.content.ServiceConnection
                    public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                        Log.d(OVRServiceSynchronous.TAG, "Service connected.");
                        OVRServiceSynchronous oVRServiceSynchronous = OVRServiceSynchronous.this;
                        oVRServiceSynchronous.mServiceInterface = oVRServiceSynchronous.mAidlService.serviceFromBinder(iBinder);
                        OVRServiceSynchronous.this.mMessenger = new Messenger(iBinder);
                        OVRServiceSynchronous.this.setConnectionStatus(ConnectionStatus.CONNECTED);
                    }

                    @Override // android.content.ServiceConnection
                    public void onServiceDisconnected(ComponentName componentName) {
                        Log.e(OVRServiceSynchronous.TAG, "Service disconnected.");
                        OVRServiceSynchronous.this.mServiceInterface = null;
                        OVRServiceSynchronous.this.setConnectionStatus(ConnectionStatus.NOT_CONNECTED);
                    }
                };
                if (this.mContext.bindService(getServiceIntent(), this.mServiceConnection, 1)) {
                    return true;
                }
                Log.d(TAG, "Service connection failed.");
                this.mServiceConnection = null;
                setConnectionStatus(ConnectionStatus.NOT_CONNECTED);
                return false;
            }
            return true;
        }
    }

    public void disconnect() {
        ServiceConnection serviceConnection = this.mServiceConnection;
        if (serviceConnection != null) {
            this.mContext.unbindService(serviceConnection);
        }
        this.mServiceConnection = null;
    }

    public OVRServiceSynchronous<T>.ServiceBindResult waitForConnect() {
        return waitForConnectHelper(true);
    }

    public OVRServiceSynchronous<T>.ServiceBindResult waitForConnectPossiblyMainthread_DO_NOT_USE_OR_YOU_WILL_BE_FIRED() {
        return waitForConnectHelper(false);
    }

    private OVRServiceSynchronous<T>.ServiceBindResult waitForConnectHelper(boolean z) {
        if (z && Looper.myLooper() == Looper.getMainLooper()) {
            Log.e(TAG, "This call will fail if the service unbinds.", new Exception());
            throw new RuntimeException("You cannot bind to services on the main thread");
        }
        if (!connect()) {
            return new ServiceBindResult().error();
        }
        synchronized (this.mLock) {
            if (getConnectionStatus() == ConnectionStatus.CONNECTING) {
                try {
                    this.mLock.wait(SERVICE_CONNECTION_TIMEOUT_MILLIS);
                } catch (InterruptedException e) {
                    Log.e(TAG, "There was an error connecting to the service.", e);
                }
            }
            if (getConnectionStatus() != ConnectionStatus.CONNECTED) {
                return new ServiceBindResult().error();
            }
            return new ServiceBindResult().success(this.mServiceInterface, this.mMessenger);
        }
    }

    public class ServiceBindResult {
        boolean mBindError;
        Messenger mMessenger;
        T mServiceInterface;

        public ServiceBindResult() {
        }

        public OVRServiceSynchronous<T>.ServiceBindResult success(T t, Messenger messenger) {
            this.mServiceInterface = t;
            this.mMessenger = messenger;
            return this;
        }

        public OVRServiceSynchronous<T>.ServiceBindResult error() {
            this.mBindError = true;
            return this;
        }
    }
}
