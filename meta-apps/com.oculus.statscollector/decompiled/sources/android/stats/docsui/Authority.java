package android.stats.docsui;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum Authority implements Internal.EnumLite {
    AUTH_UNKNOWN(0),
    AUTH_OTHER(1),
    AUTH_MEDIA(2),
    AUTH_STORAGE_INTERNAL(3),
    AUTH_STORAGE_EXTERNAL(4),
    AUTH_DOWNLOADS(5),
    AUTH_MTP(6);

    private static final Internal.EnumLiteMap<Authority> internalValueMap = new Internal.EnumLiteMap<Authority>() { // from class: android.stats.docsui.Authority.1
    };
    private final int value;

    public static Authority forNumber(int i) {
        switch (i) {
            case 0:
                return AUTH_UNKNOWN;
            case 1:
                return AUTH_OTHER;
            case 2:
                return AUTH_MEDIA;
            case 3:
                return AUTH_STORAGE_INTERNAL;
            case 4:
                return AUTH_STORAGE_EXTERNAL;
            case 5:
                return AUTH_DOWNLOADS;
            case 6:
                return AUTH_MTP;
            default:
                return null;
        }
    }

    Authority(int i) {
        this.value = i;
    }
}
