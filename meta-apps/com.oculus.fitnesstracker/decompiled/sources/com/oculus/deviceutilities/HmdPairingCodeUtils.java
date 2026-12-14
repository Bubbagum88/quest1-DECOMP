package com.oculus.deviceutilities;

import X.AnonymousClass000;
import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.oculus.common.securityutil.TrustedSignatureFingerprint;
import com.oculus.os.PreferencesManager;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.security.MessageDigest;

/* loaded from: classes2.dex */
public final class HmdPairingCodeUtils {
    public static final String HMD_PAIRING_CODE_PREF_KEY = "hmd_pairing_code";
    public static final String TAG = "HmdPairingCodeUtils";

    public static String calculateHmdPairingCode() {
        try {
            byte[] digest = MessageDigest.getInstance(TrustedSignatureFingerprint.SHA256).digest(Build.getSerial().getBytes());
            ByteBuffer.allocate(8).order(ByteOrder.LITTLE_ENDIAN).put(digest, 0, 4);
            return String.format("%05d", AnonymousClass000.A1b((int) (r2.getLong(0) % Math.pow(10.0d, 5.0d))));
        } catch (Exception e) {
            Log.e(TAG, "Error calculating the headset code", e);
            return "";
        }
    }

    public static String getHmdPairingCode() {
        Pair string = new PreferencesManager().getString(HMD_PAIRING_CODE_PREF_KEY);
        if (AnonymousClass000.A1V(string.first) && !TextUtils.isEmpty((CharSequence) string.second)) {
            return (String) string.second;
        }
        String calculateHmdPairingCode = calculateHmdPairingCode();
        saveHmdPairingCode(calculateHmdPairingCode);
        return calculateHmdPairingCode;
    }

    public static void saveHmdPairingCode(String str) {
        PreferencesManager preferencesManager = new PreferencesManager();
        Pair string = preferencesManager.getString(HMD_PAIRING_CODE_PREF_KEY);
        if (AnonymousClass000.A1V(string.first) && TextUtils.isEmpty((CharSequence) string.second)) {
            preferencesManager.set(HMD_PAIRING_CODE_PREF_KEY, str);
        }
    }

    public static void calculateAndSaveHmdPairingCode() {
        saveHmdPairingCode(calculateHmdPairingCode());
    }
}
