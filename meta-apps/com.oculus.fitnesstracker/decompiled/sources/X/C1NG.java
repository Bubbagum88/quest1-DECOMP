package X;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import androidx.work.impl.background.systemalarm.SystemAlarmService;

/* renamed from: X.1NG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NG {
    static {
        C16v.A01("Alarms");
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x002f, code lost:
    
        if (r4 == Integer.MAX_VALUE) goto L13;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(android.content.Context r9, X.C1N6 r10, java.lang.String r11, long r12) {
        /*
            androidx.work.impl.WorkDatabase r6 = r10.A04
            X.1NL r5 = r6.A07()
            X.1NI r0 = r5.A3n(r11)
            if (r0 == 0) goto L15
            int r0 = r0.A00
            A01(r9, r11, r0)
            A02(r9, r11, r0, r12)
            return
        L15:
            java.lang.Class<X.1Nh> r8 = X.C1Nh.class
            monitor-enter(r8)
            java.lang.String r7 = "next_alarm_manager_id"
            r6.A02()     // Catch: java.lang.Throwable -> L5b
            X.1NM r0 = r6.A06()     // Catch: java.lang.Throwable -> L56
            java.lang.Long r0 = r0.A3H(r7)     // Catch: java.lang.Throwable -> L56
            r1 = 0
            if (r0 == 0) goto L42
            int r4 = r0.intValue()     // Catch: java.lang.Throwable -> L56
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r4 != r0) goto L43
        L31:
            X.1NM r3 = r6.A06()     // Catch: java.lang.Throwable -> L56
            long r1 = (long) r1     // Catch: java.lang.Throwable -> L56
            X.1NO r0 = new X.1NO     // Catch: java.lang.Throwable -> L56
            r0.<init>(r7, r1)     // Catch: java.lang.Throwable -> L56
            r3.A4W(r0)     // Catch: java.lang.Throwable -> L56
            r6.A04()     // Catch: java.lang.Throwable -> L56
            goto L46
        L42:
            r4 = 0
        L43:
            int r1 = r4 + 1
            goto L31
        L46:
            r6.A03()     // Catch: java.lang.Throwable -> L5b
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L5b
            X.1NI r0 = new X.1NI
            r0.<init>(r11, r4)
            r5.A4X(r0)
            A02(r9, r11, r4, r12)
            return
        L56:
            r0 = move-exception
            r6.A03()     // Catch: java.lang.Throwable -> L5b
            throw r0     // Catch: java.lang.Throwable -> L5b
        L5b:
            r0 = move-exception
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L5b
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1NG.A00(android.content.Context, X.1N6, java.lang.String, long):void");
    }

    public static void A01(Context context, String workSpecId, int alarmId) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_DELAY_MET");
        intent.putExtra("KEY_WORKSPEC_ID", workSpecId);
        PendingIntent service = PendingIntent.getService(context, alarmId, intent, 603979776);
        if (service == null || alarmManager == null) {
            return;
        }
        C16v.A00();
        alarmManager.cancel(service);
    }

    public static void A02(Context context, String str, int i, long j) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_DELAY_MET");
        intent.putExtra("KEY_WORKSPEC_ID", str);
        PendingIntent service = PendingIntent.getService(context, i, intent, 201326592);
        if (alarmManager != null) {
            alarmManager.setExact(0, j, service);
        }
    }
}
