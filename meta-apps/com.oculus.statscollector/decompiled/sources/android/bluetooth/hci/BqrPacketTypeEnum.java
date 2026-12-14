package android.bluetooth.hci;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum BqrPacketTypeEnum implements Internal.EnumLite {
    BQR_PACKET_TYPE_UNKNOWN(0),
    BQR_PACKET_TYPE_ID(1),
    BQR_PACKET_TYPE_NULL(2),
    BQR_PACKET_TYPE_POLL(3),
    BQR_PACKET_TYPE_FHS(4),
    BQR_PACKET_TYPE_HV1(5),
    BQR_PACKET_TYPE_HV2(6),
    BQR_PACKET_TYPE_HV3(7),
    BQR_PACKET_TYPE_DV(8),
    BQR_PACKET_TYPE_EV3(9),
    BQR_PACKET_TYPE_EV4(10),
    BQR_PACKET_TYPE_EV5(11),
    BQR_PACKET_TYPE_2EV3(12),
    BQR_PACKET_TYPE_2EV5(13),
    BQR_PACKET_TYPE_3EV3(14),
    BQR_PACKET_TYPE_3EV5(15),
    BQR_PACKET_TYPE_DM1(16),
    BQR_PACKET_TYPE_DH1(17),
    BQR_PACKET_TYPE_DM3(18),
    BQR_PACKET_TYPE_DH3(19),
    BQR_PACKET_TYPE_DM5(20),
    BQR_PACKET_TYPE_DH5(21),
    BQR_PACKET_TYPE_AUX1(22),
    BQR_PACKET_TYPE_2DH1(23),
    BQR_PACKET_TYPE_2DH3(24),
    BQR_PACKET_TYPE_2DH5(25),
    BQR_PACKET_TYPE_3DH1(26),
    BQR_PACKET_TYPE_3DH3(27),
    BQR_PACKET_TYPE_3DH5(28);

    private static final Internal.EnumLiteMap<BqrPacketTypeEnum> internalValueMap = new Internal.EnumLiteMap<BqrPacketTypeEnum>() { // from class: android.bluetooth.hci.BqrPacketTypeEnum.1
    };
    private final int value;

    public static BqrPacketTypeEnum forNumber(int i) {
        switch (i) {
            case 0:
                return BQR_PACKET_TYPE_UNKNOWN;
            case 1:
                return BQR_PACKET_TYPE_ID;
            case 2:
                return BQR_PACKET_TYPE_NULL;
            case 3:
                return BQR_PACKET_TYPE_POLL;
            case 4:
                return BQR_PACKET_TYPE_FHS;
            case 5:
                return BQR_PACKET_TYPE_HV1;
            case 6:
                return BQR_PACKET_TYPE_HV2;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return BQR_PACKET_TYPE_HV3;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return BQR_PACKET_TYPE_DV;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return BQR_PACKET_TYPE_EV3;
            case 10:
                return BQR_PACKET_TYPE_EV4;
            case 11:
                return BQR_PACKET_TYPE_EV5;
            case 12:
                return BQR_PACKET_TYPE_2EV3;
            case 13:
                return BQR_PACKET_TYPE_2EV5;
            case 14:
                return BQR_PACKET_TYPE_3EV3;
            case 15:
                return BQR_PACKET_TYPE_3EV5;
            case 16:
                return BQR_PACKET_TYPE_DM1;
            case 17:
                return BQR_PACKET_TYPE_DH1;
            case 18:
                return BQR_PACKET_TYPE_DM3;
            case 19:
                return BQR_PACKET_TYPE_DH3;
            case 20:
                return BQR_PACKET_TYPE_DM5;
            case 21:
                return BQR_PACKET_TYPE_DH5;
            case 22:
                return BQR_PACKET_TYPE_AUX1;
            case 23:
                return BQR_PACKET_TYPE_2DH1;
            case 24:
                return BQR_PACKET_TYPE_2DH3;
            case 25:
                return BQR_PACKET_TYPE_2DH5;
            case 26:
                return BQR_PACKET_TYPE_3DH1;
            case 27:
                return BQR_PACKET_TYPE_3DH3;
            case 28:
                return BQR_PACKET_TYPE_3DH5;
            default:
                return null;
        }
    }

    BqrPacketTypeEnum(int i) {
        this.value = i;
    }
}
