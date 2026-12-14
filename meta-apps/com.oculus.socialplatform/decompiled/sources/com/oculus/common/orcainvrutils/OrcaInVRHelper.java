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
/* loaded from: classes2.dex */
public class OrcaInVRHelper {
    public static final String TAG = "OrcaInVRHelper";

    public static boolean shouldUseOrca(Context context) {
        String str;
        String str2;
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.RP_VR_MESSENGER_USE_ORCA_INSTEAD_OF_MIVR)) {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                str = TAG;
                str2 = "Could not get PackageManager";
            } else {
                try {
                    if (packageManager.getPackageInfo("com.facebook.orca", 0) != null) {
                        if (SignatureHelper.verifyProductionFirstPartyApplication(context, "com.facebook.orca") || SignatureHelper.verifyDebugFirstPartyApplication(context, "com.facebook.orca")) {
                            return true;
                        }
                        str = TAG;
                        str2 = "Installed Orca app could not be verified";
                    }
                } catch (PackageManager.NameNotFoundException e) {
                    Log.e(TAG, "Could not determine if Orca is installed", e);
                    return false;
                }
            }
            Log.e(str, str2);
        }
        return false;
    }
}
