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

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1YT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YT implements InterfaceC07361ks, C1ja, C1lI {
    public static final String A09 = C1WM.A01("DelayMetCommandHandler");

    @Nullable
    public PowerManager.WakeLock A00;
    public final int A03;
    public final Context A04;
    public final C1YS A05;
    public final C1aj A06;
    public final String A07;
    public boolean A01 = false;
    public int A02 = 0;
    public final Object A08 = C04790l0.A0i();

    private void A00() {
        synchronized (this.A08) {
            this.A06.A00();
            C1Yk c1Yk = this.A05.A07;
            String str = this.A07;
            c1Yk.A00(str);
            PowerManager.WakeLock wakeLock = this.A00;
            if (wakeLock != null && wakeLock.isHeld()) {
                C1WM c1wmA00 = C1WM.A00();
                String str2 = A09;
                Object[] objArrA1S = C04790l0.A1S();
                objArrA1S[0] = this.A00;
                objArrA1S[1] = str;
                C1WM.A02(c1wmA00, "Releasing wakelock %s for WorkSpec %s", str2, objArrA1S);
                this.A00.release();
            }
        }
    }

    public static void A01(C1YT c1yt) {
        synchronized (c1yt.A08) {
            if (c1yt.A02 < 2) {
                c1yt.A02 = 2;
                C1WM c1wmA00 = C1WM.A00();
                String str = A09;
                String str2 = c1yt.A07;
                C1WM.A02(c1wmA00, "Stopping work for WorkSpec %s", str, new Object[]{str2});
                Context context = c1yt.A04;
                Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
                intent.setAction("ACTION_STOP_WORK");
                intent.putExtra("KEY_WORKSPEC_ID", str2);
                C1YS c1ys = c1yt.A05;
                int i = c1yt.A03;
                C1ji c1ji = new C1ji(intent, c1ys, i);
                Handler handler = c1ys.A03;
                handler.post(c1ji);
                if (c1ys.A04.A05(str2)) {
                    C1WM.A02(C1WM.A00(), "WorkSpec %s needs to be rescheduled", str, new Object[]{str2});
                    Intent intent2 = new Intent(context, (Class<?>) SystemAlarmService.class);
                    intent2.setAction("ACTION_SCHEDULE_WORK");
                    intent2.putExtra("KEY_WORKSPEC_ID", str2);
                    handler.post(new C1ji(intent2, c1ys, i));
                } else {
                    C1WM.A02(C1WM.A00(), "Processor does not have WorkSpec %s. No need to reschedule ", str, new Object[]{str2});
                }
            } else {
                C1WM.A02(C1WM.A00(), "Already stopped work for %s", A09, new Object[]{c1yt.A07});
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C1ja
    public final void A4Q(@NonNull List<String> list) {
        final String str = this.A07;
        if (list.contains(str)) {
            synchronized (this.A08) {
                if (this.A02 == 0) {
                    this.A02 = 1;
                    C1WM.A02(C1WM.A00(), "onAllConstraintsMet for %s", A09, new Object[]{str});
                    C1YS c1ys = this.A05;
                    if (c1ys.A04.A04(null, str)) {
                        final C1Yk c1Yk = c1ys.A07;
                        synchronized (c1Yk.A00) {
                            C1WM.A02(C1WM.A00(), "Starting timer for %s", C1Yk.A05, new Object[]{str});
                            c1Yk.A00(str);
                            Runnable runnable = new Runnable(c1Yk, str) { // from class: X.1Yx
                                public static final String __redex_internal_original_name = "WorkTimer$WorkTimerRunnable";
                                public final C1Yk A00;
                                public final String A01;

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C1Yk c1Yk2 = this.A00;
                                    synchronized (c1Yk2.A00) {
                                        Map<String, RunnableC05631Yx> map = c1Yk2.A02;
                                        String str2 = this.A01;
                                        if (map.remove(str2) != null) {
                                            C1lI c1lIRemove = c1Yk2.A01.remove(str2);
                                            if (c1lIRemove != null) {
                                                C1WM c1wmA00 = C1WM.A00();
                                                String str3 = C1YT.A09;
                                                Object[] objArrA1R = C04790l0.A1R();
                                                objArrA1R[0] = str2;
                                                C1WM.A02(c1wmA00, "Exceeded time limits on execution for %s", str3, objArrA1R);
                                                C1YT.A01((C1YT) c1lIRemove);
                                            }
                                        } else {
                                            C1WM c1wmA002 = C1WM.A00();
                                            Object[] objArrA1R2 = C04790l0.A1R();
                                            objArrA1R2[0] = str2;
                                            C1WM.A02(c1wmA002, "Timer with %s is already marked as complete.", "WrkTimerRunnable", objArrA1R2);
                                        }
                                    }
                                }

                                {
                                    this.A00 = c1Yk;
                                    this.A01 = str;
                                }
                            };
                            c1Yk.A02.put(str, runnable);
                            c1Yk.A01.put(str, this);
                            c1Yk.A03.schedule(runnable, 600000L, TimeUnit.MILLISECONDS);
                        }
                    } else {
                        A00();
                    }
                } else {
                    C1WM.A02(C1WM.A00(), "Already started work for %s", A09, new Object[]{str});
                }
            }
        }
    }

    public C1YT(@NonNull Context context, C1YS c1ys, @NonNull String str, @NonNull int i) {
        this.A04 = context;
        this.A03 = i;
        this.A05 = c1ys;
        this.A07 = str;
        this.A06 = new C1aj(context, this, c1ys.A08);
    }

    @Override // kotlin.InterfaceC07361ks
    public final void A4Z(@NonNull String str, boolean z) {
        C1WM c1wmA00 = C1WM.A00();
        String str2 = A09;
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = str;
        objArrA1S[1] = Boolean.valueOf(z);
        C1WM.A02(c1wmA00, "onExecuted %s, %s", str2, objArrA1S);
        A00();
        if (z) {
            Context context = this.A04;
            String str3 = this.A07;
            Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
            intent.setAction("ACTION_SCHEDULE_WORK");
            intent.putExtra("KEY_WORKSPEC_ID", str3);
            C1YS c1ys = this.A05;
            c1ys.A03.post(new C1ji(intent, c1ys, this.A03));
        }
        if (this.A01) {
            Intent intent2 = new Intent(this.A04, (Class<?>) SystemAlarmService.class);
            intent2.setAction("ACTION_CONSTRAINTS_CHANGED");
            C1YS c1ys2 = this.A05;
            c1ys2.A03.post(new C1ji(intent2, c1ys2, this.A03));
        }
    }

    @Override // kotlin.C1ja
    public final void A4R(@NonNull List<String> list) {
        A01(this);
    }
}
