package android.hardware.biometrics;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ClientEnum implements Internal.EnumLite {
    CLIENT_UNKNOWN(0),
    CLIENT_KEYGUARD(1),
    CLIENT_BIOMETRIC_PROMPT(2),
    CLIENT_FINGERPRINT_MANAGER(3);

    private static final Internal.EnumLiteMap<ClientEnum> internalValueMap = new Internal.EnumLiteMap<ClientEnum>() { // from class: android.hardware.biometrics.ClientEnum.1
    };
    private final int value;

    public static ClientEnum forNumber(int i) {
        if (i == 0) {
            return CLIENT_UNKNOWN;
        }
        if (i == 1) {
            return CLIENT_KEYGUARD;
        }
        if (i == 2) {
            return CLIENT_BIOMETRIC_PROMPT;
        }
        if (i != 3) {
            return null;
        }
        return CLIENT_FINGERPRINT_MANAGER;
    }

    ClientEnum(int i) {
        this.value = i;
    }
}
