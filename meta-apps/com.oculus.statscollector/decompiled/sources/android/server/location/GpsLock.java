package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum GpsLock implements Internal.EnumLite {
    MO(1),
    NI(2);

    private static final Internal.EnumLiteMap<GpsLock> internalValueMap = new Internal.EnumLiteMap<GpsLock>() { // from class: android.server.location.GpsLock.1
    };
    private final int value;

    public static GpsLock forNumber(int i) {
        if (i == 1) {
            return MO;
        }
        if (i != 2) {
            return null;
        }
        return NI;
    }

    GpsLock(int i) {
        this.value = i;
    }
}
