package com.facebook.advancedcryptotransport.model;

/* loaded from: classes2.dex */
public interface SecurityAlertSpec {

    public class DefaultDeviceChangeTypeProvider {
        public DeviceChangeType getDefaultValue() {
            return DeviceChangeType.UNKNOWN;
        }

        /* renamed from: getDefaultValue, reason: collision with other method in class */
        public /* bridge */ /* synthetic */ Object m55getDefaultValue() {
            return DeviceChangeType.UNKNOWN;
        }
    }

    public class DefaultDevicePlatformProvider {
        public DevicePlatform getDefaultValue() {
            return DevicePlatform.UNKNOWN;
        }

        /* renamed from: getDefaultValue, reason: collision with other method in class */
        public /* bridge */ /* synthetic */ Object m56getDefaultValue() {
            return DevicePlatform.UNKNOWN;
        }
    }

    Long getCreatedTimestampMillis();

    DeviceChangeType getDeviceChangeType();

    Integer getDeviceId();

    String getLocation();

    String getModel();

    DevicePlatform getPlatform();
}
