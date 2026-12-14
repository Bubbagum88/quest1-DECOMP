package com.oculus.deviceconfigclient;

import X.AnonymousClass001;
import X.C002304n;
import X.C0JH;

/* loaded from: classes.dex */
public class DeviceConfigClientUtil {
    public static boolean valueInfoIsDifferent(ValueInfo valueInfo, Object obj, String str) {
        Object obj2;
        return valueInfo == null || (obj2 = valueInfo.mPairToReturn.mValue) == null || !obj2.equals(obj) || !C002304n.A00(valueInfo.mPairToReturn.mLoggingId, str);
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientUtil$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource;

        static {
            int[] iArr = new int[C0JH.values().length];
            $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource = iArr;
            try {
                AnonymousClass001.A0a(C0JH.SERVER, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(C0JH.DEFAULT__SERVER_RETURNED_NULL, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(C0JH.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[C0JH.OVERRIDE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[C0JH.MCS_CLIENT_OVERRIDE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[C0JH.DEFAULT__ACCESSED_BEFORE_MC_INIT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[C0JH.DEFAULT__NO_DATA_ON_DISK.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[C0JH.DEFAULT__ACCESSED_AFTER_MC_DISPOSE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[C0JH.DEFAULT__MISSING_SERVER_VALUE.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[C0JH.DEFAULT__INVALID_CONFIG_PARAM_NAME.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[C0JH.DEFAULT__SERVICE_NOT_FOUND.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[C0JH.DEFAULT__MISMATCH_UNIT_TYPE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[C0JH.DEFAULT__MISMATCH_PARAM_TYPE.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[C0JH.UNKNOWN.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
        }
    }

    public static String getStringValue(ValueInfo valueInfo) {
        Object obj;
        if (valueInfo == null || (obj = valueInfo.mPairToReturn.mValue) == null) {
            return null;
        }
        return obj.toString();
    }

    public static boolean shouldUpdateDeviceConfigCache(C0JH c0jh) {
        switch (c0jh.ordinal()) {
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 11:
            case 12:
                return false;
            case 10:
            default:
                return true;
        }
    }
}
