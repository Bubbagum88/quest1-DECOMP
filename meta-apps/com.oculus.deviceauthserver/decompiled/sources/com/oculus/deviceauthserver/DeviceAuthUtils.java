package com.oculus.deviceauthserver;

import android.os.SystemProperties;
import android.util.Log;
import java.io.IOException;
import java.net.InetAddress;

/* loaded from: classes.dex */
final class DeviceAuthUtils {
    private static final String TAG = "DeviceAuthUtils";

    private DeviceAuthUtils() {
    }

    public static boolean isOculusAddressResolvable() {
        try {
            InetAddress byName = InetAddress.getByName("graph.facebook-hardware.com");
            if (byName == null || byName.getAddress() == null || byName.getAddress().length <= 0) {
                return false;
            }
            Log.d(TAG, "Successfully resolved graph.facebook-hardware.com");
            return true;
        } catch (IOException e) {
            Log.e(TAG, "Failed to resolve graph.facebook-hardware.com", e);
            return false;
        }
    }

    public static String getSandbox() {
        if (Constants.IS_DEBUG_BUILD) {
            String str = SystemProperties.get("ovr.deviceauth.sandbox");
            r1 = str.isEmpty() ? null : str;
            if (r1 != null) {
                Log.d(TAG, String.format("Using sandbox: [%s]", r1));
            }
        }
        return r1;
    }
}
