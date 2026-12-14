package com.oculus.platform;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.Looper;
import android.os.Messenger;
import android.os.UserHandle;
import android.util.Log;
import java.util.concurrent.ExecutorService;

/* loaded from: classes.dex */
public class OVRServiceSynchronous {
    private static final long SERVICE_CONNECTION_TIMEOUT_MILLIS = 30000;
    private static final String TAG = OVRServiceSynchronous.class.getSimpleName();
    private String mComponent;
    private final Context mContext;
    private Messenger mMessenger;
    private String mPackage;
    private ServiceConnection mServiceConnection;
    ExecutorService mThreadPool;
    private UserHandle mUserHandle;
    private ConnectionStatus mConnectionStatus = ConnectionStatus.NOT_CONNECTED;
    private final Object mLock = new Object();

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

    public OVRServiceSynchronous(Context context, String servicePackage, String serviceComponent, UserHandle userHandle, ExecutorService threadPool) {
        this.mUserHandle = null;
        this.mContext = context;
        this.mThreadPool = threadPool;
        this.mPackage = servicePackage;
        this.mComponent = serviceComponent;
        this.mUserHandle = userHandle;
    }

    private ConnectionStatus getConnectionStatus() {
        ConnectionStatus connectionStatus;
        synchronized (this.mLock) {
            connectionStatus = this.mConnectionStatus;
        }
        return connectionStatus;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setConnectionStatus(ConnectionStatus newConnectionStatus) {
        synchronized (this.mLock) {
            this.mConnectionStatus = newConnectionStatus;
            if (newConnectionStatus == ConnectionStatus.CONNECTED || newConnectionStatus == ConnectionStatus.NOT_CONNECTED) {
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
        Intent serviceIntent = new Intent();
        serviceIntent.setComponent(new ComponentName(this.mPackage, this.mComponent));
        return serviceIntent;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public int connect() {
        boolean bindResult;
        synchronized (this.mLock) {
            ConnectionStatus connectionStatus = getConnectionStatus();
            if (connectionStatus != ConnectionStatus.CONNECTING && connectionStatus != ConnectionStatus.CONNECTED) {
                setConnectionStatus(ConnectionStatus.CONNECTING);
                this.mServiceConnection = new ServiceConnection() { // from class: com.oculus.platform.OVRServiceSynchronous.2
                    @Override // android.content.ServiceConnection
                    public void onServiceConnected(ComponentName name, IBinder binder) {
                        Log.d(OVRServiceSynchronous.TAG, "Service connected.");
                        OVRServiceSynchronous.this.mMessenger = new Messenger(binder);
                        OVRServiceSynchronous.this.setConnectionStatus(ConnectionStatus.CONNECTED);
                    }

                    @Override // android.content.ServiceConnection
                    public void onServiceDisconnected(ComponentName name) {
                        Log.e(OVRServiceSynchronous.TAG, "Service disconnected.");
                        OVRServiceSynchronous.this.mMessenger = null;
                        OVRServiceSynchronous.this.setConnectionStatus(ConnectionStatus.NOT_CONNECTED);
                    }
                };
                if (this.mUserHandle == null) {
                    bindResult = this.mContext.bindService(getServiceIntent(), this.mServiceConnection, 1);
                } else {
                    bindResult = this.mContext.bindServiceAsUser(getServiceIntent(), this.mServiceConnection, 1, this.mUserHandle);
                }
                if (bindResult) {
                    return 0;
                }
                Log.d(TAG, "Service connection failed.");
                this.mServiceConnection = null;
                setConnectionStatus(ConnectionStatus.NOT_CONNECTED);
                return 1;
            }
            return 0;
        }
    }

    public void disconnect() {
        ServiceConnection serviceConnection = this.mServiceConnection;
        if (serviceConnection != null) {
            this.mContext.unbindService(serviceConnection);
        }
        this.mServiceConnection = null;
    }

    public ServiceBindResult waitForConnect() {
        return waitForConnectHelper(true);
    }

    public ServiceBindResult waitForConnectPossiblyMainthread_DO_NOT_USE_OR_YOU_WILL_BE_FIRED() {
        return waitForConnectHelper(false);
    }

    private ServiceBindResult waitForConnectHelper(boolean checkMainThread) {
        if (checkMainThread && Looper.myLooper() == Looper.getMainLooper()) {
            Log.e(TAG, "This call will fail if the service unbinds.", new Exception());
            throw new RuntimeException("You cannot bind to services on the main thread");
        }
        int error = connect();
        if (error != 0) {
            return new ServiceBindResult().error(error);
        }
        synchronized (this.mLock) {
            if (getConnectionStatus() == ConnectionStatus.CONNECTING) {
                try {
                    this.mLock.wait(SERVICE_CONNECTION_TIMEOUT_MILLIS);
                } catch (InterruptedException exception) {
                    Log.e(TAG, "There was an error connecting to the service.", exception);
                }
            }
            if (getConnectionStatus() != ConnectionStatus.CONNECTED) {
                return new ServiceBindResult().error(1);
            }
            return new ServiceBindResult().success(this.mMessenger);
        }
    }

    public class ServiceBindResult {
        public int mBindError;
        public Messenger mMessenger;

        public ServiceBindResult() {
        }

        public ServiceBindResult success(Messenger messenger) {
            this.mMessenger = messenger;
            return this;
        }

        public ServiceBindResult error(int error) {
            this.mBindError = error;
            return this;
        }
    }
}
