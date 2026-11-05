package kotlin;

import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.impl.background.systemalarm.SystemAlarmService;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Bj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10412Bj implements C2E8, C2JB, C2EZ {

    @Nullable
    public PowerManager.WakeLock A00;
    public final int A03;
    public final Context A04;
    public final C10402Bi A05;
    public final C2J0 A06;
    public final String A07;
    public boolean A01 = false;
    public int A02 = 0;
    public final Object A08 = AnonymousClass001.A00();

    static {
        C20A.A01("DelayMetCommandHandler");
    }

    private void A00() {
        synchronized (this.A08) {
            this.A06.A00();
            this.A05.A07.A00(this.A07);
            PowerManager.WakeLock wakeLock = this.A00;
            if (wakeLock != null && wakeLock.isHeld()) {
                C20A.A00();
                this.A00.release();
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0052 A[Catch: all -> 0x0057, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:8:0x0038, B:9:0x0050, B:11:0x0052), top: B:16:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(kotlin.C10412Bj r10) {
        /*
            java.lang.Object r7 = r10.A08
            monitor-enter(r7)
            int r1 = r10.A02     // Catch: java.lang.Throwable -> L57
            r0 = 2
            if (r1 >= r0) goto L52
            r10.A02 = r0     // Catch: java.lang.Throwable -> L57
            kotlin.C20A.A00()     // Catch: java.lang.Throwable -> L57
            java.lang.String r9 = r10.A07     // Catch: java.lang.Throwable -> L57
            android.content.Context r8 = r10.A04     // Catch: java.lang.Throwable -> L57
            java.lang.Class<androidx.work.impl.background.systemalarm.SystemAlarmService> r6 = androidx.work.impl.background.systemalarm.SystemAlarmService.class
            android.content.Intent r1 = new android.content.Intent     // Catch: java.lang.Throwable -> L57
            r1.<init>(r8, r6)     // Catch: java.lang.Throwable -> L57
            java.lang.String r0 = "ACTION_STOP_WORK"
            r1.setAction(r0)     // Catch: java.lang.Throwable -> L57
            java.lang.String r5 = "KEY_WORKSPEC_ID"
            r1.putExtra(r5, r9)     // Catch: java.lang.Throwable -> L57
            X.2Bi r4 = r10.A05     // Catch: java.lang.Throwable -> L57
            int r3 = r10.A03     // Catch: java.lang.Throwable -> L57
            X.2Do r0 = new X.2Do     // Catch: java.lang.Throwable -> L57
            r0.<init>(r1, r4, r3)     // Catch: java.lang.Throwable -> L57
            android.os.Handler r2 = r4.A03     // Catch: java.lang.Throwable -> L57
            r2.post(r0)     // Catch: java.lang.Throwable -> L57
            X.2BU r0 = r4.A04     // Catch: java.lang.Throwable -> L57
            boolean r0 = r0.A05(r9)     // Catch: java.lang.Throwable -> L57
            if (r0 == 0) goto L52
            kotlin.C20A.A00()     // Catch: java.lang.Throwable -> L57
            android.content.Intent r1 = new android.content.Intent     // Catch: java.lang.Throwable -> L57
            r1.<init>(r8, r6)     // Catch: java.lang.Throwable -> L57
            java.lang.String r0 = "ACTION_SCHEDULE_WORK"
            r1.setAction(r0)     // Catch: java.lang.Throwable -> L57
            r1.putExtra(r5, r9)     // Catch: java.lang.Throwable -> L57
            X.2Do r0 = new X.2Do     // Catch: java.lang.Throwable -> L57
            r0.<init>(r1, r4, r3)     // Catch: java.lang.Throwable -> L57
            r2.post(r0)     // Catch: java.lang.Throwable -> L57
        L50:
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L57
            goto L56
        L52:
            kotlin.C20A.A00()     // Catch: java.lang.Throwable -> L57
            goto L50
        L56:
            return
        L57:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L57
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C10412Bj.A01(X.2Bj):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C2JB
    public final void A53(@NonNull List<String> list) {
        final String str = this.A07;
        if (list.contains(str)) {
            synchronized (this.A08) {
                if (this.A02 == 0) {
                    this.A02 = 1;
                    C20A.A00();
                    C10402Bi c10402Bi = this.A05;
                    if (c10402Bi.A04.A04(null, str)) {
                        final C10512By c10512By = c10402Bi.A07;
                        synchronized (c10512By.A00) {
                            C20A.A00();
                            c10512By.A00(str);
                            Runnable runnable = new Runnable(c10512By, str) { // from class: X.2CD
                                public static final String __redex_internal_original_name = "WorkTimer$WorkTimerRunnable";
                                public final C10512By A00;
                                public final String A01;

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C10512By c10512By2 = this.A00;
                                    synchronized (c10512By2.A00) {
                                        Map<String, C2CD> map = c10512By2.A02;
                                        String str2 = this.A01;
                                        if (map.remove(str2) != null) {
                                            C2EZ c2ezRemove = c10512By2.A01.remove(str2);
                                            if (c2ezRemove != null) {
                                                C20A.A00();
                                                C10412Bj.A01((C10412Bj) c2ezRemove);
                                            }
                                        } else {
                                            C20A.A00();
                                        }
                                    }
                                }

                                {
                                    this.A00 = c10512By;
                                    this.A01 = str;
                                }
                            };
                            c10512By.A02.put(str, runnable);
                            c10512By.A01.put(str, this);
                            c10512By.A03.schedule(runnable, 600000L, TimeUnit.MILLISECONDS);
                        }
                    } else {
                        A00();
                    }
                } else {
                    C20A.A00();
                }
            }
        }
    }

    public C10412Bj(@NonNull Context context, C10402Bi c10402Bi, @NonNull String str, @NonNull int i) {
        this.A04 = context;
        this.A03 = i;
        this.A05 = c10402Bi;
        this.A07 = str;
        this.A06 = new C2J0(context, this, c10402Bi.A08);
    }

    @Override // kotlin.C2E8
    public final void A5L(@NonNull String str, boolean z) {
        C20A.A00();
        A00();
        if (z) {
            Context context = this.A04;
            String str2 = this.A07;
            Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
            intent.setAction("ACTION_SCHEDULE_WORK");
            intent.putExtra("KEY_WORKSPEC_ID", str2);
            C10402Bi c10402Bi = this.A05;
            c10402Bi.A03.post(new C2Do(intent, c10402Bi, this.A03));
        }
        if (this.A01) {
            Intent intent2 = new Intent(this.A04, (Class<?>) SystemAlarmService.class);
            intent2.setAction("ACTION_CONSTRAINTS_CHANGED");
            C10402Bi c10402Bi2 = this.A05;
            c10402Bi2.A03.post(new C2Do(intent2, c10402Bi2, this.A03));
        }
    }

    @Override // kotlin.C2JB
    public final void A54(@NonNull List<String> list) {
        A01(this);
    }
}
