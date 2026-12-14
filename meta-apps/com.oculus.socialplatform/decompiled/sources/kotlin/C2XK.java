package kotlin;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2XK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XK {
    public static final String A0D = C03K.A05(C2XK.class.getCanonicalName(), ".ACTION_ALARM.");

    @GuardedBy("this")
    public boolean A00;
    public boolean A01;
    public final AlarmManager A02;
    public final PendingIntent A03;
    public final BroadcastReceiver A04;
    public final Context A05;
    public final Handler A06;
    public final C2PW A07;
    public final String A08;
    public final int A09;
    public final C2YJ A0A;
    public final RealtimeSinceBootClock A0B;
    public volatile Runnable A0C;

    public final synchronized void A00() {
        if (this.A00) {
            this.A00 = false;
            this.A07.A00(this.A02, this.A03);
        }
    }

    public final synchronized void A01() {
        if (!this.A01) {
            this.A01 = this.A07.A04(this.A04, this.A05, new IntentFilter(this.A08), this.A06);
        }
        if (!this.A00) {
            long j = (this.A09 + 60) * 1000;
            this.A00 = true;
            try {
                this.A07.A02(this.A02, this.A03, this.A05, 2, SystemClock.elapsedRealtime() + j);
            } catch (Throwable th) {
                this.A00 = false;
                C0P1.A0E("PingUnreceivedAlarm", th, "alarm_failed; intervalSec=%s", C1Gc.A1b(j / 1000));
            }
        }
    }

    public C2XK(Context context, Handler handler, C2YJ c2yj, RealtimeSinceBootClock realtimeSinceBootClock, C2PW c2pw, C2XT c2xt) {
        this.A05 = context;
        StringBuilder A0j = AnonymousClass001.A0j(A0D);
        C1Gd.A14(context, "MqttSimpleClient", A0j);
        String sb = A0j.toString();
        this.A08 = sb;
        C2XV A00 = c2xt.A00(AlarmManager.class, "alarm");
        if (!(A00 instanceof C2XU)) {
            throw AnonymousClass001.A0M("Cannot acquire Alarm service");
        }
        this.A02 = (AlarmManager) A00.A00();
        this.A0B = realtimeSinceBootClock;
        this.A06 = handler;
        this.A0A = c2yj;
        this.A07 = c2pw;
        this.A09 = 60;
        this.A04 = new BroadcastReceiver() { // from class: X.2XL
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                String action = intent.getAction();
                C2XK c2xk = C2XK.this;
                if (C2XI.A00(action, c2xk.A08)) {
                    intent.getAction();
                    c2xk.A0C.run();
                }
            }
        };
        Intent A09 = C1Ge.A09(sb);
        A09.setPackage(context.getPackageName());
        C15G c15g = new C15G();
        c15g.A03(A09, null);
        c15g.A01 |= 1;
        this.A03 = c15g.A02(context, 0, 134217728);
    }
}
