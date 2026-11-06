package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC15060lw;
import X.AbstractC16150o7;
import X.AbstractC24531Cs;
import X.AnonymousClass001;
import X.C12060fs;
import X.C15050lv;
import X.C18D;
import X.C52102fF;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.net.NetworkRequest;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.ConnectivityStateModule;
import java.util.Set;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;

@ReactModule(name = "ConnectivityStateModule")
/* loaded from: classes.dex */
public final class ConnectivityStateModule extends AbstractC15060lw {
    public static final long A0C;
    public static final long A0D;
    public Boolean A00;
    public Boolean A01;
    public Integer A02;
    public String A03;
    public Timer A04;
    public ExecutorService A05;
    public int A06;
    public C15050lv A07;
    public final ConnectivityManager A08;
    public final Set<Promise> A09;
    public final ConnectivityManager.NetworkCallback A0A;
    public final AtomicBoolean A0B;

    static {
        TimeUnit timeUnit = TimeUnit.SECONDS;
        A0C = timeUnit.toMillis(15L);
        A0D = timeUnit.toMillis(10L);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ConnectivityStateModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A0B = new AtomicBoolean(false);
        this.A02 = -1;
        this.A03 = "";
        Object systemService = abstractC05910Op.getBaseContext().getSystemService("connectivity");
        C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.net.ConnectivityManager");
        this.A08 = (ConnectivityManager) systemService;
        ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
        C12060fs.A0L(executorServiceNewSingleThreadExecutor);
        this.A05 = executorServiceNewSingleThreadExecutor;
        ConcurrentHashMap.KeySetView keySetViewNewKeySet = ConcurrentHashMap.newKeySet();
        C12060fs.A0L(keySetViewNewKeySet);
        this.A09 = keySetViewNewKeySet;
        this.A0A = new C52102fF(this, 1);
        startReceiver();
    }

    private final void A00() {
        ConnectivityManager connectivityManager = this.A08;
        Network activeNetwork = connectivityManager.getActiveNetwork();
        NetworkCapabilities networkCapabilities = activeNetwork != null ? connectivityManager.getNetworkCapabilities(activeNetwork) : null;
        boolean z = false;
        if (networkCapabilities != null && networkCapabilities.hasTransport(1)) {
            z = true;
        }
        this.A01 = Boolean.valueOf(z);
    }

    public static final void A01(ConnectivityStateModule connectivityStateModule) {
        Boolean bool = connectivityStateModule.A01;
        boolean zBooleanValue = bool != null ? bool.booleanValue() : false;
        AbstractC05910Op abstractC05910Op = ((AbstractC24531Cs) connectivityStateModule).A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putBoolean("connected", zBooleanValue);
        abstractC05910Op.A0G("ConnectivityStateModule_onWiFiConnectivityUpdated", writableNativeMap);
    }

    private final boolean A02() {
        NetworkCapabilities networkCapabilities;
        ConnectivityManager connectivityManager = this.A08;
        Network activeNetwork = connectivityManager.getActiveNetwork();
        return (activeNetwork == null || (networkCapabilities = connectivityManager.getNetworkCapabilities(activeNetwork)) == null || !networkCapabilities.hasCapability(16)) ? false : true;
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x009e A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00b3  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00d5  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00e1  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00e9  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x0110  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x011b  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0128  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x012a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0M() throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.ConnectivityStateModule.A0M():void");
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        C15050lv c15050lv = this.A07;
        if (c15050lv != null) {
            c15050lv.cancel();
        }
        Timer timer = this.A04;
        if (timer != null) {
            timer.cancel();
        }
        this.A07 = null;
        this.A04 = null;
        if (this.A06 > 0) {
            this.A08.unregisterNetworkCallback(this.A0A);
            this.A06 = 0;
        }
        this.A05.shutdownNow();
        Boolean bool = this.A00;
        Set<Promise> set = this.A09;
        for (Promise promise : set) {
            try {
                if (set.remove(promise)) {
                    promise.resolve(bool);
                }
            } catch (Exception e) {
                C18D.A03("ConnectivityStateModule", "Failed to settle a pending internet check during teardown", e);
            }
        }
    }

    @Override // X.AbstractC15060lw
    public final void isConnectedToInternet(Promise promise) throws Throwable {
        C12060fs.A0P(promise, 0);
        if (this.A00 == null) {
            try {
                A0M();
            } catch (Exception e) {
                C18D.A03("ConnectivityStateModule", "Internet connection check failed", e);
            }
        }
        promise.resolve(this.A00);
    }

    @Override // X.AbstractC15060lw
    public final void isConnectedToInternetNow(final Promise promise) {
        C12060fs.A0P(promise, 0);
        final Boolean bool = this.A00;
        Set<Promise> set = this.A09;
        set.add(promise);
        try {
            this.A05.execute(new Runnable() { // from class: X.0lu
                public static final String __redex_internal_original_name = "ConnectivityStateModule$submitProbe$1";

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        ConnectivityStateModule connectivityStateModule = this;
                        Promise promise2 = promise;
                        try {
                            connectivityStateModule.A0M();
                        } catch (Exception e) {
                            C18D.A03("ConnectivityStateModule", "Internet connection check failed", e);
                        }
                        Boolean bool2 = connectivityStateModule.A00;
                        if (connectivityStateModule.A09.remove(promise2)) {
                            promise2.resolve(bool2);
                        }
                    } catch (Throwable th) {
                        ConnectivityStateModule connectivityStateModule2 = this;
                        Promise promise3 = promise;
                        Boolean bool3 = bool;
                        if (connectivityStateModule2.A09.remove(promise3)) {
                            promise3.resolve(bool3);
                        }
                        throw th;
                    }
                }
            });
        } catch (RejectedExecutionException e) {
            C18D.A05("ConnectivityStateModule", "Internet connection check rejected, module is shutting down", e);
            if (set.remove(promise)) {
                promise.resolve(bool);
            }
        }
    }

    @Override // X.AbstractC15060lw
    public final void isConnectedToWifi(Promise promise) {
        C12060fs.A0P(promise, 0);
        if (this.A01 == null) {
            A00();
        }
        promise.resolve(this.A01);
    }

    /* JADX WARN: Type inference failed for: r0v7, types: [X.0lv] */
    @Override // X.AbstractC15060lw
    public final void startCheckingForInternetConnection(Promise promise) {
        boolean z;
        C12060fs.A0P(promise, 0);
        this.A0B.set(true);
        if (this.A07 == null) {
            this.A07 = new TimerTask() { // from class: X.0lv
                public static final String __redex_internal_original_name = "ConnectivityStateModule$InternetConnectionCheckTimerTask";

                @Override // java.util.TimerTask, java.lang.Runnable
                public final void run() throws Throwable {
                    this.A00.A0M();
                }
            };
            Timer timer = new Timer("Internet Connection Check Timer");
            this.A04 = timer;
            timer.schedule(this.A07, 0L, A0C);
            z = true;
        } else {
            C18D.A01("ConnectivityStateModule", "Internet connection check is already running.");
            try {
                Timer timer2 = this.A04;
                if (timer2 != null) {
                    timer2.schedule(new TimerTask() { // from class: X.0lv
                        public static final String __redex_internal_original_name = "ConnectivityStateModule$InternetConnectionCheckTimerTask";

                        @Override // java.util.TimerTask, java.lang.Runnable
                        public final void run() throws Throwable {
                            this.A00.A0M();
                        }
                    }, 0L);
                }
            } catch (IllegalStateException e) {
                C18D.A05("ConnectivityStateModule", "Could not expedite internet connection check, timer is cancelled.", e);
            }
            z = false;
        }
        promise.resolve(z);
    }

    @Override // X.AbstractC15060lw
    public final void startReceiver() {
        int i = this.A06 + 1;
        this.A06 = i;
        if (i == 1) {
            this.A08.registerNetworkCallback(new NetworkRequest.Builder().addCapability(12).addTransportType(1).build(), this.A0A);
        }
        A00();
        A01(this);
    }

    @Override // X.AbstractC15060lw
    public final void stopCheckingForInternetConnection(Promise promise) {
        boolean zA0U;
        C12060fs.A0P(promise, 0);
        C15050lv c15050lv = this.A07;
        if (c15050lv != null) {
            c15050lv.cancel();
            Timer timer = this.A04;
            if (timer != null) {
                timer.cancel();
            }
            this.A07 = null;
            this.A04 = null;
            this.A00 = null;
            zA0U = AnonymousClass001.A0U();
        } else {
            C18D.A01("ConnectivityStateModule", "Internet connection was not running.");
            zA0U = false;
        }
        promise.resolve(zA0U);
    }

    @Override // X.AbstractC15060lw
    public final void stopReceiver() {
        int i = this.A06;
        if (i != 0) {
            int i2 = i - 1;
            this.A06 = i2;
            if (i2 == 0) {
                this.A08.unregisterNetworkCallback(this.A0A);
            }
        }
    }
}
