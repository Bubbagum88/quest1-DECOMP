package com.facebook.advancedcryptotransport.model;

import com.facebook.annotationprocessors.modelgen.iface.ModelDefinition;
import com.facebook.annotationprocessors.modelgen.iface.ModelField;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@ModelDefinition(enableParcelable = true)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SecurityAlertSpec {

    /* JADX WARN: Unexpected interfaces in signature: [com.facebook.annotationprocessors.modelgen.iface.ModelFieldDefaultValueProvider<com.facebook.advancedcryptotransport.model.DeviceChangeType>] */
    public static class DefaultDeviceChangeTypeProvider {
        public DeviceChangeType getDefaultValue() {
            return DeviceChangeType.UNKNOWN;
        }

        /* renamed from: getDefaultValue, reason: collision with other method in class */
        public /* bridge */ /* synthetic */ Object m27getDefaultValue() {
            return DeviceChangeType.UNKNOWN;
        }
    }

    /* JADX WARN: Unexpected interfaces in signature: [com.facebook.annotationprocessors.modelgen.iface.ModelFieldDefaultValueProvider<com.facebook.advancedcryptotransport.model.DevicePlatform>] */
    public static class DefaultDevicePlatformProvider {
        public DevicePlatform getDefaultValue() {
            return DevicePlatform.UNKNOWN;
        }

        /* renamed from: getDefaultValue, reason: collision with other method in class */
        public /* bridge */ /* synthetic */ Object m28getDefaultValue() {
            return DevicePlatform.UNKNOWN;
        }
    }

    @ModelField
    Long getCreatedTimestampMillis();

    @ModelField(defaultValueProvider = DefaultDeviceChangeTypeProvider.class)
    DeviceChangeType getDeviceChangeType();

    @ModelField
    Integer getDeviceId();

    @ModelField
    @Nullable
    String getLocation();

    @ModelField
    @Nullable
    String getModel();

    @ModelField(defaultValueProvider = DefaultDevicePlatformProvider.class)
    DevicePlatform getPlatform();
}
