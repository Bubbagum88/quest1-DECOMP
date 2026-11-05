package com.oculus.deviceconfigclient;

import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import java.util.Objects;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class DeviceConfigClientUtil {
    public static <Type> boolean valueInfoIsDifferent(@Nullable ValueInfo<Type> valueInfo, Object obj, @Nullable String str) {
        return valueInfo == null || valueInfo.getValueOnly() == null || !valueInfo.getValueOnly().equals(obj) || !Objects.equals(valueInfo.getLoggingId(), str);
    }

    @Nullable
    public static <Type> String getStringValue(@Nullable ValueInfo<Type> valueInfo) {
        if (valueInfo == null || valueInfo.getValueOnly() == null) {
            return null;
        }
        return valueInfo.getValueOnly().toString();
    }

    public static boolean shouldUpdateDeviceConfigCache(MobileConfigValueSource mobileConfigValueSource) {
        switch (mobileConfigValueSource) {
        }
        return true;
    }
}
