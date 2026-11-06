package com.oculus.deviceconfigclient;

import java.util.Objects;
import javax.annotation.Nullable;
import kotlin.EnumC01830Ph;

/* loaded from: classes2.dex */
public class DeviceConfigClientUtil {
    public static <Type> boolean A00(@Nullable ValueInfo<Type> valueInfo, Object obj, @Nullable String str) {
        Type type;
        return valueInfo == null || (type = valueInfo.mPairToReturn.mValue) == null || !type.equals(obj) || !Objects.equals(valueInfo.mPairToReturn.mLoggingId, str);
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientUtil$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource;

        static {
            int[] iArr = new int[EnumC01830Ph.values().length];
            $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource = iArr;
            try {
                iArr[EnumC01830Ph.SERVER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__SERVER_RETURNED_NULL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[EnumC01830Ph.OVERRIDE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[EnumC01830Ph.MCS_CLIENT_OVERRIDE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__ACCESSED_BEFORE_MC_INIT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__NO_DATA_ON_DISK.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__ACCESSED_AFTER_MC_DISPOSE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__MISSING_SERVER_VALUE.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__INVALID_CONFIG_PARAM_NAME.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__SERVICE_NOT_FOUND.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__MISMATCH_UNIT_TYPE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[EnumC01830Ph.DEFAULT__MISMATCH_PARAM_TYPE.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[EnumC01830Ph.UNKNOWN.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
        }
    }
}
