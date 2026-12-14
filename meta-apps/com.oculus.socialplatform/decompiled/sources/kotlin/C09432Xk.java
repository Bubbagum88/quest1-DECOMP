package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import com.facebook.rti.mqtt.common.hardware.MqttNetworkChangeListener;
import java.util.ArrayList;
import java.util.Set;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;

/* renamed from: X.2Xk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09432Xk {
    public final Context A01;
    public final Handler A02;
    public final C2XT A03;
    public final C2XV<ConnectivityManager> A08;
    public final C09452Xm A09;
    public final RealtimeSinceBootClock A0A;
    public final Set<MqttNetworkChangeListener> A04 = AnonymousClass001.A0q();
    public final AtomicLong A06 = new AtomicLong(0);
    public final AtomicLong A0B = new AtomicLong(-1);
    public final AtomicLong A07 = new AtomicLong(-1);
    public final AtomicLong A05 = new AtomicLong(0);
    public final BroadcastReceiver A00 = new BroadcastReceiver() { // from class: X.2Xl
        @Override // android.content.BroadcastReceiver
        public final void onReceive(Context context, Intent intent) {
            ArrayList<C09492Xq> A07;
            if ("android.net.conn.CONNECTIVITY_CHANGE".equals(intent.getAction())) {
                NetworkInfo networkInfo = (NetworkInfo) intent.getParcelableExtra("networkInfo");
                C09432Xk c09432Xk = C09432Xk.this;
                C09432Xk.A00(networkInfo, c09432Xk);
                if (isInitialStickyBroadcast()) {
                    return;
                }
                C09422Xj A02 = c09432Xk.A02();
                Intent A09 = C1Ge.A09("com.facebook.orca.ACTION_NETWORK_CONNECTIVITY_CHANGED");
                A09.putExtra("com.facebook.mqtt.EXTRA_NETWORK_TYPE", A02.A00);
                synchronized (c09432Xk) {
                    A07 = AnonymousClass002.A07(c09432Xk.A04);
                }
                for (C09492Xq c09492Xq : A07) {
                    if (C2XI.A00(A09.getAction(), "com.facebook.orca.ACTION_NETWORK_CONNECTIVITY_CHANGED")) {
                        C2YS.A01(A09, c09492Xq.A00);
                    }
                }
            }
        }
    };

    public static synchronized void A00(NetworkInfo networkInfo, C09432Xk c09432Xk) {
        AtomicLong atomicLong;
        synchronized (c09432Xk) {
            long j = -1;
            if (networkInfo != null) {
                if (networkInfo.isConnected()) {
                    AtomicLong atomicLong2 = c09432Xk.A06;
                    if (atomicLong2.compareAndSet(0L, SystemClock.elapsedRealtime())) {
                        AtomicLong atomicLong3 = c09432Xk.A0B;
                        if (atomicLong3.get() != -1) {
                            atomicLong = c09432Xk.A07;
                            j = atomicLong2.get() - atomicLong3.get();
                            atomicLong.set(j);
                        }
                    }
                }
            }
            AtomicLong atomicLong4 = c09432Xk.A0B;
            atomicLong4.set(SystemClock.elapsedRealtime());
            long andSet = c09432Xk.A06.getAndSet(0L);
            if (andSet != 0) {
                c09432Xk.A05.addAndGet(atomicLong4.get() - andSet);
            }
            atomicLong = c09432Xk.A07;
            atomicLong.set(j);
        }
    }

    @Nullable
    public final NetworkInfo A01() {
        C2XV<ConnectivityManager> c2xv = this.A08;
        if (!(c2xv instanceof C2XU)) {
            return null;
        }
        ConnectivityManager A00 = c2xv.A00();
        NetworkInfo networkInfo = null;
        if (A00 == null) {
            return null;
        }
        try {
            networkInfo = A00.getNetworkInfo(A00.getActiveNetwork());
            return networkInfo;
        } catch (Throwable th) {
            C0P1.A04("NetworkProvider", "Exception in getNetworkInfo", th);
            return networkInfo;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0059, code lost:
    
        if (r0 == 0) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C09422Xj A02() {
        /*
            r8 = this;
            X.2XV<android.net.ConnectivityManager> r1 = r8.A08
            boolean r0 = r1 instanceof kotlin.C2XU
            if (r0 == 0) goto L1b
            java.lang.Object r7 = r1.A00()
            android.net.ConnectivityManager r7 = (android.net.ConnectivityManager) r7
        Lc:
            X.2Xm r6 = r8.A09
            if (r7 != 0) goto L1d
            X.2Xn r3 = kotlin.EnumC09462Xn.CONNECTION_NO_NETWORK
            r2 = 0
            r1 = -1
            r0 = 0
            X.2Xj r5 = new X.2Xj
            r5.<init>(r3, r0, r1, r2)
            return r5
        L1b:
            r7 = 0
            goto Lc
        L1d:
            X.2Xn r4 = kotlin.EnumC09462Xn.CONNECTION_UNKNOWN
            r3 = 0
            android.net.Network r5 = r7.getActiveNetwork()     // Catch: java.lang.Throwable -> L76
            android.net.NetworkCapabilities r1 = r7.getNetworkCapabilities(r5)     // Catch: java.lang.Throwable -> L76
            if (r1 != 0) goto L2f
            X.2Xj r5 = kotlin.C09452Xm.A01(r7)     // Catch: java.lang.Throwable -> L76
            return r5
        L2f:
            r2 = 1
            boolean r0 = r1.hasTransport(r2)     // Catch: java.lang.Throwable -> L76
            if (r0 == 0) goto L39
            X.2Xn r4 = kotlin.EnumC09462Xn.CONNECTION_WIFI     // Catch: java.lang.Throwable -> L76
            goto L6f
        L39:
            boolean r0 = r1.hasTransport(r3)     // Catch: java.lang.Throwable -> L76
            if (r0 == 0) goto L6f
            android.content.Context r1 = r6.A00     // Catch: java.lang.Throwable -> L76
            java.lang.String r0 = "phone"
            java.lang.Object r0 = r1.getSystemService(r0)     // Catch: java.lang.Throwable -> L76
            android.telephony.TelephonyManager r0 = (android.telephony.TelephonyManager) r0     // Catch: java.lang.Throwable -> L76
            if (r0 != 0) goto L55
            X.2Xn r1 = kotlin.EnumC09462Xn.CONNECTION_UNKNOWN_CELLULAR     // Catch: java.lang.Throwable -> L76
            r0 = 0
            X.2Xj r5 = new X.2Xj     // Catch: java.lang.Throwable -> L76
            r5.<init>(r1, r0, r3, r2)     // Catch: java.lang.Throwable -> L76
            return r5
        L55:
            int r0 = r0.getDataNetworkType()     // Catch: java.lang.SecurityException -> L5b java.lang.Throwable -> L76
            if (r0 != 0) goto L6a
        L5b:
            android.net.NetworkInfo r0 = r7.getNetworkInfo(r5)     // Catch: java.lang.Throwable -> L76
            if (r0 != 0) goto L66
            X.2Xj r5 = kotlin.C09452Xm.A01(r7)     // Catch: java.lang.Throwable -> L76
            return r5
        L66:
            int r0 = r0.getSubtype()     // Catch: java.lang.Throwable -> L76
        L6a:
            X.2Xn r4 = kotlin.C09452Xm.A00(r0)     // Catch: java.lang.Throwable -> L76
            r3 = r0
        L6f:
            r0 = 0
            X.2Xj r5 = new X.2Xj
            r5.<init>(r4, r0, r3, r2)
            return r5
        L76:
            r1 = move-exception
            r0 = -1
            X.2Xj r5 = new X.2Xj
            r5.<init>(r4, r1, r0, r3)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09432Xk.A02():X.2Xj");
    }

    public C09432Xk(Context context, Handler handler, C09452Xm c09452Xm, RealtimeSinceBootClock realtimeSinceBootClock, C2XT c2xt) {
        this.A03 = c2xt;
        this.A08 = c2xt.A00(ConnectivityManager.class, "connectivity");
        this.A01 = context;
        this.A0A = realtimeSinceBootClock;
        this.A02 = handler;
        this.A09 = c09452Xm;
        A00(A01(), this);
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.net.conn.CONNECTIVITY_CHANGE");
        this.A01.registerReceiver(this.A00, intentFilter, null, this.A02);
    }
}
