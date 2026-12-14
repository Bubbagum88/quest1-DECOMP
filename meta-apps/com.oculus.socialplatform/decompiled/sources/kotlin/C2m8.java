package kotlin;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.background.systemalarm.SystemAlarmService;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2m8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2m8 {
    static {
        AbstractC11092nF.A01("Alarms");
    }

    public static void A00(Context context, long j, int i, String str) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_DELAY_MET");
        intent.putExtra("KEY_WORKSPEC_ID", str);
        PendingIntent service = PendingIntent.getService(context, i, intent, 201326592);
        if (alarmManager != null) {
            alarmManager.setExact(0, j, service);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0030, code lost:
    
        if (r4 == Integer.MAX_VALUE) goto L13;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(@androidx.annotation.NonNull android.content.Context r9, @androidx.annotation.NonNull kotlin.C2mJ r10, @androidx.annotation.NonNull java.lang.String r11, long r12) {
        /*
            androidx.work.impl.WorkDatabase r6 = r10.A04
            X.2mE r5 = r6.A02()
            X.2n8 r0 = r5.A4U(r11)
            if (r0 == 0) goto L15
            int r0 = r0.A00
            A02(r9, r11, r0)
            A00(r9, r12, r0, r11)
            return
        L15:
            java.lang.Class<X.2pX> r8 = kotlin.C11552pX.class
            monitor-enter(r8)
            java.lang.String r7 = "next_alarm_manager_id"
            r6.beginTransaction()     // Catch: java.lang.Throwable -> L5c
            X.2mD r0 = r6.A01()     // Catch: java.lang.Throwable -> L57
            java.lang.Long r0 = r0.A3h(r7)     // Catch: java.lang.Throwable -> L57
            r1 = 0
            if (r0 == 0) goto L43
            int r4 = r0.intValue()     // Catch: java.lang.Throwable -> L57
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r4 != r0) goto L44
        L32:
            X.2mD r3 = r6.A01()     // Catch: java.lang.Throwable -> L57
            long r1 = (long) r1     // Catch: java.lang.Throwable -> L57
            X.2mB r0 = new X.2mB     // Catch: java.lang.Throwable -> L57
            r0.<init>(r7, r1)     // Catch: java.lang.Throwable -> L57
            r3.A54(r0)     // Catch: java.lang.Throwable -> L57
            r6.setTransactionSuccessful()     // Catch: java.lang.Throwable -> L57
            goto L47
        L43:
            r4 = 0
        L44:
            int r1 = r4 + 1
            goto L32
        L47:
            r6.endTransaction()     // Catch: java.lang.Throwable -> L5c
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L5c
            X.2n8 r0 = new X.2n8
            r0.<init>(r11, r4)
            r5.A55(r0)
            A00(r9, r12, r4, r11)
            return
        L57:
            r0 = move-exception
            r6.endTransaction()     // Catch: java.lang.Throwable -> L5c
            throw r0     // Catch: java.lang.Throwable -> L5c
        L5c:
            r0 = move-exception
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L5c
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2m8.A01(android.content.Context, X.2mJ, java.lang.String, long):void");
    }

    public static void A02(@NonNull Context context, @NonNull String workSpecId, int alarmId) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_DELAY_MET");
        intent.putExtra("KEY_WORKSPEC_ID", workSpecId);
        PendingIntent service = PendingIntent.getService(context, alarmId, intent, 603979776);
        if (service == null || alarmManager == null) {
            return;
        }
        AbstractC11092nF.A00();
        alarmManager.cancel(service);
    }
}
