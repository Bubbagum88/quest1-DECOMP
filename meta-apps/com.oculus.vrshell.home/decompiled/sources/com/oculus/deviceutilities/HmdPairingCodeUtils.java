package com.oculus.deviceutilities;

import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.oculus.common.build.BuildConfig;
import com.oculus.os.PreferencesManager;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.security.MessageDigest;

/* loaded from: classes.dex */
public final class HmdPairingCodeUtils {
    private static final String HMD_PAIRING_CODE_PREF_KEY = "hmd_pairing_code";
    private static final String TAG = "HmdPairingCodeUtils";

    public static String getHmdPairingCode() {
        Pair string = new PreferencesManager().getString(HMD_PAIRING_CODE_PREF_KEY);
        if (((Boolean) string.first).booleanValue() && !TextUtils.isEmpty((CharSequence) string.second)) {
            return (String) string.second;
        }
        String calculateHmdPairingCode = calculateHmdPairingCode();
        saveHmdPairingCode(calculateHmdPairingCode);
        return calculateHmdPairingCode;
    }

    private static String calculateHmdPairingCode() {
        try {
            byte[] digest = MessageDigest.getInstance("SHA-256").digest(Build.getSerial().getBytes());
            ByteBuffer order = ByteBuffer.allocate(8).order(ByteOrder.LITTLE_ENDIAN);
            order.put(digest, 0, 4);
            double d = order.getLong(0);
            double pow = Math.pow(10.0d, 5.0d);
            Double.isNaN(d);
            return String.format("%05d", Integer.valueOf((int) (d % pow)));
        } catch (Exception e) {
            Log.e(TAG, "Error calculating the headset code", e);
            return BuildConfig.PROVIDER_SUFFIX;
        }
    }

    private static void saveHmdPairingCode(String str) {
        PreferencesManager preferencesManager = new PreferencesManager();
        Pair string = preferencesManager.getString(HMD_PAIRING_CODE_PREF_KEY);
        if (((Boolean) string.first).booleanValue() && TextUtils.isEmpty((CharSequence) string.second)) {
            preferencesManager.set(HMD_PAIRING_CODE_PREF_KEY, str);
        }
    }

    public static void calculateAndSaveHmdPairingCode() {
        saveHmdPairingCode(calculateHmdPairingCode());
    }
}
