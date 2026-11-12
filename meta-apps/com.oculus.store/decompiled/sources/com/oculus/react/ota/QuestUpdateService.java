package com.oculus.react.ota;

import X.C12060fs;
import android.app.AlarmManager;
import android.app.IntentService;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.os.Build;

/* loaded from: classes.dex */
public final class QuestUpdateService extends IntentService {
    public static final int A00;

    static {
        A00 = Build.VERSION.SDK_INT >= 31 ? 1107296256 : 1073741824;
    }

    public QuestUpdateService() {
        super("QuestUpdateService");
    }

    @Override // android.app.IntentService
    public final void onHandleIntent(Intent intent) {
        if (intent != null) {
            Context baseContext = getBaseContext();
            C12060fs.A0L(baseContext);
            PendingIntent service = PendingIntent.getService(baseContext, 0, intent, A00);
            Object systemService = baseContext.getSystemService("alarm");
            C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.app.AlarmManager");
            AlarmManager alarmManager = (AlarmManager) systemService;
            if (service != null) {
                alarmManager.cancel(service);
            }
        }
    }
}
