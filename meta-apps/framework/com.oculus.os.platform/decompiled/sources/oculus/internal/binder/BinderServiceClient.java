package oculus.internal.binder;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.Looper;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* loaded from: classes.dex */
public abstract class BinderServiceClient<T> implements AutoCloseable {
    private static final int DEFAULT_TIMEOUT_MILLIS = 5000;
    private static final String TAG = "BinderServiceClient";
    private final Context mContext;
    private final CompletableFuture<T> mFuture = new CompletableFuture<>();
    private final ServiceConnection mConnection = new BinderConnection();

    protected abstract T asInterface(IBinder iBinder);

    protected BinderServiceClient(Context context, Intent intent) throws RemoteException {
        this.mContext = context;
        if (!context.bindService(intent, this.mConnection, 1)) {
            RemoteException remoteException = new RemoteException("Error binding to service");
            Log.e(TAG, "Error binding to service: " + intent, remoteException);
            throw remoteException;
        }
    }

    public T awaitService() throws RemoteException, InterruptedException {
        return awaitService(Vr2dDisplayResolverService.RESOLVE_DISPLAY_TIMEOUT);
    }

    public T awaitService(long j) throws RemoteException, InterruptedException {
        verifyNotMainThread();
        try {
            return this.mFuture.get(j, TimeUnit.MILLISECONDS);
        } catch (ExecutionException | TimeoutException e) {
            RemoteException remoteException = new RemoteException("Error waiting for service");
            remoteException.initCause(e);
            Log.e(TAG, "Error awaiting service", e);
            throw remoteException;
        }
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        this.mContext.unbindService(this.mConnection);
    }

    private static void verifyNotMainThread() {
        if (Looper.getMainLooper().isCurrentThread()) {
            throw new IllegalStateException("Called on main thread");
        }
    }

    private final class BinderConnection implements ServiceConnection {
        private BinderConnection() {
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            if (Log.isLoggable(BinderServiceClient.TAG, 3)) {
                Log.d(BinderServiceClient.TAG, "Service connected: " + componentName);
            }
            BinderServiceClient.this.mFuture.complete(BinderServiceClient.this.asInterface(iBinder));
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            if (Log.isLoggable(BinderServiceClient.TAG, 3)) {
                Log.d(BinderServiceClient.TAG, "Service disconnected: " + componentName);
            }
        }
    }
}
