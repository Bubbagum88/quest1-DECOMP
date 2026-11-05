package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.rti.mqtt.common.hardware.MqttNetworkChangeListener;
import java.util.ArrayList;
import java.util.Set;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;

/* renamed from: X.0Ot, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02280Ot {
    public final Context A01;
    public final Handler A02;
    public final C04310eW A03;
    public final AbstractC02310Oy<ConnectivityManager> A08;
    public final C0QV A09;
    public final InterfaceC03090az A0A;
    public final Set<MqttNetworkChangeListener> A04 = AnonymousClass001.A03();
    public final AtomicLong A06 = new AtomicLong(0);
    public final AtomicLong A0B = new AtomicLong(-1);
    public final AtomicLong A07 = new AtomicLong(-1);
    public final AtomicLong A05 = new AtomicLong(0);
    public final BroadcastReceiver A00 = new BroadcastReceiver() { // from class: X.0EC
        @Override // android.content.BroadcastReceiver
        public final void onReceive(Context context, Intent intent) {
            ArrayList<C0WL> arrayList;
            if ("android.net.conn.CONNECTIVITY_CHANGE".equals(intent.getAction())) {
                NetworkInfo networkInfo = (NetworkInfo) intent.getParcelableExtra("networkInfo");
                C02280Ot c02280Ot = this.A00;
                C02280Ot.A00(networkInfo, c02280Ot);
                if (isInitialStickyBroadcast()) {
                    C0Qr.A0E("MqttNetworkManager", "Not rebroadcasting initial sticky broadcast");
                    return;
                }
                C0QQ c0qqA03 = c02280Ot.A03();
                int i = c0qqA03.A00;
                C0Qr.A0B(Integer.valueOf(i), c0qqA03.A02.toString(), "MqttNetworkManager", "Connectivity changed: networkType=%d, networkCategory=%s");
                Intent intent2 = new Intent("com.facebook.orca.ACTION_NETWORK_CONNECTIVITY_CHANGED");
                intent2.putExtra("com.facebook.mqtt.EXTRA_NETWORK_TYPE", i);
                synchronized (c02280Ot) {
                    arrayList = new ArrayList(c02280Ot.A04);
                }
                for (C0WL c0wl : arrayList) {
                    if (C02300Ox.A00(intent2.getAction(), "com.facebook.orca.ACTION_NETWORK_CONNECTIVITY_CHANGED")) {
                        C07940pW.A01(intent2, c0wl.A00);
                    }
                }
            }
        }
    };

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r9v0 X.0Ot) */
    public static synchronized void A00(NetworkInfo networkInfo, C02280Ot c02280Ot) {
        AtomicLong atomicLong;
        synchronized (c02280Ot) {
            long j = -1;
            if (networkInfo != null) {
                if (networkInfo.isConnected()) {
                    AtomicLong atomicLong2 = c02280Ot.A06;
                    if (atomicLong2.compareAndSet(0L, SystemClock.elapsedRealtime())) {
                        AtomicLong atomicLong3 = c02280Ot.A0B;
                        if (atomicLong3.get() != -1) {
                            atomicLong = c02280Ot.A07;
                            j = atomicLong2.get() - atomicLong3.get();
                        }
                    }
                }
                atomicLong.set(j);
            }
            AtomicLong atomicLong4 = c02280Ot.A0B;
            atomicLong4.set(SystemClock.elapsedRealtime());
            long andSet = c02280Ot.A06.getAndSet(0L);
            if (andSet != 0) {
                c02280Ot.A05.addAndGet(atomicLong4.get() - andSet);
            }
            atomicLong = c02280Ot.A07;
            atomicLong.set(j);
        }
    }

    @Nullable
    public final NetworkInfo A01() {
        AbstractC02310Oy<ConnectivityManager> abstractC02310Oy = this.A08;
        if (!abstractC02310Oy.A04()) {
            return null;
        }
        ConnectivityManager connectivityManagerA03 = abstractC02310Oy.A03();
        NetworkInfo networkInfo = null;
        if (connectivityManagerA03 == null) {
            return null;
        }
        try {
            networkInfo = connectivityManagerA03.getNetworkInfo(connectivityManagerA03.getActiveNetwork());
            return networkInfo;
        } catch (Throwable th) {
            C0Qr.A0H("NetworkProvider", "Exception in getNetworkInfo", th);
            return networkInfo;
        }
    }

    public final C0QQ A03() {
        AbstractC02310Oy<ConnectivityManager> abstractC02310Oy = this.A08;
        return this.A09.A02(abstractC02310Oy.A04() ? abstractC02310Oy.A03() : null);
    }

    public C02280Ot(Context context, Handler handler, C0QV c0qv, InterfaceC03090az interfaceC03090az, C04310eW c04310eW) {
        this.A03 = c04310eW;
        this.A08 = c04310eW.A00(ConnectivityManager.class, "connectivity");
        this.A01 = context;
        this.A0A = interfaceC03090az;
        this.A02 = handler;
        this.A09 = c0qv;
        A00(A01(), this);
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.net.conn.CONNECTIVITY_CHANGE");
        this.A01.registerReceiver(this.A00, intentFilter, null, this.A02);
    }

    @Nullable
    public final NetworkInfo A02() {
        NetworkInfo networkInfoA01 = A01();
        if (networkInfoA01 == null || !networkInfoA01.isConnected()) {
            return null;
        }
        return networkInfoA01;
    }
}
