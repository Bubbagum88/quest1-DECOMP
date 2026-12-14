package com.oculus.companion.server.utils;

import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class VrLockscreenLogger {
    private String mTelemetryScreen = "";
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public VrLockscreenLogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void setTelemetryScreen(String str) {
        this.mTelemetryScreen = str;
    }

    private void logLockScreenTelemetryEvent(String str, String str2) {
        logLockScreenTelemetryEvent(this.mTelemetryScreen, str, str2);
    }

    private void logLockScreenTelemetryEvent(String str, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_lock_screen_event");
        analyticsEvent.setExtra("screen", str);
        analyticsEvent.setExtra("target", str2);
        analyticsEvent.setExtra("action", str3);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logUnlockAction(boolean z) {
        char c;
        String str = this.mTelemetryScreen;
        int hashCode = str.hashCode();
        if (hashCode != -86496471) {
            if (hashCode == 264207328 && str.equals("twilgiht_unlock_pattern")) {
                c = 0;
            }
            c = 65535;
        } else {
            if (str.equals("twilight_unlock_pin")) {
                c = 1;
            }
            c = 65535;
        }
        if (c == 0) {
            logLockScreenTelemetryEvent("pattern", getUnlockAction(z));
        } else if (c == 1) {
            logLockScreenTelemetryEvent("twilight_unlock_pin", getUnlockAction(z));
        } else {
            logLockScreenTelemetryEvent("twilight_unlock_none", getUnlockAction(z));
        }
    }

    private String getUnlockAction(boolean z) {
        Object[] objArr = new Object[2];
        objArr[0] = this.mTelemetryScreen;
        objArr[1] = z ? "correct" : "incorrect";
        return String.format("%s_%s", objArr);
    }

    public void logUserModifyCredentialAction(boolean z) {
        char c;
        String str = this.mTelemetryScreen;
        int hashCode = str.hashCode();
        if (hashCode != -86496471) {
            if (hashCode == 264207328 && str.equals("twilgiht_unlock_pattern")) {
                c = 0;
            }
            c = 65535;
        } else {
            if (str.equals("twilight_unlock_pin")) {
                c = 1;
            }
            c = 65535;
        }
        if (c == 0) {
            logLockScreenTelemetryEvent("pattern", getPinSetAction(z));
        } else if (c == 1) {
            logLockScreenTelemetryEvent("twilight_unlock_pin", getPinSetAction(z));
        } else {
            logLockScreenTelemetryEvent("twilight_unlock_none", getPinSetAction(z));
        }
    }

    private String getPinSetAction(boolean z) {
        Object[] objArr = new Object[2];
        objArr[0] = this.mTelemetryScreen;
        objArr[1] = z ? "set" : "change";
        return String.format("%s_%s", objArr);
    }
}
