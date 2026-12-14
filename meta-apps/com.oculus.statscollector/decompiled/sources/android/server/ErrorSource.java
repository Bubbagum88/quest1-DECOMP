package android.server;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ErrorSource implements Internal.EnumLite {
    ERROR_SOURCE_UNKNOWN(0),
    DATA_APP(1),
    SYSTEM_APP(2),
    SYSTEM_SERVER(3);

    private static final Internal.EnumLiteMap<ErrorSource> internalValueMap = new Internal.EnumLiteMap<ErrorSource>() { // from class: android.server.ErrorSource.1
    };
    private final int value;

    public static ErrorSource forNumber(int i) {
        if (i == 0) {
            return ERROR_SOURCE_UNKNOWN;
        }
        if (i == 1) {
            return DATA_APP;
        }
        if (i == 2) {
            return SYSTEM_APP;
        }
        if (i != 3) {
            return null;
        }
        return SYSTEM_SERVER;
    }

    ErrorSource(int i) {
        this.value = i;
    }
}
