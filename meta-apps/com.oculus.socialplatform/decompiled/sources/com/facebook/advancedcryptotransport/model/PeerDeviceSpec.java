package com.facebook.advancedcryptotransport.model;

import com.facebook.annotationprocessors.modelgen.iface.ModelDefinition;
import com.facebook.annotationprocessors.modelgen.iface.ModelField;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@ModelDefinition(enableParcelable = true)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PeerDeviceSpec {

    /* JADX WARN: Unexpected interfaces in signature: [com.facebook.annotationprocessors.modelgen.iface.ModelFieldDefaultValueProvider<com.facebook.advancedcryptotransport.model.DevicePlatform>] */
    public static class DefaulDevicePlatformProvider {
        public DevicePlatform getDefaultValue() {
            return DevicePlatform.UNKNOWN;
        }

        /* renamed from: getDefaultValue, reason: collision with other method in class */
        public /* bridge */ /* synthetic */ Object m26getDefaultValue() {
            return DevicePlatform.UNKNOWN;
        }
    }

    @ModelField
    @Nullable
    String getDeviceId();

    @ModelField
    Long getFirstSeenTimestampMillis();

    @ModelField
    String getInstanceId();

    @ModelField
    @Nullable
    String getIp();

    @ModelField
    boolean getIsSelf();

    @ModelField
    Long getLastSeenTimestampMillis();

    @ModelField
    @Nullable
    Double getLatitude();

    @ModelField
    @Nullable
    String getLocation();

    @ModelField
    @Nullable
    Double getLongitude();

    @ModelField
    @Nullable
    String getManufacturer();

    @ModelField
    @Nullable
    String getModel();

    @ModelField(defaultValueProvider = DefaulDevicePlatformProvider.class)
    DevicePlatform getPlatform();

    @ModelField
    Long getRegistrationTimestampMillis();
}
