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
/* renamed from: X.2Bg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Bg {
    static {
        C20A.A01("Alarms");
    }

    public static void A00(@NonNull Context context, @NonNull C2BI c2bi, @NonNull String str, long j) {
        int iIntValue;
        WorkDatabase workDatabase = c2bi.A04;
        InterfaceC10552Cd interfaceC10552CdA0E = workDatabase.A0E();
        C2C3 c2c3A3i = interfaceC10552CdA0E.A3i(str);
        if (c2c3A3i != null) {
            iIntValue = c2c3A3i.A00;
            A01(context, str, iIntValue);
        } else {
            synchronized (C2En.class) {
                workDatabase.A07();
                try {
                    Long lA3B = workDatabase.A0D().A3B("next_alarm_manager_id");
                    int i = 0;
                    if (lA3B != null) {
                        iIntValue = lA3B.intValue();
                        if (iIntValue != Integer.MAX_VALUE) {
                        }
                        AnonymousClass295.A02(workDatabase, "next_alarm_manager_id", i);
                        workDatabase.A0A();
                    } else {
                        iIntValue = 0;
                    }
                    i = iIntValue + 1;
                    AnonymousClass295.A02(workDatabase, "next_alarm_manager_id", i);
                    workDatabase.A0A();
                } finally {
                    workDatabase.A09();
                }
            }
            interfaceC10552CdA0E.A46(new C2C3(str, iIntValue));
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
        C20A.A00();
        alarmManager.cancel(service);
    }
}
