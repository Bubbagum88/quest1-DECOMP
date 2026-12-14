package android.stats.docsui;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum CopyMoveOpMode implements Internal.EnumLite {
    MODE_UNKNOWN(0),
    MODE_PROVIDER(1),
    MODE_CONVERTED(2),
    MODE_CONVENTIONAL(3);

    private static final Internal.EnumLiteMap<CopyMoveOpMode> internalValueMap = new Internal.EnumLiteMap<CopyMoveOpMode>() { // from class: android.stats.docsui.CopyMoveOpMode.1
    };
    private final int value;

    public static CopyMoveOpMode forNumber(int i) {
        if (i == 0) {
            return MODE_UNKNOWN;
        }
        if (i == 1) {
            return MODE_PROVIDER;
        }
        if (i == 2) {
            return MODE_CONVERTED;
        }
        if (i != 3) {
            return null;
        }
        return MODE_CONVENTIONAL;
    }

    CopyMoveOpMode(int i) {
        this.value = i;
    }
}
