package kotlin;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0pr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08150pr {
    public static final String A0D = AnonymousClass000.A0U(".ACTION_ALARM.", AnonymousClass000.A0e(C08150pr.class.getCanonicalName()));

    @GuardedBy("this")
    public boolean A00;
    public boolean A01;
    public final AlarmManager A02;
    public final PendingIntent A03;
    public final BroadcastReceiver A04;
    public final Context A05;
    public final Handler A06;
    public final C04050dl A07;
    public final String A08;
    public final int A09;
    public final InterfaceC03090az A0A;
    public final C0Rf A0B;
    public volatile Runnable A0C;

    public final synchronized void A00() {
        if (this.A00) {
            this.A00 = false;
            C0Qr.A0E("PingUnreceivedAlarm", "stop");
            this.A07.A01(this.A02, this.A03);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0020 A[Catch: all -> 0x0065, TRY_LEAVE, TryCatch #2 {, blocks: (B:7:0x001c, B:9:0x0020, B:12:0x0053, B:16:0x0064, B:10:0x003a, B:4:0x0003, B:6:0x0007), top: B:22:0x0003, inners: #0, #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A01() {
        /*
            r17 = this;
            r7 = r17
            monitor-enter(r7)
            boolean r0 = r7.A01     // Catch: java.lang.Throwable -> L63
            if (r0 != 0) goto L1c
            X.0dl r4 = r7.A07     // Catch: java.lang.Throwable -> L63
            android.content.Context r3 = r7.A05     // Catch: java.lang.Throwable -> L63
            android.content.BroadcastReceiver r2 = r7.A04     // Catch: java.lang.Throwable -> L63
            java.lang.String r0 = r7.A08     // Catch: java.lang.Throwable -> L63
            android.content.IntentFilter r1 = new android.content.IntentFilter     // Catch: java.lang.Throwable -> L63
            r1.<init>(r0)     // Catch: java.lang.Throwable -> L63
            android.os.Handler r0 = r7.A06     // Catch: java.lang.Throwable -> L63
            boolean r0 = r4.A06(r2, r3, r1, r0)     // Catch: java.lang.Throwable -> L63
            r7.A01 = r0     // Catch: java.lang.Throwable -> L63
        L1c:
            boolean r0 = r7.A00     // Catch: java.lang.Throwable -> L65
            if (r0 != 0) goto L61
            X.0Rf r0 = r7.A0B     // Catch: java.lang.Throwable -> L65
            X.0Rg r0 = r0.A00     // Catch: java.lang.Throwable -> L65
            X.0oS r0 = r0.A02     // Catch: java.lang.Throwable -> L65
            int r1 = r0.A0D     // Catch: java.lang.Throwable -> L65
            int r0 = r7.A09     // Catch: java.lang.Throwable -> L65
            int r1 = r1 + r0
            int r0 = r1 * 1000
            long r0 = (long) r0     // Catch: java.lang.Throwable -> L65
            java.lang.String r6 = "PingUnreceivedAlarm"
            r5 = 1
            r7.A00 = r5     // Catch: java.lang.Throwable -> L65
            long r15 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> L65
            long r15 = r15 + r0
            r8 = 1000(0x3e8, double:4.94E-321)
            X.0dl r10 = r7.A07     // Catch: java.lang.Throwable -> L52
            android.content.Context r13 = r7.A05     // Catch: java.lang.Throwable -> L52
            android.app.AlarmManager r11 = r7.A02     // Catch: java.lang.Throwable -> L52
            r14 = 2
            android.app.PendingIntent r12 = r7.A03     // Catch: java.lang.Throwable -> L52
            r10.A03(r11, r12, r13, r14, r15)     // Catch: java.lang.Throwable -> L52
            java.lang.String r4 = "start; intervalSec=%s"
            long r2 = r0 / r8
            java.lang.Long r2 = java.lang.Long.valueOf(r2)     // Catch: java.lang.Throwable -> L52
            kotlin.C0Qr.A0C(r2, r6, r4)     // Catch: java.lang.Throwable -> L52
            goto L61
        L52:
            r4 = move-exception
            r3 = 0
            r7.A00 = r3     // Catch: java.lang.Throwable -> L65
            java.lang.Object[] r2 = new java.lang.Object[r5]     // Catch: java.lang.Throwable -> L65
            long r0 = r0 / r8
            kotlin.AnonymousClass000.A1H(r2, r3, r0)     // Catch: java.lang.Throwable -> L65
            java.lang.String r0 = "alarm_failed; intervalSec=%s"
            kotlin.C0Qr.A0O(r6, r0, r4, r2)     // Catch: java.lang.Throwable -> L65
        L61:
            monitor-exit(r7)
            return
        L63:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> L65
        L65:
            r0 = move-exception
            monitor-exit(r7)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08150pr.A01():void");
    }

    public C08150pr(Context context, Handler handler, InterfaceC03090az interfaceC03090az, C04050dl c04050dl, C04310eW c04310eW, C0Rf c0Rf, String str) {
        this.A05 = context;
        StringBuilder sbA0f = AnonymousClass000.A0f(A0D);
        AnonymousClass000.A0t(context, str, sbA0f);
        this.A08 = sbA0f.toString();
        AbstractC02310Oy abstractC02310OyA00 = c04310eW.A00(AlarmManager.class, "alarm");
        if (!abstractC02310OyA00.A04()) {
            throw AnonymousClass000.A0H("Cannot acquire Alarm service");
        }
        this.A02 = (AlarmManager) abstractC02310OyA00.A03();
        this.A0A = interfaceC03090az;
        this.A06 = handler;
        this.A0B = c0Rf;
        this.A07 = c04050dl;
        this.A09 = c0Rf.A00.A02.A0L;
        this.A04 = new BroadcastReceiver() { // from class: X.0ps
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                String action = intent.getAction();
                C08150pr c08150pr = this.A00;
                if (C02300Ox.A00(action, c08150pr.A08)) {
                    C0Qr.A0C(intent.getAction(), "PingUnreceivedAlarm", "receiver; action=%s");
                    c08150pr.A0C.run();
                }
            }
        };
        Intent intent = new Intent(this.A08);
        intent.setPackage(this.A05.getPackageName());
        C0m1 c0m1 = new C0m1();
        c0m1.A03(intent, null);
        c0m1.A01 |= 1;
        this.A03 = c0m1.A02(this.A05, 0, 134217728);
    }
}
