package kotlin;

import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.PowerManager;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.impl.background.systemalarm.SystemAlarmService;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10972mj implements InterfaceC11472oz, InterfaceC11482pL, C2gB {

    @Nullable
    public PowerManager.WakeLock A00;
    public final int A03;
    public final Context A04;
    public final C10962mi A05;
    public final C2q7 A06;
    public final String A07;
    public boolean A01 = false;
    public int A02 = 0;
    public final Object A08 = C1Gd.A0e();

    static {
        AbstractC11092nF.A01("DelayMetCommandHandler");
    }

    private void A00() {
        synchronized (this.A08) {
            this.A06.A00();
            this.A05.A07.A00(this.A07);
            PowerManager.WakeLock wakeLock = this.A00;
            if (wakeLock != null && wakeLock.isHeld()) {
                AbstractC11092nF.A00();
                this.A00.release();
            }
        }
    }

    public static void A01(C10972mj c10972mj) {
        synchronized (c10972mj.A08) {
            if (c10972mj.A02 < 2) {
                c10972mj.A02 = 2;
                AbstractC11092nF.A00();
                String str = c10972mj.A07;
                Context context = c10972mj.A04;
                Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
                intent.setAction("ACTION_STOP_WORK");
                intent.putExtra("KEY_WORKSPEC_ID", str);
                C10962mi c10962mi = c10972mj.A05;
                int i = c10972mj.A03;
                RunnableC11272oY runnableC11272oY = new RunnableC11272oY(intent, c10962mi, i);
                Handler handler = c10962mi.A03;
                handler.post(runnableC11272oY);
                if (c10962mi.A04.A05(str)) {
                    AbstractC11092nF.A00();
                    Intent intent2 = new Intent(context, (Class<?>) SystemAlarmService.class);
                    intent2.setAction("ACTION_SCHEDULE_WORK");
                    intent2.putExtra("KEY_WORKSPEC_ID", str);
                    handler.post(new RunnableC11272oY(intent2, c10962mi, i));
                }
            }
            AbstractC11092nF.A00();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.InterfaceC11482pL
    public final void A5n(@NonNull List<String> workSpecIds) {
        String str = this.A07;
        if (workSpecIds.contains(str)) {
            synchronized (this.A08) {
                if (this.A02 == 0) {
                    this.A02 = 1;
                    AbstractC11092nF.A00();
                    C10962mi c10962mi = this.A05;
                    if (c10962mi.A04.A04(null, str)) {
                        C10292g9 c10292g9 = c10962mi.A07;
                        synchronized (c10292g9.A00) {
                            AbstractC11092nF.A00();
                            c10292g9.A00(str);
                            Runnable runnable = new Runnable(c10292g9, str) { // from class: X.2gA
                                public static final String __redex_internal_original_name = "WorkTimer$WorkTimerRunnable";
                                public final C10292g9 A00;
                                public final String A01;

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C10292g9 c10292g92 = this.A00;
                                    synchronized (c10292g92.A00) {
                                        Map<String, C2gA> map = c10292g92.A02;
                                        String str2 = this.A01;
                                        if (map.remove(str2) != null) {
                                            C2gB remove = c10292g92.A01.remove(str2);
                                            if (remove != null) {
                                                AbstractC11092nF.A00();
                                                C10972mj.A01((C10972mj) remove);
                                            }
                                        } else {
                                            AbstractC11092nF.A00();
                                        }
                                    }
                                }

                                {
                                    this.A00 = c10292g9;
                                    this.A01 = str;
                                }
                            };
                            c10292g9.A02.put(str, runnable);
                            c10292g9.A01.put(str, this);
                            c10292g9.A03.schedule(runnable, 600000L, TimeUnit.MILLISECONDS);
                        }
                    } else {
                        A00();
                    }
                } else {
                    AbstractC11092nF.A00();
                }
            }
        }
    }

    public C10972mj(@NonNull Context context, C10962mi startId, @NonNull String workSpecId, @NonNull int dispatcher) {
        this.A04 = context;
        this.A03 = dispatcher;
        this.A05 = startId;
        this.A07 = workSpecId;
        this.A06 = new C2q7(context, this, startId.A08);
    }

    @Override // kotlin.InterfaceC11482pL
    public final void A5o(@NonNull List<String> workSpecIds) {
        A01(this);
    }

    @Override // kotlin.InterfaceC11472oz
    public final void A6D(@NonNull String workSpecId, boolean needsReschedule) {
        AbstractC11092nF.A00();
        A00();
        if (needsReschedule) {
            Context context = this.A04;
            String str = this.A07;
            Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
            intent.setAction("ACTION_SCHEDULE_WORK");
            intent.putExtra("KEY_WORKSPEC_ID", str);
            C10962mi c10962mi = this.A05;
            c10962mi.A03.post(new RunnableC11272oY(intent, c10962mi, this.A03));
        }
        if (this.A01) {
            Intent intent2 = new Intent(this.A04, (Class<?>) SystemAlarmService.class);
            intent2.setAction("ACTION_CONSTRAINTS_CHANGED");
            C10962mi c10962mi2 = this.A05;
            c10962mi2.A03.post(new RunnableC11272oY(intent2, c10962mi2, this.A03));
        }
    }
}
