package com.oculus.deviceconfigclient;

import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import java.util.Objects;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class DeviceConfigClientUtil {
    public static <Type> boolean valueInfoIsDifferent(@Nullable ValueInfo<Type> cachedValueInfo, Object serviceValue, @Nullable String serviceLoggingId) {
        return cachedValueInfo == null || cachedValueInfo.getValueOnly() == null || !cachedValueInfo.getValueOnly().equals(serviceValue) || !Objects.equals(cachedValueInfo.getLoggingId(), serviceLoggingId);
    }

    @Nullable
    public static <Type> String getStringValue(@Nullable ValueInfo<Type> cachedValueInfo) {
        if (cachedValueInfo == null || cachedValueInfo.getValueOnly() == null) {
            return null;
        }
        return cachedValueInfo.getValueOnly().toString();
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientUtil$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource = new int[MobileConfigValueSource.values().length];

        static {
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.SERVER.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__SERVER_RETURNED_NULL.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.OVERRIDE.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.MCS_CLIENT_OVERRIDE.ordinal()] = 5;
            } catch (NoSuchFieldError e5) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__ACCESSED_BEFORE_MC_INIT.ordinal()] = 6;
            } catch (NoSuchFieldError e6) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__NO_DATA_ON_DISK.ordinal()] = 7;
            } catch (NoSuchFieldError e7) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__ACCESSED_AFTER_MC_DISPOSE.ordinal()] = 8;
            } catch (NoSuchFieldError e8) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__MISSING_SERVER_VALUE.ordinal()] = 9;
            } catch (NoSuchFieldError e9) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.ordinal()] = 10;
            } catch (NoSuchFieldError e10) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.ordinal()] = 11;
            } catch (NoSuchFieldError e11) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__MISMATCH_UNIT_TYPE.ordinal()] = 12;
            } catch (NoSuchFieldError e12) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__MISMATCH_PARAM_TYPE.ordinal()] = 13;
            } catch (NoSuchFieldError e13) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.UNKNOWN.ordinal()] = 14;
            } catch (NoSuchFieldError e14) {
            }
        }
    }

    public static boolean shouldUpdateDeviceConfigCache(MobileConfigValueSource mobileConfigValueSouce) {
        switch (AnonymousClass1.$SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[mobileConfigValueSouce.ordinal()]) {
        }
        return true;
    }
}
