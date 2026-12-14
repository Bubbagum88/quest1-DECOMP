package com.oculus.binder;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.Looper;
import android.os.RemoteException;
import android.util.Log;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

@SuppressLint({"BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.e"})
@TargetApi(24)
/* loaded from: classes.dex */
public abstract class BinderServiceClient<T> implements AutoCloseable {
    private static final long DEFAULT_TIMEOUT_MILLIS = 5000;
    private static final Runnable NOT_MAIN_THREAD_VERIFIER = new Runnable() { // from class: com.oculus.binder.BinderServiceClient.1
        @Override // java.lang.Runnable
        public void run() {
            if (Looper.getMainLooper().isCurrentThread()) {
                throw new IllegalStateException("Called on main thread");
            }
        }
    };
    private static final String TAG = "BinderServiceClient";
    private final ServiceConnection mConnection;
    private final Context mContext;
    private final CompletableFuture<T> mFuture;
    private final Runnable mNotMainThreadVerifier;

    protected abstract T asInterface(IBinder iBinder);

    protected BinderServiceClient(Context context, Intent intent) throws RemoteException {
        this(context, intent, BindingStrategy.DEFAULT, NOT_MAIN_THREAD_VERIFIER);
    }

    public BinderServiceClient(Context context, Intent intent, BindingStrategy bindingStrategy) throws RemoteException {
        this(context, intent, bindingStrategy, NOT_MAIN_THREAD_VERIFIER);
    }

    BinderServiceClient(Context context, Intent intent, BindingStrategy bindingStrategy, Runnable runnable) throws RemoteException {
        this.mFuture = new CompletableFuture<>();
        BinderConnection binderConnection = new BinderConnection();
        this.mConnection = binderConnection;
        this.mContext = context;
        this.mNotMainThreadVerifier = runnable;
        if (bindingStrategy.bindService(context, intent, binderConnection, 1)) {
            return;
        }
        RemoteException remoteException = new RemoteException("Error binding to service");
        Log.e(TAG, "Error binding to service: " + intent, remoteException);
        throw remoteException;
    }

    public T awaitService() throws RemoteException, InterruptedException {
        return awaitService(DEFAULT_TIMEOUT_MILLIS);
    }

    public T awaitService(long j) throws RemoteException, InterruptedException {
        this.mNotMainThreadVerifier.run();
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

    final class BinderConnection implements ServiceConnection {
        private BinderConnection() {
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            if (Log.isLoggable(BinderServiceClient.TAG, 3)) {
                Log.d(BinderServiceClient.TAG, "Service connected: " + componentName);
            }
            BinderServiceClient.this.mFuture.complete(BinderServiceClient.this.asInterface(iBinder));
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            if (Log.isLoggable(BinderServiceClient.TAG, 3)) {
                Log.d(BinderServiceClient.TAG, "Service disconnected: " + componentName);
            }
        }
    }
}
