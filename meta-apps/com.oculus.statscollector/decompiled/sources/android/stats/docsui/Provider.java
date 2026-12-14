package android.stats.docsui;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum Provider implements Internal.EnumLite {
    PROVIDER_UNKNOWN(0),
    PROVIDER_SYSTEM(1),
    PROVIDER_EXTERNAL(2);

    private static final Internal.EnumLiteMap<Provider> internalValueMap = new Internal.EnumLiteMap<Provider>() { // from class: android.stats.docsui.Provider.1
    };
    private final int value;

    public static Provider forNumber(int i) {
        if (i == 0) {
            return PROVIDER_UNKNOWN;
        }
        if (i == 1) {
            return PROVIDER_SYSTEM;
        }
        if (i != 2) {
            return null;
        }
        return PROVIDER_EXTERNAL;
    }

    Provider(int i) {
        this.value = i;
    }
}
