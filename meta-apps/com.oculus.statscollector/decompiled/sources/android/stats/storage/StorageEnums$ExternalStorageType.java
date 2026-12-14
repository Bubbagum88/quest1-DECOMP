package android.stats.storage;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum StorageEnums$ExternalStorageType implements Internal.EnumLite {
    UNKNOWN(0),
    SD_CARD(1),
    USB(2),
    OTHER(3);

    private static final Internal.EnumLiteMap<StorageEnums$ExternalStorageType> internalValueMap = new Internal.EnumLiteMap<StorageEnums$ExternalStorageType>() { // from class: android.stats.storage.StorageEnums$ExternalStorageType.1
    };
    private final int value;

    public static StorageEnums$ExternalStorageType forNumber(int i) {
        if (i == 0) {
            return UNKNOWN;
        }
        if (i == 1) {
            return SD_CARD;
        }
        if (i == 2) {
            return USB;
        }
        if (i != 3) {
            return null;
        }
        return OTHER;
    }

    StorageEnums$ExternalStorageType(int i) {
        this.value = i;
    }
}
