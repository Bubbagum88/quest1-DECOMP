package com.oculus.panelapp.androiddialog.dialogs.security;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SecurityLogger {
    private static final String EXTRA_ACTION_VALUE_ORIGIN = "origin";
    private static final String EXTRA_ACTION_VALUE_PATTERN_CORRECT = "unlock_pattern_correct";
    private static final String EXTRA_ACTION_VALUE_PATTERN_WRONG = "unlock_pattern_wrong";
    private static final String EXTRA_ACTION_VALUE_PIN_CORRECT = "unlock_pin_correct";
    private static final String EXTRA_ACTION_VALUE_PIN_WRONG = "unlock_pin_wrong";
    private static final String EXTRA_ACTION_VALUE_REMOVE_PATTERN_COMPLETE = "unlock_pattern_remove_complete";
    private static final String EXTRA_ACTION_VALUE_REMOVE_PIN_COMPLETE = "unlock_pin_remove_complete";
    private static final String EXTRA_ACTION_VALUE_SET_PATTERN_COMPLETE = "unlock_pattern_set_complete";
    private static final String EXTRA_ACTION_VALUE_SET_PATTERN_STEP_1 = "unlock_pattern_step_1";
    private static final String EXTRA_ACTION_VALUE_SET_PATTERN_STEP_2_WRONG = "unlock_pattern_step_2_wrong";
    private static final String EXTRA_ACTION_VALUE_SET_PIN_COMPLETE = "unlock_pin_set_complete";
    private static final String EXTRA_ACTION_VALUE_SET_PIN_STEP_1 = "unlock_pin_step_1";
    private static final String EXTRA_ACTION_VALUE_SET_PIN_STEP_2_WRONG = "unlock_pin_step_2_wrong";
    private static final String EXTRA_ACTION_VALUE_VISIBILITY = "visibility";
    private static final String EXTRA_PARAM_ACTION = "action";
    private static final String EXTRA_PARAM_SCREEN = "screen";
    private static final String EXTRA_PARAM_TARGET = "target";
    public static final String EXTRA_SCREEN_VALUE_REMOVE_PATTERN = "remove_lock_pattern";
    public static final String EXTRA_SCREEN_VALUE_REMOVE_PIN = "remove_lock_pin";
    public static final String EXTRA_SCREEN_VALUE_RE_AUTH_PATTERN = "re_auth_lock_pattern";
    public static final String EXTRA_SCREEN_VALUE_RE_AUTH_PIN = "re_auth_lock_pin";
    public static final String EXTRA_SCREEN_VALUE_SET_PATTERN = "set_lock_pattern";
    public static final String EXTRA_SCREEN_VALUE_SET_PIN = "set_lock_pin";
    private static final String EXTRA_TARGET_VALUE_PATTERN = "pattern";
    private static final String EXTRA_TARGET_VALUE_PIN = "pin";
    private static final String EXTRA_TARGET_VALUE_SCREEN = "screen";
    private static final String UNLOCK_SCREEN_EVENT_NAME = "oculus_lock_screen_event";
    private String mTelemetryScreen = "";
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public SecurityLogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void setTelemetryScreen(String str) {
        this.mTelemetryScreen = str;
    }

    private void logLockTelemetryEvent(String str, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(UNLOCK_SCREEN_EVENT_NAME);
        analyticsEvent.setExtra("screen", this.mTelemetryScreen);
        analyticsEvent.setExtra("target", str);
        analyticsEvent.setExtra("action", str2);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLockOrigin(String str) {
        logLockTelemetryEvent(str, EXTRA_ACTION_VALUE_ORIGIN);
    }

    public void logLockVisibility() {
        logLockTelemetryEvent("screen", "visibility");
    }

    public void logSetPatternAction(boolean z, boolean z2) {
        if (z) {
            logLockTelemetryEvent(EXTRA_TARGET_VALUE_PATTERN, z2 ? EXTRA_ACTION_VALUE_SET_PATTERN_COMPLETE : EXTRA_ACTION_VALUE_SET_PATTERN_STEP_2_WRONG);
        } else {
            logLockTelemetryEvent(EXTRA_TARGET_VALUE_PATTERN, EXTRA_ACTION_VALUE_SET_PATTERN_STEP_1);
        }
    }

    public void logRemovePatternAction(boolean z) {
        logLockTelemetryEvent(EXTRA_TARGET_VALUE_PATTERN, z ? EXTRA_ACTION_VALUE_REMOVE_PATTERN_COMPLETE : EXTRA_ACTION_VALUE_PATTERN_WRONG);
    }

    public void logReAuthPatternAction(boolean z) {
        logLockTelemetryEvent(EXTRA_TARGET_VALUE_PATTERN, z ? EXTRA_ACTION_VALUE_PATTERN_CORRECT : EXTRA_ACTION_VALUE_PATTERN_WRONG);
    }

    public void logSetPinAction(boolean z, boolean z2) {
        if (z) {
            logLockTelemetryEvent("pin", z2 ? EXTRA_ACTION_VALUE_SET_PIN_COMPLETE : EXTRA_ACTION_VALUE_SET_PIN_STEP_2_WRONG);
        } else {
            logLockTelemetryEvent("pin", EXTRA_ACTION_VALUE_SET_PIN_STEP_1);
        }
    }

    public void logRemovePinAction(boolean z) {
        logLockTelemetryEvent("pin", z ? EXTRA_ACTION_VALUE_REMOVE_PIN_COMPLETE : EXTRA_ACTION_VALUE_PIN_WRONG);
    }

    public void logReAuthPinAction(boolean z) {
        logLockTelemetryEvent("pin", z ? EXTRA_ACTION_VALUE_PIN_CORRECT : EXTRA_ACTION_VALUE_PIN_WRONG);
    }
}
