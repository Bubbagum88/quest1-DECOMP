package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum GpsSignalQualityEnum implements Internal.EnumLite {
    GPS_SIGNAL_QUALITY_UNKNOWN(-1),
    GPS_SIGNAL_QUALITY_POOR(0),
    GPS_SIGNAL_QUALITY_GOOD(1);

    private static final Internal.EnumLiteMap<GpsSignalQualityEnum> internalValueMap = new Internal.EnumLiteMap<GpsSignalQualityEnum>() { // from class: android.server.location.GpsSignalQualityEnum.1
    };
    private final int value;

    public static GpsSignalQualityEnum forNumber(int i) {
        if (i == -1) {
            return GPS_SIGNAL_QUALITY_UNKNOWN;
        }
        if (i == 0) {
            return GPS_SIGNAL_QUALITY_POOR;
        }
        if (i != 1) {
            return null;
        }
        return GPS_SIGNAL_QUALITY_GOOD;
    }

    GpsSignalQualityEnum(int i) {
        this.value = i;
    }
}
