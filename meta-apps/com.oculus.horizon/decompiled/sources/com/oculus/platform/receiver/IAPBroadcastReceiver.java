package com.oculus.platform.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.platform.OVR;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class IAPBroadcastReceiver extends BroadcastReceiver {
    public static final String IAP_BROADCAST_PERMISSION = "com.oculus.iap.IAPResultPermission";
    public static final String IAP_SHELL_RESULT = "com.oculus.iap_shell_result";
    public static final String TAG = "IAPBroadcastReceiver";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if (!"com.oculus.iap_shell_result".equals(action)) {
            C08540qd.A1N("Error logging unhandled broadcast action:", action, TAG);
        } else {
            OVR.nativeIAPResultFromShell(intent.getLongExtra("platform_request_id", 0L), intent.getStringExtra(OVR.IAP_SHELL_RESULT), intent.getBooleanExtra("is_successful", false));
        }
    }
}
