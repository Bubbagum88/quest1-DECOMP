package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum BondSubStateEnum implements Internal.EnumLite {
    BOND_SUB_STATE_UNKNOWN(0),
    BOND_SUB_STATE_LOCAL_OOB_DATA_PROVIDED(1),
    BOND_SUB_STATE_LOCAL_PIN_REQUESTED(2),
    BOND_SUB_STATE_LOCAL_PIN_REPLIED(3),
    BOND_SUB_STATE_LOCAL_SSP_REQUESTED(4),
    BOND_SUB_STATE_LOCAL_SSP_REPLIED(5);

    private static final Internal.EnumLiteMap<BondSubStateEnum> internalValueMap = new Internal.EnumLiteMap<BondSubStateEnum>() { // from class: android.bluetooth.BondSubStateEnum.1
    };
    private final int value;

    public static BondSubStateEnum forNumber(int i) {
        if (i == 0) {
            return BOND_SUB_STATE_UNKNOWN;
        }
        if (i == 1) {
            return BOND_SUB_STATE_LOCAL_OOB_DATA_PROVIDED;
        }
        if (i == 2) {
            return BOND_SUB_STATE_LOCAL_PIN_REQUESTED;
        }
        if (i == 3) {
            return BOND_SUB_STATE_LOCAL_PIN_REPLIED;
        }
        if (i == 4) {
            return BOND_SUB_STATE_LOCAL_SSP_REQUESTED;
        }
        if (i != 5) {
            return null;
        }
        return BOND_SUB_STATE_LOCAL_SSP_REPLIED;
    }

    BondSubStateEnum(int i) {
        this.value = i;
    }
}
