package android.stats.docsui;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum InvalidScopedAccess implements Internal.EnumLite {
    SCOPED_DIR_ACCESS_UNKNOWN(0),
    SCOPED_DIR_ACCESS_INVALID_ARGUMENTS(1),
    SCOPED_DIR_ACCESS_INVALID_DIRECTORY(2),
    SCOPED_DIR_ACCESS_ERROR(3),
    SCOPED_DIR_ACCESS_DEPRECATED(4);

    private static final Internal.EnumLiteMap<InvalidScopedAccess> internalValueMap = new Internal.EnumLiteMap<InvalidScopedAccess>() { // from class: android.stats.docsui.InvalidScopedAccess.1
    };
    private final int value;

    public static InvalidScopedAccess forNumber(int i) {
        if (i == 0) {
            return SCOPED_DIR_ACCESS_UNKNOWN;
        }
        if (i == 1) {
            return SCOPED_DIR_ACCESS_INVALID_ARGUMENTS;
        }
        if (i == 2) {
            return SCOPED_DIR_ACCESS_INVALID_DIRECTORY;
        }
        if (i == 3) {
            return SCOPED_DIR_ACCESS_ERROR;
        }
        if (i != 4) {
            return null;
        }
        return SCOPED_DIR_ACCESS_DEPRECATED;
    }

    InvalidScopedAccess(int i) {
        this.value = i;
    }
}
