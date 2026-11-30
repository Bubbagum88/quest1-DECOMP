package com.oculus.vrshell.systemdialog.definitions;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.net.UrlQuerySanitizer;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemFailureDialogDefinition extends ShellDialogDefinition {
    private static final String TAG = LoggingUtil.tag(SystemFailureDialogDefinition.class);

    private static void requestOTA(Context context, String str) {
        Intent intent = new Intent("ext_check_updates");
        intent.setComponent(new ComponentName("com.oculus.updater", "com.oculus.updater.core.os.OSUpdateService"));
        try {
            context.startService(intent);
            Log.d(TAG, "OTA Update Service launched. Sending 'ok' response.");
            logOTAServiceResponse(context, "ok", str);
        } catch (SecurityException e) {
            Log.e(TAG, "Unable to launch OTA service. Sending 'cancel' response.", e);
            logOTAServiceResponse(context, "security_exception", str);
        }
    }

    private static void logOTAServiceResponse(Context context, String str, String str2) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_ota_dialog_response");
        analyticsEvent.setExtra("intent_result", str);
        if (TextUtils.isEmpty(str2)) {
            str2 = "unknown";
        }
        analyticsEvent.setExtra("return_component", str2);
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public SystemFailureDialogDefinition(Context context, String str) throws Resources.NotFoundException {
        DialogDefinitionCustom dialogDefinitionCustom;
        UrlQuerySanitizer urlQuerySanitizer = new UrlQuerySanitizer(str);
        if ("false".equals(urlQuerySanitizer.getValue("RequiresUpdate"))) {
            dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_system_failure", context.getResources().getString(R.string.dialog_system_ota_error_title), urlQuerySanitizer.getValue("Message"));
        } else {
            DialogDefinitionCustom dialogDefinitionCustom2 = new DialogDefinitionCustom("shell_dialog_system_failure", context.getResources().getString(R.string.dialog_system_ota_failure_title), context.getResources().getString(R.string.dialog_system_ota_update_instructions));
            requestOTA(context, (String) Assertions.assertNotNull(urlQuerySanitizer.getValue("return_component")));
            dialogDefinitionCustom = dialogDefinitionCustom2;
        }
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.dialog_system_ota_acknowledge));
        super(dialogDefinitionCustom);
    }
}
