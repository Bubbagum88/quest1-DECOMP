package com.oculus.panelapp.androiddialog;

import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import java.util.function.LongSupplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DialogAnalytics {
    private static final String AUTO_CLOSE_PARAM = "auto_close";
    private static final String COMMON_DIALOG_PARAMETERS = "common_dialog_parameters";
    private static final String DIALOG_ACTION_EVENT = "oculus_systemux_dialog_action";
    private static final String DIALOG_ACTION_PARAM = "action";
    private static final String DIALOG_HOST_PARAM = "host";
    private static final String DIALOG_ID_PARAM = "dialog_id";
    private static final String DIALOG_SHOWN_EVENT = "oculus_systemux_dialog_shown";
    private static final String HOST_DELTA_TIME_PARAM = "delta_time";
    private static final String HOST_PACKAGE_PARAM = "host_package";
    private static final String HOST_SERVICE_PARAM = "host_service";
    private static final String TAG = LoggingUtil.tag(DialogAnalytics.class);
    private static final String TELEMETRY_COMMAND = "telemetry";
    private static final String TELEMETRY_COMMAND_ARG_CONFIG = "1 2";
    private final LongSupplier mGetElapsedRealTime;

    public DialogAnalytics(LongSupplier longSupplier) {
        this.mGetElapsedRealTime = longSupplier;
    }

    private static String getTelemetryCommand(String str) {
        return TextUtils.join(" ", new String[]{"telemetry", str, TELEMETRY_COMMAND_ARG_CONFIG});
    }

    private static String getBaseParams(String str, String str2, String str3, String str4) {
        return TextUtils.join(" ", new String[]{"dialog_id", quote(str), DIALOG_HOST_PARAM, quote(str2), HOST_PACKAGE_PARAM, quote(str3), HOST_SERVICE_PARAM, quote(str4), COMMON_DIALOG_PARAMETERS, quote("{}")});
    }

    @VisibleForTesting
    static String quote(String str) {
        return "\"" + str.replace("\\", "\\\\").replace("\"", "\\\"") + "\"";
    }

    public void logDialogShown(String str, String str2, String str3, String str4, Consumer<String> consumer) {
        consumer.accept(TextUtils.join(" ", new String[]{getTelemetryCommand(DIALOG_SHOWN_EVENT), getBaseParams(str, str2, str3, str4)}));
    }

    private static String getActionParams(String str, long j) {
        return TextUtils.join(" ", new String[]{"action", quote(str), AUTO_CLOSE_PARAM, quote("0"), HOST_DELTA_TIME_PARAM, quote(String.valueOf(j))});
    }

    public void logDialogAction(String str, String str2, String str3, String str4, String str5, long j, Consumer<String> consumer) {
        consumer.accept(TextUtils.join(" ", new String[]{getTelemetryCommand(DIALOG_ACTION_EVENT), getBaseParams(str, str2, str4, str5), getActionParams(str3, TimeUnit.MILLISECONDS.toSeconds(this.mGetElapsedRealTime.getAsLong() - j))}));
    }
}
