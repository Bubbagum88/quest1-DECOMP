package com.oculus.panelapp.dogfood;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OTAUpdateHelper {
    public static String TAG = LoggingUtil.tag(OTAUpdateHelper.class);
    public static final ComponentName OTA_COMPONENT_NAME = new ComponentName("com.oculus.updater", "com.oculus.updater.core.os.OSUpdateService");

    @FunctionalInterface
    public interface OTACheckResult {
        void onOtaResult(int i, boolean z, Bundle bundle);
    }

    public static boolean tryOTAUpdate$1a552345(Context context) {
        Intent intent = new Intent("ext_check_updates");
        intent.setComponent(OTA_COMPONENT_NAME);
        try {
            context.startService(intent);
            Log.d(TAG, "OTA Update Service launched");
            return true;
        } catch (SecurityException e) {
            Log.e(TAG, "Unable to launch OTA service. Send 'cancel' response.", e);
            return false;
        }
    }
}
