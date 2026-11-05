package com.oculus.deviceutilities;

import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.oculus.os.PreferencesManager;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.security.MessageDigest;

/* loaded from: classes2.dex */
public final class HmdPairingCodeUtils {
    private static final String HMD_PAIRING_CODE_PREF_KEY = "hmd_pairing_code";
    private static final String TAG = "HmdPairingCodeUtils";

    public static String getHmdPairingCode() {
        Pair string = new PreferencesManager().getString(HMD_PAIRING_CODE_PREF_KEY);
        if (((Boolean) string.first).booleanValue() && !TextUtils.isEmpty((CharSequence) string.second)) {
            return (String) string.second;
        }
        String strCalculateHmdPairingCode = calculateHmdPairingCode();
        saveHmdPairingCode(strCalculateHmdPairingCode);
        return strCalculateHmdPairingCode;
    }

    private static String calculateHmdPairingCode() {
        try {
            byte[] bArrDigest = MessageDigest.getInstance("SHA-256").digest(Build.getSerial().getBytes());
            ByteBuffer byteBufferOrder = ByteBuffer.allocate(8).order(ByteOrder.LITTLE_ENDIAN);
            byteBufferOrder.put(bArrDigest, 0, 4);
            double d = byteBufferOrder.getLong(0);
            double dPow = Math.pow(10.0d, 5.0d);
            Double.isNaN(d);
            return String.format("%05d", Integer.valueOf((int) (d % dPow)));
        } catch (Exception e) {
            Log.e(TAG, "Error calculating the headset code", e);
            return "";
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
