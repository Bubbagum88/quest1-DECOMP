package com.oculus.platform.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.platform.OVR;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class SystemUtilitiesBroadcastReceiver extends BroadcastReceiver {
    public static final String GENERIC_DEEPLINK_RESULT = "com.oculus.generic_deeplink_result";
    public static final String INTENT_KEY_REPORT_REQUEST_RESPONSE = "report_request_response";
    public static final String REPORT_UI_BUTTON_HANDLED_ACTION = "com.oculus.aui_report_request_handled";
    public static final String SHARE_TO_FACEBOOK_RESULT = "com.oculus.share_to_facebook_result";
    public static final String TAG = "SystemUtilitiesBroadcastReceiver";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if (!GENERIC_DEEPLINK_RESULT.equals(action)) {
            if (SHARE_TO_FACEBOOK_RESULT.equals(action)) {
                OVR.nativeShareToFacebookResultFromShell(intent.getLongExtra("platform_request_id", 0L), intent.getBooleanExtra(OVR.SHARE_SUCCESS_KEY, false), intent.getStringExtra(OVR.SHARE_RESULT_KEY));
                return;
            } else if (REPORT_UI_BUTTON_HANDLED_ACTION.equals(action)) {
                OVR.nativeOnAUIReportRequestHandled(intent.getStringExtra("report_request_response"));
                return;
            } else {
                C08540qd.A1N("Error logging unhandled broadcast action:", action, TAG);
                return;
            }
        }
        int intExtra = intent.getIntExtra("platform_message_type", 0);
        long longExtra = intent.getLongExtra("platform_request_id", 0L);
        boolean booleanExtra = intent.getBooleanExtra("is_successful", false);
        String stringExtra = intent.getStringExtra(OVR.GENERIC_RESULT_KEY);
        if (!booleanExtra) {
            OVR.nativeGenericDeeplinkErrorResult(intExtra, longExtra, 0, "Unexpected error");
            return;
        }
        long j = intExtra;
        if (stringExtra == null) {
            stringExtra = "";
        }
        OVR.nativeGenericDeeplinkResult(j, longExtra, stringExtra);
    }
}
