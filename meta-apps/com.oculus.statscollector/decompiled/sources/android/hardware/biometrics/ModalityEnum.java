package android.hardware.biometrics;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ModalityEnum implements Internal.EnumLite {
    MODALITY_UNKNOWN(0),
    MODALITY_FINGERPRINT(1),
    MODALITY_IRIS(2),
    MODALITY_FACE(4);

    private static final Internal.EnumLiteMap<ModalityEnum> internalValueMap = new Internal.EnumLiteMap<ModalityEnum>() { // from class: android.hardware.biometrics.ModalityEnum.1
    };
    private final int value;

    public static ModalityEnum forNumber(int i) {
        if (i == 0) {
            return MODALITY_UNKNOWN;
        }
        if (i == 1) {
            return MODALITY_FINGERPRINT;
        }
        if (i == 2) {
            return MODALITY_IRIS;
        }
        if (i != 4) {
            return null;
        }
        return MODALITY_FACE;
    }

    ModalityEnum(int i) {
        this.value = i;
    }
}
