package oculus.internal;

import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Looper;
import android.os.Message;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import java.util.function.Function;

/* loaded from: classes.dex */
public class BinderClient<T extends IInterface> {
    private static final int DEFAULT_RETRY_DELAY_MS = 1000;
    private static final int MSG_CONNECT = 1;
    private static final String TAG = BinderClient.class.getSimpleName();
    private final Function<IBinder, T> convertMethod;
    private IBinder.DeathRecipient deathRecipient;
    private Handler handler;
    private final int retryDelay;
    private T service;
    private final String serviceName;

    public BinderClient(String str, Function<IBinder, T> function, int i) {
        this.deathRecipient = new IBinder.DeathRecipient() { // from class: oculus.internal.BinderClient.1
            @Override // android.os.IBinder.DeathRecipient
            public void binderDied() {
                synchronized (BinderClient.this) {
                    Log.d(BinderClient.TAG, String.format("Lost connection to %s, reconnecting", BinderClient.this.serviceName));
                    if (BinderClient.this.service != null) {
                        BinderClient.this.service.asBinder().unlinkToDeath(this, 0);
                        BinderClient.this.service = null;
                    }
                    BinderClient.this.onServiceDisconnected();
                    BinderClient.this.handler.sendEmptyMessage(1);
                }
            }
        };
        this.handler = new Handler(Looper.getMainLooper()) { // from class: oculus.internal.BinderClient.2
            @Override // android.os.Handler
            public void handleMessage(Message message) {
                if (message.what != 1) {
                    Log.e(BinderClient.TAG, "Invalid message received: " + message.what);
                    return;
                }
                if (!BinderClient.this.connectToService()) {
                    Log.d(BinderClient.TAG, "Failed to connect to service " + BinderClient.this.serviceName + " scheduling retry");
                    sendEmptyMessageDelayed(1, (long) BinderClient.this.retryDelay);
                }
            }
        };
        this.serviceName = str;
        this.convertMethod = function;
        this.retryDelay = i;
        this.handler.sendEmptyMessage(1);
    }

    public BinderClient(String str, Function<IBinder, T> function) {
        this(str, function, DEFAULT_RETRY_DELAY_MS);
    }

    public synchronized T getService() {
        return this.service;
    }

    protected void onServiceConnected(T t) {
    }

    protected void onServiceDisconnected() {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean connectToService() {
        IBinder service = ServiceManager.getService(this.serviceName);
        if (service == null) {
            return false;
        }
        synchronized (this) {
            try {
                try {
                    this.service = this.convertMethod.apply(service);
                    if (this.service != null) {
                        service.linkToDeath(this.deathRecipient, 0);
                        onServiceConnected(this.service);
                        Log.d(TAG, "Connected to " + this.serviceName);
                        return true;
                    }
                    Log.e(TAG, "Failed to convert IBinder to expected service type");
                    return false;
                } catch (RemoteException e) {
                    Log.e(TAG, "Unexpected failure connecting to " + this.serviceName, e);
                    this.service = null;
                    return false;
                }
            } catch (Throwable th) {
                throw th;
            }
        }
    }
}
