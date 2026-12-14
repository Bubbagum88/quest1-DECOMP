package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LppProfile implements Internal.EnumLite {
    USER_PLANE(1),
    CONTROL_PLANE(2);

    private static final Internal.EnumLiteMap<LppProfile> internalValueMap = new Internal.EnumLiteMap<LppProfile>() { // from class: android.server.location.LppProfile.1
    };
    private final int value;

    public static LppProfile forNumber(int i) {
        if (i == 1) {
            return USER_PLANE;
        }
        if (i != 2) {
            return null;
        }
        return CONTROL_PLANE;
    }

    LppProfile(int i) {
        this.value = i;
    }
}
