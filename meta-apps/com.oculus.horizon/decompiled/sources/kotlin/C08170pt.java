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
import com.oculus.horizon.abuse_prevention.VideoUploaderCleanerServiceManager;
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
/* renamed from: X.0pt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08170pt {

    @GuardedBy("this")
    public long A00;

    @GuardedBy("this")
    public long A01;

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
    public final InterfaceC03090az A0F;
    public final C04050dl A0G;
    public final C0ig A0H;

    @VisibleForTesting
    public final String A0I;

    @VisibleForTesting
    public final String A0J;

    @VisibleForTesting
    public final String A0K;
    public final String A0L;
    public final boolean A0M;
    public final AtomicInteger A0O;
    public volatile Runnable A0P;

    @VisibleForTesting
    public static final String A0Q = AnonymousClass000.A0U(".ACTION_INEXACT_ALARM.", AnonymousClass000.A0e("KeepaliveManager"));
    public static final List<Long> A0R = Collections.unmodifiableList(new ArrayList<Long>() { // from class: X.0px
        {
            add(Long.valueOf(VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS));
            add(43200000L);
            add(3600000L);
            add(1800000L);
            add(900000L);
        }
    });
    public static final String A0T = AnonymousClass000.A0U(".ACTION_EXACT_ALARM.", AnonymousClass000.A0e("KeepaliveManager"));
    public static final String A0S = AnonymousClass000.A0U(".ACTION_BACKUP_ALARM.", AnonymousClass000.A0e("KeepaliveManager"));

    @GuardedBy("this")
    public long A02 = -1;
    public final InterfaceC06580m2 A0N = new InterfaceC06580m2() { // from class: X.0WP
        @Override // kotlin.InterfaceC06580m2
        public final void report(String str) {
            C0Qr.A0G("KeepaliveManager-SecurePendingIntent", str);
        }

        @Override // kotlin.InterfaceC06580m2
        public final void report(String str, String str2, @Nullable Throwable th) {
            Object[] objArrA1b;
            if (th == null) {
                objArrA1b = AnonymousClass000.A1b(str, str2, 2);
            } else {
                objArrA1b = AnonymousClass000.A1b(str, str2, 3);
                objArrA1b[2] = th;
            }
            C0Qr.A0S("%s-%s", "KeepaliveManager-SecurePendingIntent", objArrA1b);
        }
    };

    public final synchronized void A02() {
        if (this.A03) {
            this.A03 = false;
            C04050dl c04050dl = this.A0G;
            AlarmManager alarmManager = this.A06;
            c04050dl.A01(alarmManager, this.A09);
            if (!this.A0M) {
                c04050dl.A01(alarmManager, this.A07);
            }
            c04050dl.A01(alarmManager, this.A08);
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
            C0P8.A01(AnonymousClass000.A1O((j3 > j4 ? 1 : (j3 == j4 ? 0 : -1))));
            Iterator<Long> it = A0R.iterator();
            while (true) {
                if (!it.hasNext()) {
                    j3 = j4;
                    break;
                }
                long jLongValue = it.next().longValue();
                if (j3 >= jLongValue) {
                    j3 = jLongValue;
                    break;
                }
            }
        }
        this.A00 = j3;
        this.A01 = SystemClock.elapsedRealtime() + j3;
        if (this.A03) {
            C04050dl c04050dl = this.A0G;
            AlarmManager alarmManager = this.A06;
            c04050dl.A01(alarmManager, this.A08);
            if (!this.A0M) {
                c04050dl.A01(alarmManager, this.A07);
            }
        } else {
            this.A03 = true;
        }
        try {
            j = this.A00;
        } catch (Throwable th) {
            Object[] objArr = new Object[1];
            AnonymousClass000.A1H(objArr, 0, this.A00 / 1000);
            C0Qr.A0O("KeepaliveManager", "keepalive/alarm_failed; intervalSec=%s", th, objArr);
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
                C04050dl c04050dl2 = this.A0G;
                AlarmManager alarmManager2 = this.A06;
                PendingIntent pendingIntent2 = this.A09;
                c04050dl2.A01(alarmManager2, pendingIntent2);
                A01(pendingIntent2, this, this.A01);
            }
            if (!this.A0M) {
                pendingIntent = this.A07;
                j2 = this.A01 + 20000;
            }
        }
        A00(pendingIntent, this, j2);
    }

    @GuardedBy("this")
    @SuppressLint({"CatchGeneralException"})
    public static void A00(PendingIntent pendingIntent, C08170pt c08170pt, long j) {
        try {
            Context context = c08170pt.A0D;
            AlarmManager alarmManager = c08170pt.A06;
            if (!C0N1.A00(alarmManager, context)) {
                A01(pendingIntent, c08170pt, j);
            } else if (c08170pt.A0M) {
                alarmManager.setExactAndAllowWhileIdle(2, j, pendingIntent);
            } else {
                alarmManager.setExact(2, j, pendingIntent);
            }
        } catch (NullPointerException e) {
            C0Qr.A0I("KeepaliveManager", "set alarm NullPointerException", e);
        } catch (SecurityException e2) {
            C0Qr.A0I("KeepaliveManager", "Failed to set alarm", e2);
        } catch (RuntimeException e3) {
            if (!(e3.getCause() instanceof DeadObjectException)) {
                throw e3;
            }
            C0Qr.A0I("KeepaliveManager", "set alarm DeadObjectException", e3);
        }
    }

    @GuardedBy("this")
    @SuppressLint({"CatchGeneralException"})
    public static void A01(PendingIntent pendingIntent, C08170pt c08170pt, long j) {
        try {
            if (c08170pt.A04 < 23 || !c08170pt.A0M) {
                c08170pt.A06.set(2, j, pendingIntent);
            } else {
                c08170pt.A0G.A02(c08170pt.A06, pendingIntent, 2, j);
            }
        } catch (NullPointerException e) {
            C0Qr.A0I("KeepaliveManager", "set alarm NullPointerException", e);
        } catch (SecurityException e2) {
            C0Qr.A0I("KeepaliveManager", "Failed to set alarm", e2);
        } catch (RuntimeException e3) {
            if (!(e3.getCause() instanceof DeadObjectException)) {
                throw e3;
            }
            C0Qr.A0I("KeepaliveManager", "set alarm DeadObjectException", e3);
        }
    }

    public C08170pt(Context context, Handler handler, InterfaceC03090az interfaceC03090az, C04050dl c04050dl, C04310eW c04310eW, C0ig c0ig, String str, AtomicInteger atomicInteger, long j) {
        this.A0D = context;
        this.A0L = str;
        this.A0M = C08320qF.A01(context.getPackageName());
        this.A0O = atomicInteger;
        this.A05 = j;
        AbstractC02310Oy abstractC02310OyA00 = c04310eW.A00(AlarmManager.class, "alarm");
        if (abstractC02310OyA00.A04()) {
            this.A06 = (AlarmManager) abstractC02310OyA00.A03();
            this.A0F = interfaceC03090az;
            this.A04 = Build.VERSION.SDK_INT;
            this.A0E = handler;
            this.A0G = c04050dl;
            this.A0H = c0ig;
            this.A0B = new BroadcastReceiver() { // from class: X.0pw
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context2, Intent intent) {
                    String action = intent.getAction();
                    C08170pt c08170pt = this.A00;
                    if (C02300Ox.A00(action, c08170pt.A0J)) {
                        synchronized (c08170pt) {
                            long jElapsedRealtime = SystemClock.elapsedRealtime() - c08170pt.A01;
                            intent.getAction();
                            if (jElapsedRealtime > 0) {
                                C0ig.A01(c08170pt.A0H, "mqtt_keepalive_delay", C07850pM.A01("keepalive_delay_ms", Long.toString(jElapsedRealtime)));
                            }
                            long j2 = c08170pt.A00;
                            if (j2 >= c08170pt.A05) {
                                return;
                            }
                            long jElapsedRealtime2 = SystemClock.elapsedRealtime() + j2;
                            c08170pt.A01 = jElapsedRealtime2;
                            if (c08170pt.A03) {
                                C08170pt.A00(c08170pt.A08, c08170pt, jElapsedRealtime2);
                            }
                            c08170pt.A0P.run();
                        }
                    }
                }
            };
            StringBuilder sbA0f = AnonymousClass000.A0f(A0T);
            AnonymousClass000.A0t(context, this.A0L, sbA0f);
            String string = sbA0f.toString();
            this.A0J = string;
            Intent intent = new Intent(string);
            C0m1 c0m1 = new C0m1();
            c0m1.A03(intent, context.getClassLoader());
            c0m1.A01 |= 1;
            c0m1.A08 = this.A0N;
            this.A08 = c0m1.A02(context, 0, 134217728);
            this.A0C = new BroadcastReceiver() { // from class: X.0pv
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context2, Intent intent2) {
                    String action = intent2.getAction();
                    C08170pt c08170pt = this.A00;
                    if (C02300Ox.A00(action, c08170pt.A0K)) {
                        synchronized (c08170pt) {
                            long jElapsedRealtime = SystemClock.elapsedRealtime() - c08170pt.A01;
                            intent2.getAction();
                            if (jElapsedRealtime > 0) {
                                C0ig.A01(c08170pt.A0H, "mqtt_keepalive_delay", C07850pM.A01("keepalive_delay_ms", Long.toString(jElapsedRealtime)));
                            }
                            boolean z = c08170pt.A0M;
                            if (!z) {
                                c08170pt.A0G.A01(c08170pt.A06, c08170pt.A07);
                            }
                            long jElapsedRealtime2 = SystemClock.elapsedRealtime() + c08170pt.A02;
                            if (c08170pt.A03 && c08170pt.A04 >= 23 && z) {
                                c08170pt.A0G.A02(c08170pt.A06, c08170pt.A09, 2, jElapsedRealtime2);
                            }
                            if (c08170pt.A00 < c08170pt.A05) {
                                return;
                            }
                            c08170pt.A01 = jElapsedRealtime2;
                            if (c08170pt.A03 && !z) {
                                C08170pt.A00(c08170pt.A07, c08170pt, jElapsedRealtime2 + 20000);
                            }
                            c08170pt.A0P.run();
                        }
                    }
                }
            };
            StringBuilder sbA0f2 = AnonymousClass000.A0f(A0Q);
            AnonymousClass000.A0t(context, this.A0L, sbA0f2);
            String string2 = sbA0f2.toString();
            this.A0K = string2;
            Intent intent2 = new Intent(string2);
            C0m1 c0m12 = new C0m1();
            c0m12.A03(intent2, context.getClassLoader());
            c0m12.A01 |= 1;
            c0m12.A08 = this.A0N;
            this.A09 = c0m12.A02(context, 0, 134217728);
            this.A0A = new BroadcastReceiver() { // from class: X.0pu
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context2, Intent intent3) {
                    String action = intent3.getAction();
                    C08170pt c08170pt = this.A00;
                    if (C02300Ox.A00(action, c08170pt.A0I)) {
                        synchronized (c08170pt) {
                            intent3.getAction();
                            SystemClock.elapsedRealtime();
                            long j2 = c08170pt.A00;
                            if (j2 >= c08170pt.A05) {
                                long jElapsedRealtime = SystemClock.elapsedRealtime();
                                if (jElapsedRealtime >= c08170pt.A01) {
                                    c08170pt.A01 = jElapsedRealtime + j2;
                                    C04050dl c04050dl2 = c08170pt.A0G;
                                    AlarmManager alarmManager = c08170pt.A06;
                                    PendingIntent pendingIntent = c08170pt.A09;
                                    c04050dl2.A01(alarmManager, pendingIntent);
                                    if (c08170pt.A03) {
                                        C08170pt.A01(pendingIntent, c08170pt, c08170pt.A01);
                                        C08170pt.A00(c08170pt.A07, c08170pt, c08170pt.A01 + 20000);
                                    }
                                    c08170pt.A0P.run();
                                }
                            }
                        }
                    }
                }
            };
            StringBuilder sbA0f3 = AnonymousClass000.A0f(A0S);
            AnonymousClass000.A0t(context, this.A0L, sbA0f3);
            String string3 = sbA0f3.toString();
            this.A0I = string3;
            Intent intent3 = new Intent(string3);
            C0m1 c0m13 = new C0m1();
            c0m13.A03(intent3, context.getClassLoader());
            c0m13.A01 |= 1;
            c0m13.A08 = this.A0N;
            this.A07 = c0m13.A02(context, 0, 134217728);
            return;
        }
        throw AnonymousClass000.A0H("Cannot acquire Alarm service");
    }
}
