package android.bluetooth.hci;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum BleMetaEventEnum implements Internal.EnumLite {
    BLE_EVT_UNKNOWN(4095),
    BLE_EVT_CONN_COMPLETE_EVT(1),
    BLE_EVT_ADV_PKT_RPT_EVT(2),
    BLE_EVT_LL_CONN_PARAM_UPD_EVT(3),
    BLE_EVT_READ_REMOTE_FEAT_CMPL_EVT(4),
    BLE_EVT_LTK_REQ_EVT(5),
    BLE_EVT_RC_PARAM_REQ_EVT(6),
    BLE_EVT_DATA_LENGTH_CHANGE_EVT(7),
    BLE_EVT_READ_LOCAL_P256_PUB_KEY(8),
    BLE_EVT_GEN_DHKEY_CMPL(9),
    BLE_EVT_ENHANCED_CONN_COMPLETE_EVT(10),
    BLE_EVT_DIRECT_ADV_EVT(11),
    BLE_EVT_PHY_UPDATE_COMPLETE_EVT(12),
    BLE_EVT_EXTENDED_ADVERTISING_REPORT_EVT(13),
    BLE_EVT_PERIODIC_ADV_SYNC_EST_EVT(14),
    BLE_EVT_PERIODIC_ADV_REPORT_EVT(15),
    BLE_EVT_PERIODIC_ADV_SYNC_LOST_EVT(16),
    BLE_EVT_SCAN_TIMEOUT_EVT(17),
    BLE_EVT_ADVERTISING_SET_TERMINATED_EVT(18),
    BLE_EVT_SCAN_REQ_RX_EVT(19),
    BLE_EVT_CHNL_SELECTION_ALGORITHM(20);

    private static final Internal.EnumLiteMap<BleMetaEventEnum> internalValueMap = new Internal.EnumLiteMap<BleMetaEventEnum>() { // from class: android.bluetooth.hci.BleMetaEventEnum.1
    };
    private final int value;

    public static BleMetaEventEnum forNumber(int i) {
        if (i == 4095) {
            return BLE_EVT_UNKNOWN;
        }
        switch (i) {
            case 1:
                return BLE_EVT_CONN_COMPLETE_EVT;
            case 2:
                return BLE_EVT_ADV_PKT_RPT_EVT;
            case 3:
                return BLE_EVT_LL_CONN_PARAM_UPD_EVT;
            case 4:
                return BLE_EVT_READ_REMOTE_FEAT_CMPL_EVT;
            case 5:
                return BLE_EVT_LTK_REQ_EVT;
            case 6:
                return BLE_EVT_RC_PARAM_REQ_EVT;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return BLE_EVT_DATA_LENGTH_CHANGE_EVT;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return BLE_EVT_READ_LOCAL_P256_PUB_KEY;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return BLE_EVT_GEN_DHKEY_CMPL;
            case 10:
                return BLE_EVT_ENHANCED_CONN_COMPLETE_EVT;
            case 11:
                return BLE_EVT_DIRECT_ADV_EVT;
            case 12:
                return BLE_EVT_PHY_UPDATE_COMPLETE_EVT;
            case 13:
                return BLE_EVT_EXTENDED_ADVERTISING_REPORT_EVT;
            case 14:
                return BLE_EVT_PERIODIC_ADV_SYNC_EST_EVT;
            case 15:
                return BLE_EVT_PERIODIC_ADV_REPORT_EVT;
            case 16:
                return BLE_EVT_PERIODIC_ADV_SYNC_LOST_EVT;
            case 17:
                return BLE_EVT_SCAN_TIMEOUT_EVT;
            case 18:
                return BLE_EVT_ADVERTISING_SET_TERMINATED_EVT;
            case 19:
                return BLE_EVT_SCAN_REQ_RX_EVT;
            case 20:
                return BLE_EVT_CHNL_SELECTION_ALGORITHM;
            default:
                return null;
        }
    }

    BleMetaEventEnum(int i) {
        this.value = i;
    }
}
