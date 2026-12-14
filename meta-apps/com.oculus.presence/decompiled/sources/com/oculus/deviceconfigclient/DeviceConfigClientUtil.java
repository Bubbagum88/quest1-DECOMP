package com.oculus.deviceconfigclient;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C1We;
import java.util.Objects;

/* loaded from: classes2.dex */
public class DeviceConfigClientUtil {
    public static boolean A00(ValueInfo valueInfo, Object obj, String str) {
        Object obj2;
        return valueInfo == null || (obj2 = valueInfo.mPairToReturn.mValue) == null || !obj2.equals(obj) || !Objects.equals(valueInfo.mPairToReturn.mLoggingId, str);
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientUtil$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource;

        static {
            int[] iArr = new int[C1We.values().length];
            $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource = iArr;
            try {
                AnonymousClass001.A1L(C1We.SERVER, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(C1We.DEFAULT__SERVER_RETURNED_NULL, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(C1We.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                AnonymousClass002.A1C(C1We.OVERRIDE, iArr);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[C1We.MCS_CLIENT_OVERRIDE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[C1We.DEFAULT__ACCESSED_BEFORE_MC_INIT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[C1We.DEFAULT__NO_DATA_ON_DISK.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[C1We.DEFAULT__ACCESSED_AFTER_MC_DISPOSE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[C1We.DEFAULT__MISSING_SERVER_VALUE.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[C1We.DEFAULT__INVALID_CONFIG_PARAM_NAME.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[C1We.DEFAULT__SERVICE_NOT_FOUND.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[C1We.DEFAULT__MISMATCH_UNIT_TYPE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[C1We.DEFAULT__MISMATCH_PARAM_TYPE.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[C1We.UNKNOWN.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
        }
    }
}
