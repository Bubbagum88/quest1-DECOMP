package com.oculus.vralertservice;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.UserHandle;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.vralertservice.AlertApplication;

/* loaded from: classes.dex */
public class AlertReceiver extends BroadcastReceiver {
    static final String ACTION_FAN_MALFUNCTION = "com.oculus.intent.action.fan_malfunction";
    private static final String CMS_THERMAL_EVENT = "com.oculus.os.cm.REMOTE_THERMAL_SHUTDOWN";
    private static final String TAG = "AlertReceiver";

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0031, code lost:
    
        if (r2.equals(com.oculus.vralertservice.AlertReceiver.ACTION_FAN_MALFUNCTION) != false) goto L22;
     */
    @Override // android.content.BroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onReceive(android.content.Context r9, android.content.Intent r10) {
        /*
            r8 = this;
            if (r10 == 0) goto L79
            java.lang.String r0 = r10.getAction()
            if (r0 != 0) goto La
            goto L79
        La:
            r0 = 0
            java.lang.String r1 = "thermal_status"
            int r1 = r10.getIntExtra(r1, r0)
            java.lang.String r2 = r10.getAction()
            r3 = -1
            int r4 = r2.hashCode()
            r5 = 2
            r6 = 1
            r7 = 3
            switch(r4) {
                case -2123081179: goto L3e;
                case -664581578: goto L34;
                case 1505463878: goto L2b;
                case 1847009972: goto L21;
                default: goto L20;
            }
        L20:
            goto L48
        L21:
            java.lang.String r0 = "com.oculus.intent.action.battery_overheat"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L48
            r0 = r6
            goto L49
        L2b:
            java.lang.String r4 = "com.oculus.intent.action.fan_malfunction"
            boolean r2 = r2.equals(r4)
            if (r2 == 0) goto L48
            goto L49
        L34:
            java.lang.String r0 = "com.oculus.intent.action.external_temp_overheat_warning"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L48
            r0 = r7
            goto L49
        L3e:
            java.lang.String r0 = "com.oculus.os.cm.REMOTE_THERMAL_SHUTDOWN"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L48
            r0 = r5
            goto L49
        L48:
            r0 = r3
        L49:
            if (r0 == 0) goto L76
            r2 = 6
            if (r0 == r6) goto L70
            if (r0 == r5) goto L6c
            if (r0 == r7) goto L53
            goto L79
        L53:
            if (r1 != r2) goto L59
            r8.displayDialogIfNeeded(r9)
            goto L79
        L59:
            if (r1 < r7) goto L79
            android.content.res.Resources r10 = r9.getResources()
            r0 = 2130837505(0x7f020001, float:1.7279966E38)
            boolean r10 = r10.getBoolean(r0)
            if (r10 == 0) goto L79
            r8.displayDialogIfNeeded(r9)
            goto L79
        L6c:
            r8.handleControllerOverheat(r9, r10)
            goto L79
        L70:
            if (r1 != r2) goto L79
            r8.handleBatteryOverheat(r9)
            goto L79
        L76:
            r8.handleFanMalfunction(r9, r10)
        L79:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vralertservice.AlertReceiver.onReceive(android.content.Context, android.content.Intent):void");
    }

    private void reportTelemetryEvent(Context context, String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_system_alerts");
        analyticsEvent.setExtra("alert_name", str);
        UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, false);
    }

    private void handleControllerOverheat(Context context, Intent intent) {
        String stringExtra = intent.getStringExtra("Event");
        if (stringExtra == null || stringExtra.isEmpty() || stringExtra.contains("warning") || !AlertApplication.moveTo(AlertApplication.AlertLevel.CONTROLLER_OVERHEAT)) {
            return;
        }
        Intent intent2 = new Intent(context, (Class<?>) ControllerOverheatActivity.class);
        intent2.putExtra("Event", intent.getStringExtra("Event"));
        intent2.setFlags(268435456);
        reportTelemetryEvent(context, AlertApplication.AlertLevel.CONTROLLER_OVERHEAT.name());
        context.startActivity(intent2);
    }

    private void handleFanMalfunction(Context context, Intent intent) {
        if (intent.getBooleanExtra("EXTRA_MALFUNCTIONING", false) && AlertApplication.moveTo(AlertApplication.AlertLevel.FAN_MALFUNCTION) && intent.getLongExtra("EXTRA_WARN_COUNT", 1L) == 1) {
            reportTelemetryEvent(context, AlertApplication.AlertLevel.FAN_MALFUNCTION.name());
            context.sendBroadcastAsUser(new Intent("android.intent.action.CLOSE_SYSTEM_DIALOGS"), UserHandle.SYSTEM);
            startActivity(context, FanMalfunctionActivity.class);
        }
    }

    private void handleBatteryOverheat(Context context) {
        if (AlertApplication.moveTo(AlertApplication.AlertLevel.BATTERY_TEMPERATURE)) {
            reportTelemetryEvent(context, AlertApplication.AlertLevel.BATTERY_TEMPERATURE.name());
            startActivity(context, BatteryOverheatActivity.class);
        }
    }

    private void displayDialogIfNeeded(Context context) {
        Intent registerReceiver;
        boolean z = context.getResources().getBoolean(R.bool.config_checkFanMalfunction);
        boolean z2 = false;
        if (z && (registerReceiver = context.registerReceiver(null, new IntentFilter(ACTION_FAN_MALFUNCTION))) != null && registerReceiver.getBooleanExtra("EXTRA_MALFUNCTIONING", false)) {
            z2 = true;
        }
        if (z && !z2) {
            if (AlertApplication.moveTo(AlertApplication.AlertLevel.EXTERNAL_TEMPERATURE)) {
                reportTelemetryEvent(context, AlertApplication.AlertLevel.EXTERNAL_TEMPERATURE.name());
                startActivity(context, ExternalTempOverheatActivity.class);
                return;
            }
            return;
        }
        if (AlertApplication.moveTo(AlertApplication.AlertLevel.SOC_TEMPERATURE)) {
            reportTelemetryEvent(context, AlertApplication.AlertLevel.SOC_TEMPERATURE.name());
            startActivity(context, ThermalOverheatActivity.class);
        }
    }

    private void startActivity(Context context, Class cls) {
        context.startActivityAsUser(new Intent(context, (Class<?>) cls).addFlags(1073741824), UserHandle.SYSTEM);
    }
}
