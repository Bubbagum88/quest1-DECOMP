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
import com.oculus.aidl.IAuthService2;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import kotlin.AnonymousClass001;

@SuppressLint({"BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.e"})
@TargetApi(24)
/* loaded from: classes2.dex */
public abstract class BinderServiceClient<T> implements AutoCloseable {
    public static final long DEFAULT_TIMEOUT_MILLIS = 5000;
    public static final Runnable NOT_MAIN_THREAD_VERIFIER = new Runnable() { // from class: com.oculus.binder.BinderServiceClient.1
        @Override // java.lang.Runnable
        public void run() {
            if (Looper.getMainLooper().isCurrentThread()) {
                throw AnonymousClass001.A0N("Called on main thread");
            }
        }
    };
    public static final String TAG = "BinderServiceClient";
    public final ServiceConnection mConnection;
    public final Context mContext;
    public final CompletableFuture<T> mFuture;
    public final Runnable mNotMainThreadVerifier;

    public final class BinderConnection implements ServiceConnection {
        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            BinderServiceClient.this.mFuture.complete(IAuthService2.Stub.asInterface(iBinder));
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
        }

        public BinderConnection() {
        }
    }

    public abstract T asInterface(IBinder iBinder);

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

    public BinderServiceClient(Context context, Intent intent, BindingStrategy bindingStrategy, Runnable runnable) throws RemoteException {
        this.mFuture = new CompletableFuture<>();
        BinderConnection binderConnection = new BinderConnection();
        this.mConnection = binderConnection;
        this.mContext = context;
        this.mNotMainThreadVerifier = runnable;
        if (bindingStrategy.bindService(context, intent, binderConnection, 1)) {
            return;
        }
        RemoteException remoteException = new RemoteException("Error binding to service");
        Log.e(TAG, AnonymousClass001.A0Y("Error binding to service: ", intent), remoteException);
        throw remoteException;
    }

    public BinderServiceClient(Context context, Intent intent) throws RemoteException {
        this(context, intent, BindingStrategy.DEFAULT, NOT_MAIN_THREAD_VERIFIER);
    }

    public T awaitService() throws RemoteException, InterruptedException {
        return awaitService(5000L);
    }

    public BinderServiceClient(Context context, Intent intent, BindingStrategy bindingStrategy) throws RemoteException {
        this(context, intent, bindingStrategy, NOT_MAIN_THREAD_VERIFIER);
    }
}
