package com.oculus.deviceconfigclient;

import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import java.util.Objects;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class DeviceConfigClientUtil {

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientUtil$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource;

        static {
            int[] iArr = new int[MobileConfigValueSource.values().length];
            $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource = iArr;
            try {
                iArr[MobileConfigValueSource.SERVER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__SERVER_RETURNED_NULL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MobileConfigValueSource.OVERRIDE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[MobileConfigValueSource.MCS_CLIENT_OVERRIDE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__ACCESSED_BEFORE_MC_INIT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__NO_DATA_ON_DISK.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__ACCESSED_AFTER_MC_DISPOSE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__MISSING_SERVER_VALUE.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__MISMATCH_UNIT_TYPE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[MobileConfigValueSource.DEFAULT__MISMATCH_PARAM_TYPE.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[MobileConfigValueSource.UNKNOWN.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
        }
    }

    @Nullable
    public static <Type> String getStringValue(@Nullable ValueInfo<Type> valueInfo) {
        Type valueOnly;
        if (valueInfo == null || (valueOnly = valueInfo.getValueOnly()) == null) {
            return null;
        }
        return valueOnly.toString();
    }

    public static <Type> boolean valueInfoIsDifferent(@Nullable ValueInfo<Type> valueInfo, Object obj, @Nullable String str) {
        Type valueOnly;
        return valueInfo == null || (valueOnly = valueInfo.getValueOnly()) == null || !valueOnly.equals(obj) || !Objects.equals(valueInfo.getLoggingId(), str);
    }
}
