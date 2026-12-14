package X;

import com.facebook.papaya.client.type.PapayaRestrictions;
import java.util.Map;

/* renamed from: X.0so, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC10590so {
    DEVICE_IDLE_REQUIRED("DeviceIdleRequired"),
    EXTERNAL_POWER_REQUIRED("ExternalPowerRequired"),
    WIFI_REQUIRED("WiFiConnectivityRequired"),
    MAX_EXECUTION_TIME_SEC("MaximumExecutionTime"),
    MAX_EXECUTION_TIME_PER_DAY_SEC("MaximumExecutionTimePerDay"),
    MAX_NETWORK_CONSUMPTION_PER_DAY_BYTES("MaximumNetworkConsumptionPerDay"),
    MIN_BATTERY_LEVEL("MinimumBatteryLevel"),
    MIN_AVAILABLE_MEMORY_BYTES("MinimumAvailableMemory"),
    MIN_EVICTABLE_MEMORY_BYTES("MinimumEvictableMemory"),
    MIN_FREE_DISK_SPACE_BYTES("MinimumFreeDiskSpace");

    public static final C11100uG Companion = new Object() { // from class: X.0uG
    };
    public final String identifier;

    public static PapayaRestrictions A00(Object obj, Map map, long j) {
        C02940Rv.A07(obj, 0);
        Long valueOf = Long.valueOf(j);
        map.put(obj, valueOf);
        EnumC10590so enumC10590so = WIFI_REQUIRED;
        C02940Rv.A07(enumC10590so, 0);
        map.put(enumC10590so, valueOf);
        EnumC10590so enumC10590so2 = EXTERNAL_POWER_REQUIRED;
        C02940Rv.A07(enumC10590so2, 0);
        map.put(enumC10590so2, valueOf);
        PapayaRestrictions papayaRestrictions = new PapayaRestrictions();
        papayaRestrictions.A00.putAll(map);
        return papayaRestrictions;
    }

    public static final EnumC10590so fromIdentifier(String str) {
        C02940Rv.A07(str, 0);
        for (EnumC10590so enumC10590so : values()) {
            if (C02940Rv.A0D(enumC10590so.identifier, str)) {
                return enumC10590so;
            }
        }
        throw AnonymousClass000.A09("Invalid executor restriction type");
    }

    EnumC10590so(String str) {
        this.identifier = str;
    }
}
