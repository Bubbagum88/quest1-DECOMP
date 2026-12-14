package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum BondStateEnum implements Internal.EnumLite {
    BOND_STATE_UNKNOWN(0),
    BOND_STATE_NONE(10),
    BOND_STATE_BONDING(11),
    BOND_STATE_BONDED(12);

    private static final Internal.EnumLiteMap<BondStateEnum> internalValueMap = new Internal.EnumLiteMap<BondStateEnum>() { // from class: android.bluetooth.BondStateEnum.1
    };
    private final int value;

    public static BondStateEnum forNumber(int i) {
        if (i == 0) {
            return BOND_STATE_UNKNOWN;
        }
        switch (i) {
            case 10:
                return BOND_STATE_NONE;
            case 11:
                return BOND_STATE_BONDING;
            case 12:
                return BOND_STATE_BONDED;
            default:
                return null;
        }
    }

    BondStateEnum(int i) {
        this.value = i;
    }
}
