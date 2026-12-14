package com.android.systemui.statusbar.vrstatusbar;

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

    public void logLockscreenVisibility() {
        logLockScreenTelemetryEvent("screen", "visibility");
    }

    public void logUnlockAction(boolean z) {
        char c;
        String str = this.mTelemetryScreen;
        int hashCode = str.hashCode();
        if (hashCode != -859079142) {
            if (hashCode == 1395584405 && str.equals("unlock_pattern")) {
                c = 0;
            }
            c = 65535;
        } else {
            if (str.equals("unlock_pin")) {
                c = 1;
            }
            c = 65535;
        }
        if (c == 0) {
            logLockScreenTelemetryEvent("pattern", getUnlockAction(z));
        } else if (c == 1) {
            logLockScreenTelemetryEvent("unlock_pin", getUnlockAction(z));
        } else {
            logLockScreenTelemetryEvent("unlock_none", getUnlockAction(z));
        }
    }

    public void logUserSwitcherButtonClick() {
        logLockScreenTelemetryEvent("user_switch_button", "click");
    }

    public void logUserSwitcherScreenVisibility() {
        logLockScreenTelemetryEvent("user_switcher", "screen", "visibility");
    }

    public void logUserSwitcherUserSelected() {
        logLockScreenTelemetryEvent("user_switcher", "user_item", "click");
    }

    private String getUnlockAction(boolean z) {
        Object[] objArr = new Object[2];
        objArr[0] = this.mTelemetryScreen;
        objArr[1] = z ? "correct" : "incorrect";
        return String.format("%s_%s", objArr);
    }
}
