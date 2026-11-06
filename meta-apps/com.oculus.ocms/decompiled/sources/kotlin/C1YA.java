package kotlin;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemalarm.SystemAlarmService;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1YA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YA {
    public static final String A00 = C1WM.A01("Alarms");

    public static void A00(@NonNull Context context, @NonNull C05481Xx c05481Xx, @NonNull String str, long j) {
        int iIntValue;
        WorkDatabase workDatabase = c05481Xx.A04;
        C1eC c1eCA0G = workDatabase.A0G();
        C05641Yy c05641YyA3X = c1eCA0G.A3X(str);
        if (c05641YyA3X != null) {
            iIntValue = c05641YyA3X.A00;
            A01(context, str, iIntValue);
        } else {
            synchronized (C1m3.class) {
                workDatabase.A08();
                try {
                    Long lA35 = workDatabase.A0F().A35("next_alarm_manager_id");
                    int i = 0;
                    if (lA35 != null) {
                        iIntValue = lA35.intValue();
                        if (iIntValue != Integer.MAX_VALUE) {
                        }
                        C1XZ.A02(workDatabase, "next_alarm_manager_id", i);
                        workDatabase.A0B();
                    } else {
                        iIntValue = 0;
                    }
                    i = iIntValue + 1;
                    C1XZ.A02(workDatabase, "next_alarm_manager_id", i);
                    workDatabase.A0B();
                } finally {
                    workDatabase.A0A();
                }
            }
            c1eCA0G.A3s(new C05641Yy(str, iIntValue));
        }
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_DELAY_MET");
        intent.putExtra("KEY_WORKSPEC_ID", str);
        PendingIntent service = PendingIntent.getService(context, iIntValue, intent, 201326592);
        if (alarmManager != null) {
            alarmManager.setExact(0, j, service);
        }
    }

    public static void A01(@NonNull Context context, @NonNull String str, int i) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        Intent intent = new Intent(context, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_DELAY_MET");
        intent.putExtra("KEY_WORKSPEC_ID", str);
        PendingIntent service = PendingIntent.getService(context, i, intent, 603979776);
        if (service == null || alarmManager == null) {
            return;
        }
        C1WM c1wmA00 = C1WM.A00();
        String str2 = A00;
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = str;
        AnonymousClass000.A16(objArrA1S, i, 1);
        C1WM.A02(c1wmA00, "Cancelling existing alarm with (workSpecId, systemId) (%s, %s)", str2, objArrA1S);
        alarmManager.cancel(service);
    }
}
