package com.oculus.common.orcainvrutils;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.signature.SignatureHelper;

@SuppressLint({"DirectOrcaPackageUse", "DeprecatedMethod"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OrcaInVRHelper {
    private static final String TAG = "OrcaInVRHelper";

    public static boolean shouldUseOrca(Context context) {
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.MIVR_APP_SPLIT)) {
            Log.d(TAG, "Not passing Device Config to use Orca in VR");
            return false;
        }
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            Log.e(TAG, "Could not get PackageManager");
            return false;
        }
        try {
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Could not determine if Orca is installed", e);
        }
        boolean z = packageManager.getPackageInfo("com.facebook.orca", 0) != null;
        if (!z) {
            Log.d(TAG, "Orca app is not installed");
            return false;
        }
        boolean z2 = SignatureHelper.verifyProductionFirstPartyApplication(context, "com.facebook.orca") || SignatureHelper.verifyDebugFirstPartyApplication(context, "com.facebook.orca");
        if (!z2) {
            Log.e(TAG, "Installed Orca app could not be verified");
        }
        return z2;
    }
}
