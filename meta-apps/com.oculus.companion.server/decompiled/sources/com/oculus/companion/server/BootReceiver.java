package com.oculus.companion.server;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.UserHandle;
import android.text.TextUtils;
import com.oculus.companion.server.remotewipe.RemoteWipeJobService;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class BootReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        context.startServiceAsUser(new Intent(context, (Class<?>) CompanionServer.class), UserHandle.SYSTEM);
        String action = intent.getAction();
        if (TextUtils.isEmpty(action)) {
            return;
        }
        char c = 65535;
        if (action.hashCode() == 798292259 && action.equals("android.intent.action.BOOT_COMPLETED")) {
            c = 0;
        }
        if (c != 0) {
            return;
        }
        onBootCompleted(context);
    }

    private void onBootCompleted(Context context) {
        recordCrashReportsEnabledEvent(context);
        RemoteWipeJobService.scheduleJob(context, TimeUnit.HOURS.toMillis(2L), TimeUnit.MINUTES.toMillis(5L));
    }

    private void recordCrashReportsEnabledEvent(Context context) {
        SecureStorage secureStorage = SecureStorage.getInstance(context);
        if (TextUtils.isEmpty(secureStorage.getStringValue("crash_reports_event_reported_os_version"))) {
            new Telemetry(context).recordCrashReportsEnabledEvent(context);
            secureStorage.storeValue("crash_reports_event_reported_os_version", Build.VERSION.INCREMENTAL);
        }
    }
}
