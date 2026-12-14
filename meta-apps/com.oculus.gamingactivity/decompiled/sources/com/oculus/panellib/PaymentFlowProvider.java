package com.oculus.panellib;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.Log;

/* loaded from: classes.dex */
public class PaymentFlowProvider {
    private static final String IAP_STORAGE_PACKAGE = "com.oculus.horizon";
    public static final String TAG = "com.oculus.panellib.PaymentFlowProvider";

    public static int returnIAPResult(boolean z, String str, String str2, String str3) {
        try {
            Context applicationContext = ReactVRApplication.getInstance().getApplicationContext();
            String packageName = ComponentName.unflattenFromString(str2).getPackageName();
            Intent intent = new Intent("com.oculus.iap_shell_result");
            try {
                intent.putExtra("platform_request_id", Long.parseLong(str3));
            } catch (NumberFormatException e) {
                Log.e(TAG, "StoreIAP: Cannot parse platformRequestId " + str3 + ", returning IAP result without it.", e);
            }
            intent.putExtra("iap_shell_json", str);
            intent.putExtra("is_successful", z);
            intent.putExtra("return_package", packageName);
            intent.setPackage(packageName);
            applicationContext.sendBroadcast(intent);
            intent.setPackage("com.oculus.horizon");
            applicationContext.sendBroadcast(intent);
            return 0;
        } catch (Exception e2) {
            Log.e(TAG, "StoreIAP: Failed to return IAP result to the calling app.", e2);
            return -1;
        }
    }
}
