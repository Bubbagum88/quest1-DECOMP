package X;

import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.PowerManager;
import androidx.work.impl.background.systemalarm.SystemAlarmService;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Nu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16671Nu implements C1Ub, C1UZ, C1AE {
    public PowerManager.WakeLock A00;
    public final int A03;
    public final Context A04;
    public final C16651Ns A05;
    public final C16771Qd A06;
    public final String A07;
    public boolean A01 = false;
    public int A02 = 0;
    public final Object A08 = AnonymousClass001.A0F();

    static {
        C16v.A01("DelayMetCommandHandler");
    }

    private void A00() {
        synchronized (this.A08) {
            this.A06.A00();
            this.A05.A07.A00(this.A07);
            PowerManager.WakeLock wakeLock = this.A00;
            if (wakeLock != null && wakeLock.isHeld()) {
                C16v.A00();
                this.A00.release();
            }
        }
    }

    public static void A01(C16671Nu c16671Nu) {
        synchronized (c16671Nu.A08) {
            if (c16671Nu.A02 < 2) {
                c16671Nu.A02 = 2;
                C16v.A00();
                String str = c16671Nu.A07;
                Context context = c16671Nu.A04;
                Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
                intent.setAction("ACTION_STOP_WORK");
                intent.putExtra("KEY_WORKSPEC_ID", str);
                C16651Ns c16651Ns = c16671Nu.A05;
                int i = c16671Nu.A03;
                RunnableC16861Rj runnableC16861Rj = new RunnableC16861Rj(intent, c16651Ns, i);
                Handler handler = c16651Ns.A03;
                handler.post(runnableC16861Rj);
                if (c16651Ns.A04.A05(str)) {
                    C16v.A00();
                    Intent intent2 = new Intent(context, (Class<?>) SystemAlarmService.class);
                    intent2.setAction("ACTION_SCHEDULE_WORK");
                    intent2.putExtra("KEY_WORKSPEC_ID", str);
                    handler.post(new RunnableC16861Rj(intent2, c16651Ns, i));
                }
            }
            C16v.A00();
        }
    }

    @Override // X.C1UZ
    public final void A5B(List workSpecIds) {
        final String str = this.A07;
        if (workSpecIds.contains(str)) {
            synchronized (this.A08) {
                if (this.A02 == 0) {
                    this.A02 = 1;
                    C16v.A00();
                    C16651Ns c16651Ns = this.A05;
                    if (c16651Ns.A04.A04(null, str)) {
                        final C1AC c1ac = c16651Ns.A07;
                        synchronized (c1ac.A00) {
                            C16v.A00();
                            c1ac.A00(str);
                            Runnable runnable = new Runnable(c1ac, str) { // from class: X.1AD
                                public static final String __redex_internal_original_name = "WorkTimer$WorkTimerRunnable";
                                public final C1AC A00;
                                public final String A01;

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C1AC c1ac2 = this.A00;
                                    synchronized (c1ac2.A00) {
                                        Map map = c1ac2.A02;
                                        String str2 = this.A01;
                                        if (((C1AD) map.remove(str2)) != null) {
                                            C1AE c1ae = (C1AE) c1ac2.A01.remove(str2);
                                            if (c1ae != null) {
                                                C16v.A00();
                                                C16671Nu.A01((C16671Nu) c1ae);
                                            }
                                        } else {
                                            C16v.A00();
                                        }
                                    }
                                }

                                {
                                    this.A00 = c1ac;
                                    this.A01 = str;
                                }
                            };
                            c1ac.A02.put(str, runnable);
                            c1ac.A01.put(str, this);
                            c1ac.A03.schedule(runnable, 600000L, TimeUnit.MILLISECONDS);
                        }
                    } else {
                        A00();
                    }
                } else {
                    C16v.A00();
                }
            }
        }
    }

    public C16671Nu(Context context, C16651Ns startId, String workSpecId, int dispatcher) {
        this.A04 = context;
        this.A03 = dispatcher;
        this.A05 = startId;
        this.A07 = workSpecId;
        this.A06 = new C16771Qd(context, this, startId.A08);
    }

    @Override // X.C1Ub
    public final void A5U(String workSpecId, boolean needsReschedule) {
        C16v.A00();
        A00();
        if (needsReschedule) {
            Context context = this.A04;
            String str = this.A07;
            Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
            intent.setAction("ACTION_SCHEDULE_WORK");
            intent.putExtra("KEY_WORKSPEC_ID", str);
            C16651Ns c16651Ns = this.A05;
            c16651Ns.A03.post(new RunnableC16861Rj(intent, c16651Ns, this.A03));
        }
        if (this.A01) {
            Intent intent2 = new Intent(this.A04, (Class<?>) SystemAlarmService.class);
            intent2.setAction("ACTION_CONSTRAINTS_CHANGED");
            C16651Ns c16651Ns2 = this.A05;
            c16651Ns2.A03.post(new RunnableC16861Rj(intent2, c16651Ns2, this.A03));
        }
    }

    @Override // X.C1UZ
    public final void A5C(List workSpecIds) {
        A01(this);
    }
}
