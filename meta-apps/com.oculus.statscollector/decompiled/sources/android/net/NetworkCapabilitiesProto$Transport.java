package android.net;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum NetworkCapabilitiesProto$Transport implements Internal.EnumLite {
    TRANSPORT_CELLULAR(0),
    TRANSPORT_WIFI(1),
    TRANSPORT_BLUETOOTH(2),
    TRANSPORT_ETHERNET(3),
    TRANSPORT_VPN(4),
    TRANSPORT_WIFI_AWARE(5),
    TRANSPORT_LOWPAN(6);

    private static final Internal.EnumLiteMap<NetworkCapabilitiesProto$Transport> internalValueMap = new Internal.EnumLiteMap<NetworkCapabilitiesProto$Transport>() { // from class: android.net.NetworkCapabilitiesProto$Transport.1
    };
    private final int value;

    public static NetworkCapabilitiesProto$Transport forNumber(int i) {
        switch (i) {
            case 0:
                return TRANSPORT_CELLULAR;
            case 1:
                return TRANSPORT_WIFI;
            case 2:
                return TRANSPORT_BLUETOOTH;
            case 3:
                return TRANSPORT_ETHERNET;
            case 4:
                return TRANSPORT_VPN;
            case 5:
                return TRANSPORT_WIFI_AWARE;
            case 6:
                return TRANSPORT_LOWPAN;
            default:
                return null;
        }
    }

    NetworkCapabilitiesProto$Transport(int i) {
        this.value = i;
    }
}
