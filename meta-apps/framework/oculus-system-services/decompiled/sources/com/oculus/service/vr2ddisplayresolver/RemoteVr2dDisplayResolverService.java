package com.oculus.service.vr2ddisplayresolver;

import android.content.ComponentName;
import android.content.Context;
import android.content.IIntentSender;
import android.content.Intent;
import android.os.Handler;
import android.os.IBinder;
import android.os.ICancellationSignal;
import android.os.RemoteException;
import android.util.Slog;
import com.android.internal.annotations.GuardedBy;
import com.android.internal.infra.AbstractMultiplePendingRequestsRemoteService;
import com.android.internal.infra.AbstractRemoteService;
import com.android.internal.util.function.pooled.PooledLambda;
import com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverService;
import com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback;
import java.util.List;
import java.util.Objects;
import java.util.UUID;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.function.BiConsumer;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public final class RemoteVr2dDisplayResolverService extends AbstractMultiplePendingRequestsRemoteService<RemoteVr2dDisplayResolverService, IVr2dDisplayResolverService> {
    private static final boolean DEBUG = false;
    private static final long TIMEOUT_IDLE_BIND_MILLIS = 5000;
    private final DisplayResolverServiceCallbacks mCallbacks;

    public interface DisplayResolverServiceCallbacks extends AbstractRemoteService.VultureCallback<RemoteVr2dDisplayResolverService> {
        void onResolveDisplayFailure(IIntentSender iIntentSender);

        boolean onResolveDisplaySuccess(IIntentSender iIntentSender, IBinder iBinder, String str, int i, int i2);

        void onResolveDisplayTimeout(IIntentSender iIntentSender);
    }

    public RemoteVr2dDisplayResolverService(Context context, ComponentName componentName, int i, DisplayResolverServiceCallbacks displayResolverServiceCallbacks, Handler handler) {
        super(context, Vr2dDisplayResolverService.SERVICE_INTERFACE, componentName, i, displayResolverServiceCallbacks, handler, 5242880, false, 1);
        this.mCallbacks = displayResolverServiceCallbacks;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    public IVr2dDisplayResolverService getServiceInterface(IBinder iBinder) {
        return IVr2dDisplayResolverService.Stub.asInterface(iBinder);
    }

    protected long getTimeoutIdleBindMillis() {
        return 5000L;
    }

    protected long getRemoteRequestMillis() {
        return 5000L;
    }

    private void cancelOlderPendingRequests(long j) {
        this.mHandler.post(PooledLambda.obtainRunnable(new BiConsumer() { // from class: com.oculus.service.vr2ddisplayresolver.-$$Lambda$RemoteVr2dDisplayResolverService$ZxKlR8HgaZQSTXeoDkbepvx3T_Y
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                ((RemoteVr2dDisplayResolverService) obj).handleCancelOlderPendingRequests(((Long) obj2).longValue());
            }
        }, this, Long.valueOf(j)));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleCancelOlderPendingRequests(long j) {
        if (this.mPendingRequests != null) {
            for (int size = this.mPendingRequests.size() - 1; size >= 0; size--) {
                if (((PendingResolveDisplayRequest) this.mPendingRequests.get(size)).mSequenceId < j) {
                    ((AbstractRemoteService.BasePendingRequest) this.mPendingRequests.remove(size)).cancel();
                }
            }
        }
    }

    public void onResolveDisplay(Intent intent, int i, IIntentSender iIntentSender, IBinder iBinder, String str, int i2) {
        scheduleRequest(new PendingResolveDisplayRequest(intent, i, iIntentSender, iBinder, str, i2, this));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean dispatchOnResolveDisplayRequestSuccess(PendingResolveDisplayRequest pendingResolveDisplayRequest, IBinder iBinder, String str, int i, int i2) {
        if (!isDestroyed()) {
            boolean onResolveDisplaySuccess = this.mCallbacks.onResolveDisplaySuccess(pendingResolveDisplayRequest.mPendingIntent, iBinder, str, i, i2);
            cancelOlderPendingRequests(pendingResolveDisplayRequest.mSequenceId);
            return onResolveDisplaySuccess;
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void dispatchOnResolveDisplayRequestFailure(PendingResolveDisplayRequest pendingResolveDisplayRequest) {
        if (!isDestroyed()) {
            this.mCallbacks.onResolveDisplayFailure(pendingResolveDisplayRequest.mPendingIntent);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void dispatchOnResolveDisplayRequestTimeout(PendingResolveDisplayRequest pendingResolveDisplayRequest) {
        if (!isDestroyed()) {
            this.mCallbacks.onResolveDisplayTimeout(pendingResolveDisplayRequest.mPendingIntent);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void dispatchOnResolveDisplayTimeout(ICancellationSignal iCancellationSignal) {
        try {
            iCancellationSignal.cancel();
        } catch (RemoteException e) {
            Slog.w(this.mTag, "Error calling cancellation signal: " + e);
        }
    }

    public IBinder getDisplayCallback(final String str) {
        try {
            Supplier supplier = new Supplier() { // from class: com.oculus.service.vr2ddisplayresolver.-$$Lambda$RemoteVr2dDisplayResolverService$pnUMTWluzStfz9BU3VDBTyNWySA
                @Override // java.util.function.Supplier
                public final Object get() {
                    return RemoteVr2dDisplayResolverService.this.lambda$getDisplayCallback$0$RemoteVr2dDisplayResolverService(str);
                }
            };
            final Handler handler = this.mHandler;
            Objects.requireNonNull(handler);
            return (IBinder) CompletableFuture.supplyAsync(supplier, new Executor() { // from class: com.oculus.service.vr2ddisplayresolver.-$$Lambda$LfzJt661qZfn2w-6SYHFbD3aMy0
                @Override // java.util.concurrent.Executor
                public final void execute(Runnable runnable) {
                    handler.post(runnable);
                }
            }).get();
        } catch (InterruptedException | ExecutionException e) {
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handleGetDisplayCallback, reason: merged with bridge method [inline-methods] */
    public IBinder lambda$getDisplayCallback$0$RemoteVr2dDisplayResolverService(String str) {
        IBinder findDisplayCallback = findDisplayCallback(this.mUnfinishedRequests, str);
        if (findDisplayCallback == null) {
            return findDisplayCallback(this.mPendingRequests, str);
        }
        return findDisplayCallback;
    }

    private IBinder findDisplayCallback(List<AbstractRemoteService.BasePendingRequest<RemoteVr2dDisplayResolverService, IVr2dDisplayResolverService>> list, String str) {
        if (list != null) {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                PendingResolveDisplayRequest pendingResolveDisplayRequest = list.get(i);
                if (pendingResolveDisplayRequest.mId.equals(str)) {
                    return pendingResolveDisplayRequest.mCallback.asBinder();
                }
            }
            return null;
        }
        return null;
    }

    private static final class PendingResolveDisplayRequest extends AbstractRemoteService.PendingRequest<RemoteVr2dDisplayResolverService, IVr2dDisplayResolverService> {
        private static long sNextSequenceId = 0;
        final IVr2dDisplayResolverServiceCallback mCallback;

        @GuardedBy({"mLock"})
        ICancellationSignal mCancellation;
        final String mId;
        final Intent mIntent;
        final IIntentSender mPendingIntent;
        final int mRequestCode;
        final IBinder mResultTo;
        final String mResultWho;
        final long mSequenceId;
        final int mUserId;

        public PendingResolveDisplayRequest(Intent intent, int i, IIntentSender iIntentSender, final IBinder iBinder, final String str, final int i2, RemoteVr2dDisplayResolverService remoteVr2dDisplayResolverService) {
            super(remoteVr2dDisplayResolverService);
            this.mId = UUID.randomUUID().toString();
            long j = sNextSequenceId;
            sNextSequenceId = 1 + j;
            this.mSequenceId = j;
            this.mIntent = intent;
            this.mUserId = i;
            this.mPendingIntent = iIntentSender;
            this.mResultTo = iBinder;
            this.mResultWho = str;
            this.mRequestCode = i2;
            this.mCallback = new IVr2dDisplayResolverServiceCallback.Stub() { // from class: com.oculus.service.vr2ddisplayresolver.RemoteVr2dDisplayResolverService.PendingResolveDisplayRequest.1
                @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback
                public void onCancellable(ICancellationSignal iCancellationSignal) {
                    boolean isCancelledLocked;
                    synchronized (PendingResolveDisplayRequest.this.mLock) {
                        PendingResolveDisplayRequest.this.mCancellation = iCancellationSignal;
                        isCancelledLocked = PendingResolveDisplayRequest.this.isCancelledLocked();
                    }
                    if (isCancelledLocked && iCancellationSignal != null) {
                        try {
                            iCancellationSignal.cancel();
                        } catch (RemoteException e) {
                            Slog.e(PendingResolveDisplayRequest.this.mTag, "Error cancelling a fill request", e);
                        }
                    }
                }

                @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback
                public boolean onResult(int i3) {
                    RemoteVr2dDisplayResolverService service;
                    if (PendingResolveDisplayRequest.this.finish() && (service = PendingResolveDisplayRequest.this.getService()) != null) {
                        if (i3 == -1 || i3 == 0) {
                            service.dispatchOnResolveDisplayRequestFailure(PendingResolveDisplayRequest.this);
                        } else {
                            return service.dispatchOnResolveDisplayRequestSuccess(PendingResolveDisplayRequest.this, iBinder, str, i2, i3);
                        }
                    }
                    return false;
                }
            };
        }

        /* JADX INFO: Access modifiers changed from: protected */
        public void onTimeout(RemoteVr2dDisplayResolverService remoteVr2dDisplayResolverService) {
            ICancellationSignal iCancellationSignal;
            synchronized (this.mLock) {
                iCancellationSignal = this.mCancellation;
            }
            if (iCancellationSignal != null) {
                remoteVr2dDisplayResolverService.dispatchOnResolveDisplayTimeout(iCancellationSignal);
            }
            remoteVr2dDisplayResolverService.dispatchOnResolveDisplayRequestTimeout(this);
        }

        public void run() {
            synchronized (this.mLock) {
                if (isCancelledLocked()) {
                    return;
                }
                RemoteVr2dDisplayResolverService service = getService();
                if (service != null) {
                    try {
                        ((IVr2dDisplayResolverService) service.mService).onResolveDisplay(this.mIntent, this.mUserId, this.mCallback, this.mId);
                    } catch (RemoteException e) {
                        service.dispatchOnResolveDisplayRequestFailure(this);
                    }
                }
            }
        }

        public boolean cancel() {
            ICancellationSignal iCancellationSignal;
            if (!super.cancel()) {
                return false;
            }
            synchronized (this.mLock) {
                iCancellationSignal = this.mCancellation;
            }
            if (iCancellationSignal != null) {
                try {
                    iCancellationSignal.cancel();
                    return true;
                } catch (RemoteException e) {
                    Slog.e(this.mTag, "Error cancelling a fill request", e);
                    return true;
                }
            }
            return true;
        }
    }
}
