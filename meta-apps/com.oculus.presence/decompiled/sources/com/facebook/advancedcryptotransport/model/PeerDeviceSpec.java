package com.facebook.advancedcryptotransport.model;

/* loaded from: classes2.dex */
public interface PeerDeviceSpec {

    public class DefaulDevicePlatformProvider {
        public DevicePlatform getDefaultValue() {
            return DevicePlatform.UNKNOWN;
        }

        /* renamed from: getDefaultValue, reason: collision with other method in class */
        public /* bridge */ /* synthetic */ Object m54getDefaultValue() {
            return DevicePlatform.UNKNOWN;
        }
    }

    String getDeviceId();

    Long getFirstSeenTimestampMillis();

    String getInstanceId();

    String getIp();

    boolean getIsSelf();

    Long getLastSeenTimestampMillis();

    Double getLatitude();

    String getLocation();

    Double getLongitude();

    String getManufacturer();

    String getModel();

    DevicePlatform getPlatform();

    Long getRegistrationTimestampMillis();
}
