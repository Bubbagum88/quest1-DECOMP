package com.oculus.mobileconfig.updater;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.util.network.NetworkUtils;
import java.net.UnknownHostException;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MobileConfigConnectivityChecker extends BroadcastReceiver {
    public static String TAG = null;
    public static final int WIFI_CHECK_RETRY_COUNT = 5;
    public static final long WIFI_CHECK_RETRY_INTERVAL = TimeUnit.SECONDS.toMillis(5);
    public static CountDownLatch wifiCheckCountDownLatch;

    public final void A00(final Context context, final Handler handler, final int i) {
        C0LP.A0D(Integer.valueOf(i), TAG, "updateCheckWithRetry, retryCount = %d");
        handler.postDelayed(new Runnable() { // from class: com.oculus.mobileconfig.updater.MobileConfigConnectivityChecker.1
            @Override // java.lang.Runnable
            public final void run() {
                OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.mobileconfig.updater.MobileConfigConnectivityChecker.1.1
                    @Override // java.lang.Runnable
                    public final void run() throws UnknownHostException {
                        boolean zA00 = NetworkUtils.A00();
                        AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                        if (!zA00) {
                            this.A00(context, handler, i - 1);
                        } else {
                            context.unregisterReceiver(this);
                            MobileConfigConnectivityChecker.wifiCheckCountDownLatch.countDown();
                        }
                    }
                });
            }
        }, WIFI_CHECK_RETRY_INTERVAL);
    }

    public MobileConfigConnectivityChecker(String str) {
        TAG = AnonymousClass008.A06(str, "MobileConfigConnectivityChecker");
        wifiCheckCountDownLatch = new CountDownLatch(1);
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        String str = TAG;
        if (action == null) {
            C0LP.A0K(str, "ConnectivityBroadcastReceiver called with null action");
            return;
        }
        C0LP.A0D(action, str, "ConnectivityBroadcastReceiver called with action = %s");
        if (!"android.net.conn.CONNECTIVITY_CHANGE".equals(action)) {
            C0LP.A0K(TAG, "Unsupported action");
        }
        boolean zA01 = NetworkUtils.A01(context.getApplicationContext());
        String str2 = TAG;
        if (!zA01) {
            C0LP.A0G(str2, "ConnectivityBroadcastReceiver isWifiConnected is false");
            return;
        }
        C0LP.A0G(str2, "ConnectivityBroadcastReceiver isWifiConnected is true");
        A00(context.getApplicationContext(), C04780kz.A0E(), 5);
    }
}
