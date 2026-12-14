package kotlin;

import android.annotation.TargetApi;
import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.infer.annotation.SuppressLint;
import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import com.oculus.time.TimeModule;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@TargetApi(15)
/* renamed from: X.2XO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XO {

    @GuardedBy("this")
    public long A00;

    @GuardedBy("this")
    public long A01;

    @GuardedBy("this")
    public long A02 = -1;

    @GuardedBy("this")
    public boolean A03;
    public final int A04;
    public final long A05;
    public final AlarmManager A06;
    public final PendingIntent A07;
    public final PendingIntent A08;
    public final PendingIntent A09;
    public final BroadcastReceiver A0A;
    public final BroadcastReceiver A0B;
    public final BroadcastReceiver A0C;
    public final Context A0D;
    public final Handler A0E;
    public final RealtimeSinceBootClock A0F;
    public final C2PW A0G;
    public final C2XX A0H;

    @VisibleForTesting
    public final String A0I;

    @VisibleForTesting
    public final String A0J;

    @VisibleForTesting
    public final String A0K;
    public final String A0L;
    public final boolean A0M;
    public final C15D A0N;
    public final AtomicInteger A0O;
    public volatile Runnable A0P;

    @VisibleForTesting
    public static final String A0Q = C03K.A05("KeepaliveManager", ".ACTION_INEXACT_ALARM.");
    public static final List<Long> A0R = Collections.unmodifiableList(new ArrayList<Long>() { // from class: X.2XS
        {
            add(86400000L);
            add(43200000L);
            add(Long.valueOf(TimeModule.MILLISECONDS_PER_HOUR));
            add(1800000L);
            add(900000L);
        }
    });
    public static final String A0T = C03K.A05("KeepaliveManager", ".ACTION_EXACT_ALARM.");
    public static final String A0S = C03K.A05("KeepaliveManager", ".ACTION_BACKUP_ALARM.");

    public final synchronized void A02() {
        if (this.A03) {
            this.A03 = false;
            C2PW c2pw = this.A0G;
            AlarmManager alarmManager = this.A06;
            c2pw.A00(alarmManager, this.A09);
            if (!this.A0M) {
                c2pw.A00(alarmManager, this.A07);
            }
            c2pw.A00(alarmManager, this.A08);
        }
        this.A00 = this.A05;
        this.A02 = -1L;
    }

    public final synchronized void A03() {
        long j;
        PendingIntent pendingIntent;
        long j2;
        long j3 = this.A0O.get() * 1000;
        long j4 = this.A05;
        if (j3 >= j4) {
            if (!AnonymousClass001.A1Q((j3 > j4 ? 1 : (j3 == j4 ? 0 : -1)))) {
                throw AnonymousClass002.A02();
            }
            Iterator<Long> it = A0R.iterator();
            while (true) {
                if (!it.hasNext()) {
                    j3 = j4;
                    break;
                }
                long A06 = C1Ge.A06(it.next());
                if (j3 >= A06) {
                    j3 = A06;
                    break;
                }
            }
        }
        this.A00 = j3;
        this.A01 = SystemClock.elapsedRealtime() + j3;
        if (this.A03) {
            C2PW c2pw = this.A0G;
            AlarmManager alarmManager = this.A06;
            c2pw.A00(alarmManager, this.A08);
            if (!this.A0M) {
                c2pw.A00(alarmManager, this.A07);
            }
        } else {
            this.A03 = true;
        }
        try {
            j = this.A00;
        } catch (Throwable th) {
            C0P1.A0E("KeepaliveManager", th, "keepalive/alarm_failed; intervalSec=%s", C1Gc.A1b(this.A00 / 1000));
            try {
                A02();
            } catch (Throwable unused) {
            }
        }
        if (j < j4) {
            pendingIntent = this.A08;
            j2 = this.A01;
        } else {
            if (this.A02 != j) {
                this.A02 = j;
                C2PW c2pw2 = this.A0G;
                AlarmManager alarmManager2 = this.A06;
                PendingIntent pendingIntent2 = this.A09;
                c2pw2.A00(alarmManager2, pendingIntent2);
                A01(pendingIntent2, this, this.A01);
            }
            if (!this.A0M) {
                pendingIntent = this.A07;
                j2 = this.A01 + 20000;
            }
        }
        A00(pendingIntent, this, j2);
    }

    public C2XO(Context context, Handler handler, RealtimeSinceBootClock realtimeSinceBootClock, C2PW c2pw, C2XT c2xt, C2XX c2xx, AtomicInteger atomicInteger, long j) {
        C15D c15d = new C15D() { // from class: X.2N4
            @Override // kotlin.C15D
            public final void report(String str, String str2, @Nullable Throwable th) {
                C0P1.A0C("%s-%s", "KeepaliveManager-SecurePendingIntent", th == null ? new Object[]{str, str2} : new Object[]{str, str2, th});
            }

            @Override // kotlin.C15D
            public final void report(String str) {
                C0P1.A03("KeepaliveManager-SecurePendingIntent", str);
            }
        };
        this.A0N = c15d;
        this.A0D = context;
        this.A0L = "MqttSimpleClient";
        this.A0M = C2PY.A00(context.getPackageName());
        this.A0O = atomicInteger;
        this.A05 = j;
        C2XV A00 = c2xt.A00(AlarmManager.class, "alarm");
        if (!(A00 instanceof C2XU)) {
            throw AnonymousClass001.A0M("Cannot acquire Alarm service");
        }
        this.A06 = (AlarmManager) A00.A00();
        this.A0F = realtimeSinceBootClock;
        this.A04 = Build.VERSION.SDK_INT;
        this.A0E = handler;
        this.A0G = c2pw;
        this.A0H = c2xx;
        this.A0B = new BroadcastReceiver() { // from class: X.2XR
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                String action = intent.getAction();
                C2XO c2xo = C2XO.this;
                if (C2XI.A00(action, c2xo.A0J)) {
                    synchronized (c2xo) {
                        long elapsedRealtime = SystemClock.elapsedRealtime() - c2xo.A01;
                        intent.getAction();
                        if (elapsedRealtime > 0) {
                            C2XX.A01(c2xo.A0H, "mqtt_keepalive_delay", C1Mk.A00("keepalive_delay_ms", Long.toString(elapsedRealtime)));
                        }
                        long j2 = c2xo.A00;
                        if (j2 >= c2xo.A05) {
                            return;
                        }
                        long elapsedRealtime2 = SystemClock.elapsedRealtime() + j2;
                        c2xo.A01 = elapsedRealtime2;
                        if (c2xo.A03) {
                            C2XO.A00(c2xo.A08, c2xo, elapsedRealtime2);
                        }
                        c2xo.A0P.run();
                    }
                }
            }
        };
        StringBuilder A0j = AnonymousClass001.A0j(A0T);
        C1Gd.A14(context, this.A0L, A0j);
        String sb = A0j.toString();
        this.A0J = sb;
        C15G A0L = C1Ge.A0L(context, C1Ge.A09(sb));
        A0L.A01 |= 1;
        A0L.A08 = c15d;
        this.A08 = A0L.A02(context, 0, 134217728);
        this.A0C = new BroadcastReceiver() { // from class: X.2XP
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                String action = intent.getAction();
                C2XO c2xo = C2XO.this;
                if (C2XI.A00(action, c2xo.A0K)) {
                    synchronized (c2xo) {
                        long elapsedRealtime = SystemClock.elapsedRealtime() - c2xo.A01;
                        intent.getAction();
                        if (elapsedRealtime > 0) {
                            C2XX.A01(c2xo.A0H, "mqtt_keepalive_delay", C1Mk.A00("keepalive_delay_ms", Long.toString(elapsedRealtime)));
                        }
                        boolean z = c2xo.A0M;
                        if (!z) {
                            c2xo.A0G.A00(c2xo.A06, c2xo.A07);
                        }
                        long elapsedRealtime2 = SystemClock.elapsedRealtime() + c2xo.A02;
                        if (c2xo.A03 && c2xo.A04 >= 23 && z) {
                            c2xo.A0G.A01(c2xo.A06, c2xo.A09, 2, elapsedRealtime2);
                        }
                        if (c2xo.A00 < c2xo.A05) {
                            return;
                        }
                        c2xo.A01 = elapsedRealtime2;
                        if (c2xo.A03 && !z) {
                            C2XO.A00(c2xo.A07, c2xo, elapsedRealtime2 + 20000);
                        }
                        c2xo.A0P.run();
                    }
                }
            }
        };
        StringBuilder A0j2 = AnonymousClass001.A0j(A0Q);
        C1Gd.A14(context, this.A0L, A0j2);
        String sb2 = A0j2.toString();
        this.A0K = sb2;
        C15G A0L2 = C1Ge.A0L(context, C1Ge.A09(sb2));
        A0L2.A01 |= 1;
        A0L2.A08 = c15d;
        this.A09 = A0L2.A02(context, 0, 134217728);
        this.A0A = new BroadcastReceiver() { // from class: X.2XQ
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                String action = intent.getAction();
                C2XO c2xo = C2XO.this;
                if (C2XI.A00(action, c2xo.A0I)) {
                    synchronized (c2xo) {
                        intent.getAction();
                        SystemClock.elapsedRealtime();
                        long j2 = c2xo.A00;
                        if (j2 >= c2xo.A05) {
                            long elapsedRealtime = SystemClock.elapsedRealtime();
                            if (elapsedRealtime >= c2xo.A01) {
                                c2xo.A01 = elapsedRealtime + j2;
                                C2PW c2pw2 = c2xo.A0G;
                                AlarmManager alarmManager = c2xo.A06;
                                PendingIntent pendingIntent = c2xo.A09;
                                c2pw2.A00(alarmManager, pendingIntent);
                                if (c2xo.A03) {
                                    C2XO.A01(pendingIntent, c2xo, c2xo.A01);
                                    C2XO.A00(c2xo.A07, c2xo, c2xo.A01 + 20000);
                                }
                                c2xo.A0P.run();
                            }
                        }
                    }
                }
            }
        };
        StringBuilder A0j3 = AnonymousClass001.A0j(A0S);
        C1Gd.A14(context, this.A0L, A0j3);
        String sb3 = A0j3.toString();
        this.A0I = sb3;
        C15G A0L3 = C1Ge.A0L(context, C1Ge.A09(sb3));
        A0L3.A01 |= 1;
        A0L3.A08 = c15d;
        this.A07 = A0L3.A02(context, 0, 134217728);
    }

    @GuardedBy("this")
    @SuppressLint({"CatchGeneralException"})
    public static void A00(PendingIntent pendingIntent, C2XO c2xo, long j) {
        try {
            Context context = c2xo.A0D;
            AlarmManager alarmManager = c2xo.A06;
            if (!C2PX.A00(alarmManager, context)) {
                A01(pendingIntent, c2xo, j);
            } else if (c2xo.A0M) {
                alarmManager.setExactAndAllowWhileIdle(2, j, pendingIntent);
            } else {
                alarmManager.setExact(2, j, pendingIntent);
            }
        } catch (NullPointerException e) {
            C0P1.A05("KeepaliveManager", "set alarm NullPointerException", e);
        } catch (SecurityException e2) {
            C0P1.A05("KeepaliveManager", "Failed to set alarm", e2);
        } catch (RuntimeException e3) {
            if (!(e3.getCause() instanceof DeadObjectException)) {
                throw e3;
            }
            C0P1.A05("KeepaliveManager", "set alarm DeadObjectException", e3);
        }
    }

    @GuardedBy("this")
    @SuppressLint({"CatchGeneralException"})
    public static void A01(PendingIntent pendingIntent, C2XO c2xo, long j) {
        try {
            if (c2xo.A04 < 23 || !c2xo.A0M) {
                c2xo.A06.set(2, j, pendingIntent);
            } else {
                c2xo.A0G.A01(c2xo.A06, pendingIntent, 2, j);
            }
        } catch (NullPointerException e) {
            C0P1.A05("KeepaliveManager", "set alarm NullPointerException", e);
        } catch (SecurityException e2) {
            C0P1.A05("KeepaliveManager", "Failed to set alarm", e2);
        } catch (RuntimeException e3) {
            if (!(e3.getCause() instanceof DeadObjectException)) {
                throw e3;
            }
            C0P1.A05("KeepaliveManager", "set alarm DeadObjectException", e3);
        }
    }
}
