package android.net.wifi;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum WifiModeEnum implements Internal.EnumLite {
    WIFI_MODE_FULL(1),
    WIFI_MODE_SCAN_ONLY(2),
    WIFI_MODE_FULL_HIGH_PERF(3),
    WIFI_MODE_FULL_LOW_LATENCY(4);

    private static final Internal.EnumLiteMap<WifiModeEnum> internalValueMap = new Internal.EnumLiteMap<WifiModeEnum>() { // from class: android.net.wifi.WifiModeEnum.1
    };
    private final int value;

    public static WifiModeEnum forNumber(int i) {
        if (i == 1) {
            return WIFI_MODE_FULL;
        }
        if (i == 2) {
            return WIFI_MODE_SCAN_ONLY;
        }
        if (i == 3) {
            return WIFI_MODE_FULL_HIGH_PERF;
        }
        if (i != 4) {
            return null;
        }
        return WIFI_MODE_FULL_LOW_LATENCY;
    }

    WifiModeEnum(int i) {
        this.value = i;
    }
}
