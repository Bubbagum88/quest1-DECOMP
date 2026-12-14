package com.oculus.deviceconfigclient;

import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.reliability.anr.AnrState;
import com.facebook.secure.trustedapp.AppIdentity$$ExternalSyntheticBackport0;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class DeviceConfigClientUtil {
    public static <Type> boolean valueInfoIsDifferent(@Nullable ValueInfo<Type> valueInfo, Object obj, @Nullable String str) {
        return valueInfo == null || valueInfo.getValueOnly() == null || !valueInfo.getValueOnly().equals(obj) || !AppIdentity$$ExternalSyntheticBackport0.m(valueInfo.getLoggingId(), str);
    }

    @Nullable
    public static <Type> String getStringValue(@Nullable ValueInfo<Type> valueInfo) {
        if (valueInfo == null || valueInfo.getValueOnly() == null) {
            return null;
        }
        return valueInfo.getValueOnly().toString();
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientUtil$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource;

        static {
            int[] iArr = new int[MobileConfigValueSource.values().length];
            $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource = iArr;
            try {
                iArr[MobileConfigValueSource.SERVER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__SERVER_RETURNED_NULL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.OVERRIDE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.MCS_CLIENT_OVERRIDE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__ACCESSED_BEFORE_MC_INIT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__NO_DATA_ON_DISK.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__ACCESSED_AFTER_MC_DISPOSE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__MISSING_SERVER_VALUE.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__MISMATCH_UNIT_TYPE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.DEFAULT__MISMATCH_PARAM_TYPE.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[MobileConfigValueSource.UNKNOWN.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
        }
    }

    public static boolean shouldUpdateDeviceConfigCache(MobileConfigValueSource mobileConfigValueSource) {
        switch (AnonymousClass1.$SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[mobileConfigValueSource.ordinal()]) {
            case 6:
            case 7:
            case 8:
            case AnrState.NO_SIGQUIT_AM_CONFIRMED_MT_BLOCKED$65befc1 /* 9 */:
            case AnrState.NO_SIGQUIT_AM_CONFIRMED_MT_UNBLOCKED$65befc1 /* 10 */:
            case 11:
            case 12:
            case 13:
                return false;
            default:
                return true;
        }
    }
}
