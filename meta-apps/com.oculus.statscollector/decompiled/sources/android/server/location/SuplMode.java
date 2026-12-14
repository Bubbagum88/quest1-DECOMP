package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum SuplMode implements Internal.EnumLite {
    MSB(1),
    MSA(2);

    private static final Internal.EnumLiteMap<SuplMode> internalValueMap = new Internal.EnumLiteMap<SuplMode>() { // from class: android.server.location.SuplMode.1
    };
    private final int value;

    public static SuplMode forNumber(int i) {
        if (i == 1) {
            return MSB;
        }
        if (i != 2) {
            return null;
        }
        return MSA;
    }

    SuplMode(int i) {
        this.value = i;
    }
}
