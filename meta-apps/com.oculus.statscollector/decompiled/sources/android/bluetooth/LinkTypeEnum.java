package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LinkTypeEnum implements Internal.EnumLite {
    LINK_TYPE_UNKNOWN(4095),
    LINK_TYPE_SCO(0),
    LINK_TYPE_ACL(1),
    LINK_TYPE_ESCO(2);

    private static final Internal.EnumLiteMap<LinkTypeEnum> internalValueMap = new Internal.EnumLiteMap<LinkTypeEnum>() { // from class: android.bluetooth.LinkTypeEnum.1
    };
    private final int value;

    public static LinkTypeEnum forNumber(int i) {
        if (i == 0) {
            return LINK_TYPE_SCO;
        }
        if (i == 1) {
            return LINK_TYPE_ACL;
        }
        if (i == 2) {
            return LINK_TYPE_ESCO;
        }
        if (i != 4095) {
            return null;
        }
        return LINK_TYPE_UNKNOWN;
    }

    LinkTypeEnum(int i) {
        this.value = i;
    }
}
