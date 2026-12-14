package com.oculus.service.vr2ddisplayresolver;

import android.app.IActivityTaskManager;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.CancellationSignal;
import android.os.Handler;
import android.os.IBinder;
import android.os.ICancellationSignal;
import android.os.Parcel;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.UserHandle;
import com.android.internal.util.function.QuadConsumer;
import com.android.internal.util.function.pooled.PooledLambda;
import com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverService;
import com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback;
import com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService;

/* loaded from: classes.dex */
public class Vr2dDisplayResolverService extends Service {
    public static final long RESOLVE_DISPLAY_TIMEOUT = 5000;
    public static final String SERVICE_INTERFACE = "com.oculus.Vr2dDisplayResolverService";
    private Handler mHandler;

    public static class ResolveDisplayRequest {
        private final Intent mIntent;
        private final int mUserId;

        ResolveDisplayRequest(Intent intent, int i) {
            this.mIntent = intent;
            this.mUserId = i;
        }

        public Intent getIntent() {
            return this.mIntent;
        }

        public UserHandle getUser() {
            return UserHandle.of(this.mUserId);
        }
    }

    public static class DisplayCallback {
        private final IVr2dDisplayResolverServiceCallback mCallback;
        private final String mId;

        DisplayCallback(IVr2dDisplayResolverServiceCallback iVr2dDisplayResolverServiceCallback, String str) {
            this.mCallback = iVr2dDisplayResolverServiceCallback;
            this.mId = str;
        }

        DisplayCallback(Parcel parcel) {
            this.mCallback = IVr2dDisplayResolverServiceCallback.Stub.asInterface(parcel.readStrongBinder());
            this.mId = parcel.readString();
        }

        public boolean onDisplayResult(int i) {
            try {
                return this.mCallback.onResult(i);
            } catch (RemoteException e) {
                e.rethrowFromSystemServer();
                return false;
            }
        }

        public void onResult(int i) {
            onDisplayResult(i);
        }

        public String getId() {
            return this.mId;
        }

        public static DisplayCallback fromId(String str) {
            try {
                IBinder displayCallback = IActivityTaskManager.Stub.asInterface(ServiceManager.getService("activity_task")).getDisplayCallback(str, UserHandle.myUserId());
                if (displayCallback != null) {
                    return new DisplayCallback(IVr2dDisplayResolverServiceCallback.Stub.asInterface(displayCallback), str);
                }
                return null;
            } catch (RemoteException e) {
                e.rethrowFromSystemServer();
                return null;
            }
        }
    }

    @Override // android.app.Service, android.content.ContextWrapper
    protected final void attachBaseContext(Context context) {
        super.attachBaseContext(context);
        this.mHandler = new Handler(context.getMainLooper());
    }

    public final long getResolveTimeout() {
        return RESOLVE_DISPLAY_TIMEOUT;
    }

    public void onResolveDisplay(ResolveDisplayRequest resolveDisplayRequest, CancellationSignal cancellationSignal, DisplayCallback displayCallback) {
    }

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return new IVr2dDisplayResolverService.Stub() { // from class: com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService.1
            @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverService
            public void onResolveDisplay(Intent intent2, int i, IVr2dDisplayResolverServiceCallback iVr2dDisplayResolverServiceCallback, String str) {
                ICancellationSignal createTransport = CancellationSignal.createTransport();
                try {
                    iVr2dDisplayResolverServiceCallback.onCancellable(createTransport);
                } catch (RemoteException e) {
                    e.rethrowFromSystemServer();
                }
                Vr2dDisplayResolverService.this.mHandler.sendMessage(PooledLambda.obtainMessage(new QuadConsumer() { // from class: com.oculus.service.vr2ddisplayresolver.-$$Lambda$ZGbHx4zRxqb5TDgik0PKSZ9iifw
                    public final void accept(Object obj, Object obj2, Object obj3, Object obj4) {
                        ((Vr2dDisplayResolverService) obj).onResolveDisplay((Vr2dDisplayResolverService.ResolveDisplayRequest) obj2, (CancellationSignal) obj3, (Vr2dDisplayResolverService.DisplayCallback) obj4);
                    }
                }, Vr2dDisplayResolverService.this, new ResolveDisplayRequest(intent2, i), CancellationSignal.fromTransport(createTransport), new DisplayCallback(iVr2dDisplayResolverServiceCallback, str)));
            }
        };
    }
}
