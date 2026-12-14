package com.oculus.presence.modules.realtimeinfra;

import X.C1YX;
import X.C1YY;
import com.facebook.realtime.common.appstate.AppStateGetter;
import com.facebook.realtime.common.appstate.AppStateSyncer;
import com.oculus.common.devicelifecycle.DeviceLifecycleObserver;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class RequestStreamClientDeviceLifecycleObserver implements DeviceLifecycleObserver {
    public static final int BACKGROUND_DELAY_SEC = 15;
    public final AppStateGetter mAppStateGetter;
    public final AppStateSyncer mAppStateSyncer;
    public volatile boolean mForegroundedDelayed = true;
    public final ScheduledExecutorService mScheduledExecutorService;
    public Future mScheduledFuture;

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public final void onDeviceMountedStateChange(boolean z) {
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public final void onNetworkAvailabilityChange(boolean z) {
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public final void onNetworkBlockedStateChange(boolean z) {
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public final synchronized void onScreenStateChange(boolean z) {
        Future future = this.mScheduledFuture;
        if (future != null) {
            future.cancel(false);
        }
        if (z) {
            this.mScheduledFuture = null;
            this.mForegroundedDelayed = true;
            this.mAppStateSyncer.notifyForegroundStateChange(true);
        } else {
            this.mScheduledFuture = this.mScheduledExecutorService.schedule(new Runnable() { // from class: com.oculus.presence.modules.realtimeinfra.RequestStreamClientDeviceLifecycleObserver.3
                @Override // java.lang.Runnable
                public final void run() {
                    synchronized (RequestStreamClientDeviceLifecycleObserver.this) {
                        RequestStreamClientDeviceLifecycleObserver.this.mForegroundedDelayed = false;
                        RequestStreamClientDeviceLifecycleObserver.this.mAppStateSyncer.notifyForegroundStateChange(false);
                    }
                }
            }, 15L, TimeUnit.SECONDS);
        }
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public final void onUserPresent() {
    }

    public RequestStreamClientDeviceLifecycleObserver(ScheduledExecutorService scheduledExecutorService) {
        this.mScheduledExecutorService = scheduledExecutorService;
        AppStateGetter appStateGetter = new AppStateGetter(new C1YX() { // from class: com.oculus.presence.modules.realtimeinfra.RequestStreamClientDeviceLifecycleObserver.1
            @Override // X.C1YX
            public final boolean isAppForegrounded() {
                return RequestStreamClientDeviceLifecycleObserver.this.mForegroundedDelayed;
            }
        }, new C1YY() { // from class: com.oculus.presence.modules.realtimeinfra.RequestStreamClientDeviceLifecycleObserver.2
            @Override // X.C1YY
            public final boolean isNetworkConnected() {
                return true;
            }
        });
        this.mAppStateGetter = appStateGetter;
        this.mAppStateSyncer = new AppStateSyncer(appStateGetter);
    }
}
